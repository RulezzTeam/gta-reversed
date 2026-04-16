# Function: `Render`

> **Qualified Name:** `CCoronas::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c5cd4` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCoronas` |
| **Class** | `CCoronas` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 490 |
| **Body Range** | `0x7c5cd4` .. `0x7c647b` |

## Function Metadata

**Comment:**

Coronas.cpp:497
DWARF DIE: 120e979
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c5cd4
 * Qualified namespace: CCoronas
 * Class / struct (namespace): CCoronas
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RenderOneXLUSprite_Rotate_Aspect @ 0x330990 | CSprite
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: RenderBufferedOneXLUSprite2D @ 0x32e5e0 | CSprite
 * CALLEE: FlushSpriteBuffer @ 0x320ba0 | CSprite
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 * TYPE: CFlareDefinition * | CFlareDefinition
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: CSprite * | CSprite
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: UInt8 * | UInt8
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: CRegisteredCorona * | CRegisteredCorona
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Coronas.cpp:497
   DWARF DIE: 120e979
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCoronas::Render(void)

{
  byte bVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  int iVar4;
  UInt8 UVar5;
  bool bVar6;
  CFlareDefinition *pCVar7;
  undefined8 uVar8;
  RwReal RVar9;
  RwReal RVar10;
  bool bVar11;
  uint uVar12;
  int iVar13;
  CMatrix *m;
  CSprite *extraout_x0;
  CSprite *extraout_x0_00;
  undefined1 *puVar14;
  int iVar15;
  CRegisteredCorona *v;
  CEntity *this_00;
  long lVar16;
  UInt8 *pUVar17;
  CFlareDefinition *pCVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  byte bVar24;
  float fVar25;
  CVector CVar26;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_110;
  float fStack_10c;
  float local_108;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_e0 [2];
  CVector local_d8;
  RwV3d local_c8;
  float local_b8;
  float local_b4;
  RwV3d local_b0;
  CSprite *this;
  
                    /* Unresolved local var: RwRaster * frameBuffer@[???]
                       Unresolved local var: Int32 ScreenWidth@[???]
                       Unresolved local var: Int32 ScreenHeight@[???]
                       Unresolved local var: Int32 HalfScreenWidth@[???]
                       Unresolved local var: Int32 HalfScreenHeight@[???]
                       Unresolved local var: Int16 Index@[???]
                       Unresolved local var: float ScaleY@[???]
                       Unresolved local var: float ScaleX@[???]
                       Unresolved local var: RwV3d ShinyDudeScreen@[???]
                       Unresolved local var: float Intensity@[???]
                       Unresolved local var: bool bCurrentZTest@[???]
                       Unresolved local var: RwReal RecipZ@[???]
                       Unresolved local var: Int16 Intensity16@[???] */
  iVar3 = (Scene.camera)->frameBuffer->width;
  iVar4 = (Scene.camera)->frameBuffer->height;
  iVar15 = iVar3;
  if (iVar3 < 0) {
    iVar15 = iVar3 + 1;
  }
  iVar13 = iVar4;
  if (iVar4 < 0) {
    iVar13 = iVar4 + 1;
  }
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
  uVar12 = RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  this = (CSprite *)(ulong)uVar12;
  fVar22 = (float)(iVar15 >> 1);
  lVar16 = 0;
  fVar23 = (float)(iVar13 >> 1);
  bVar6 = true;
  do {
    v = aCoronas + lVar16;
    if ((aCoronas[lVar16].Identifier != 0) &&
       ((pUVar17 = &aCoronas[lVar16].FadedIntensity, *pUVar17 != '\0' ||
        (aCoronas[lVar16].Intensity != '\0')))) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector coronaCoords@[???] */
      this_00 = aCoronas[lVar16].pEntityAttachedTo;
      if (this_00 == (CEntity *)0x0) {
        local_c8.z = aCoronas[lVar16].Coordinates.super_RwV3d.z;
        local_c8.x = (v->Coordinates).super_RwV3d.x;
        local_c8.y = (v->Coordinates).super_RwV3d.y;
      }
      else {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if ((((byte)this_00->m_info & 7) == 2) &&
           (*(int *)&this_00[0x13].super_CPlaceable.m_pMat == 9)) {
          m = (CMatrix *)&this_00[0x14].RandomSeed;
        }
        else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          m = (this_00->super_CPlaceable).m_pMat;
          if (m == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&this_00->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(this_00->super_CPlaceable).m_transform,(this_00->super_CPlaceable).m_pMat);
            m = (this_00->super_CPlaceable).m_pMat;
          }
        }
        CVar26 = operator*(m,&v->Coordinates);
        local_c8.z = CVar26.super_RwV3d.z;
        local_c8._0_8_ = CVar26.super_RwV3d._0_8_;
      }
      bVar11 = CSprite::CalcScreenCoors(&local_c8,&local_b0,&local_b4,&local_b8,true,true);
      RVar9 = local_b0.z;
      this = (CSprite *)(ulong)bVar11;
      puVar14 = &aCoronas[lVar16].field_0x40;
      bVar24 = *puVar14;
      if (bVar11) {
        bVar1 = bVar24 & 0xfd;
        *puVar14 = bVar1;
        if ((((local_b0.x < 0.0) || ((float)iVar4 < local_b0.y)) || ((float)iVar3 < local_b0.x)) ||
           (local_b0.y < 0.0)) {
          bVar1 = bVar24 | 2;
          *puVar14 = bVar1;
          bVar24 = *pUVar17;
        }
        else {
          bVar24 = *pUVar17;
        }
        if ((bVar24 != 0) && (local_b0.z < aCoronas[lVar16].Range)) {
          fVar20 = aCoronas[lVar16].Range * 0.5;
          fVar19 = 1.0;
          if (fVar20 <= local_b0.z) {
            fVar19 = 1.0 - (local_b0.z - fVar20) / fVar20;
          }
          if ((bVar1 & 1) == 0) {
            if (bVar6) {
              bVar6 = true;
            }
            else {
              bVar6 = true;
              uVar12 = RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
              this = (CSprite *)(ulong)uVar12;
            }
          }
          else {
            if (bVar6) {
              uVar12 = RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
              this = (CSprite *)(ulong)uVar12;
            }
            bVar6 = false;
          }
          RVar10 = local_b0.z;
          fVar20 = CWeather::Foggyness;
          iVar15 = (int)(fVar19 * (float)bVar24);
          if (aCoronas[lVar16].pTex != (RwTexture *)0x0) {
                    /* Begin: lexical_block_0_3 - Disjoint
                       Unresolved local var: CVector PullBack@[???]
                       Unresolved local var: bool8 bUseClipper@[???]
                       Unresolved local var: CVector Coordinates@[???]
                       Unresolved local var: float FogEffect@[???] */
            if (aCoronas[lVar16].Identifier == 1) {
              local_b0.z = (Scene.camera)->farPlane * 0.95;
            }
            RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
            RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(aCoronas[lVar16].pTex)->raster);
            local_108 = local_c8.z;
            local_110 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)local_c8.x;
            fStack_10c = local_c8.y;
            uVar8 = _local_110;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            local_110 = local_c8.x;
            fStack_10c = local_c8.y;
            pCVar2 = &TheCamera.super_CPlaceable.m_transform;
            if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
            }
            local_d8.super_RwV3d.x = (float)local_110 - (pCVar2->m_translate).super_RwV3d.x;
            local_d8.super_RwV3d.y = fStack_10c - (pCVar2->m_translate).super_RwV3d.y;
            local_d8.super_RwV3d.z = local_c8.z - (pCVar2->m_translate).super_RwV3d.z;
            _local_110 = uVar8;
            CVector::Normalise(&local_d8);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
            fVar19 = aCoronas[lVar16].PullTowardsCam;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
            _local_110 = CONCAT44(fStack_10c - local_d8.super_RwV3d.y * fVar19,
                                  (float)local_110 - local_d8.super_RwV3d.x * fVar19);
            local_108 = local_108 - local_d8.super_RwV3d.z * fVar19;
            bVar11 = CSprite::CalcScreenCoors
                               ((RwV3d *)&local_110.field_0,&local_b0,&local_b4,&local_b8,true,true)
            ;
            this = (CSprite *)(ulong)bVar11;
            if (bVar11) {
              fVar19 = (float)NEON_fminnm(RVar10,0x42200000);
              fVar19 = (fVar20 * fVar19) / 40.0 + 1.0;
              fVar20 = (float)NEON_ucvtf((uint)aCoronas[lVar16].Red);
              fVar21 = (float)NEON_ucvtf((uint)aCoronas[lVar16].Green);
              fVar25 = (float)NEON_ucvtf((uint)aCoronas[lVar16].Blue);
              CSprite::RenderOneXLUSprite_Rotate_Aspect
                        (local_b0.x,local_b0.y,local_b0.z,aCoronas[lVar16].Size * local_b4,
                         fVar19 * aCoronas[lVar16].Size * local_b8,(UInt8)(int)(fVar20 / fVar19),
                         (UInt8)(int)(fVar21 / fVar19),(UInt8)(int)(fVar25 / fVar19),(Int16)iVar15,
                         (1.0 / RVar9) * 20.0,0.0,0xff);
              this = extraout_x0;
            }
          }
          UVar5 = aCoronas[lVar16].FlareType;
          if (UVar5 != '\0') {
            if (UVar5 == '\x01') {
              pCVar18 = SunFlareDef;
            }
            else if (UVar5 == '\x02') {
              pCVar18 = HeadLightsFlareDef;
            }
            else {
              pCVar18 = (CFlareDefinition *)0x0;
            }
                    /* Begin: lexical_block_0_4
                       Unresolved local var: CFlareDefinition * pFlareDef@[???]
                       Unresolved local var: float Mult@[???] */
            RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
            bVar24 = *pUVar17;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
            iVar13 = rand();
            RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpCoronaTexture[0]->raster);
            if (pCVar18->Sprite != 0) {
              fVar19 = (float)NEON_ucvtf((uint)bVar24);
              fVar19 = ((float)iVar13 * 4.656613e-10 * 0.3 + 0.7) * fVar19 * 1.5258789e-05;
              do {
                    /* Begin: lexical_block_0_4_1 - Disjoint
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: RwRGBA TempCol@[???] */
                local_e0[0]._0_1_ =
                     (undefined1)
                     (int)(fVar19 * (float)(int)((int)pCVar18->RedMult * (uint)aCoronas[lVar16].Red)
                          );
                local_e0[0]._1_1_ =
                     (undefined1)
                     (int)(fVar19 * (float)(int)((int)pCVar18->GreenMult *
                                                (uint)aCoronas[lVar16].Green));
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                local_e0[0]._2_1_ =
                     (undefined1)
                     (int)(fVar19 * (float)(int)((int)pCVar18->BlueMult *
                                                (uint)aCoronas[lVar16].Blue));
                pCVar2 = &TheCamera.super_CPlaceable.m_transform;
                if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
                  pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
                }
                local_e0[0].field_0.alpha = 0xff;
                bVar11 = CWorld::ProcessLineOfSight
                                   ((CVector *)&local_c8,&pCVar2->m_translate,
                                    (CColPoint *)&local_110.field_0,(CEntity **)&local_d8,false,true
                                    ,true,false,false,false,false,true);
                if (!bVar11) {
                  fVar20 = pCVar18->Size * 4.0;
                  CSprite::RenderBufferedOneXLUSprite2D
                            (fVar22 + (local_b0.x - fVar22) * pCVar18->Position,
                             fVar23 + (local_b0.y - fVar23) * pCVar18->Position,fVar20,fVar20,
                             (RwRGBA *)&local_e0[0].field_0,0xff,0xff);
                }
                pCVar7 = pCVar18 + 1;
                pCVar18 = pCVar18 + 1;
              } while (pCVar7->Sprite != 0);
            }
            uVar12 = RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
            this = (CSprite *)(ulong)uVar12;
            if (((HeadLightsFlareDef[0].Sprite != 0) && (aCoronas[lVar16].FlareType == '\x02')) &&
               ((CWeather::HeadLightsSpectrum != 0.0 && (CGame::currArea == AREA_MAIN_MAP)))) {
              pCVar18 = HeadLightsFlareDef;
              while( true ) {
                uVar8 = _local_110;
                fVar19 = pCVar18->Position + 0.05;
                local_110._1_2_ = 0;
                local_110.field_0.red =
                     (byte)(int)(CWeather::HeadLightsSpectrum *
                                 (float)(int)((int)pCVar18->RedMult * (uint)aCoronas[lVar16].Red) *
                                0.00390625);
                fStack_10c = SUB84(uVar8,4);
                local_110.field_0.alpha = 0xff;
                CSprite::RenderBufferedOneXLUSprite2D
                          (fVar22 + (local_b0.x - fVar22) * fVar19,
                           fVar23 + (local_b0.y - fVar23) * fVar19,pCVar18->Size,pCVar18->Size,
                           (RwRGBA *)&local_110.field_0,
                           (int16)((uint)(pCVar18->IntensityMult * iVar15) >> 8),0xff);
                fVar19 = pCVar18->Position + -0.05;
                local_110._0_3_ =
                     (uint3)(byte)(int)(CWeather::HeadLightsSpectrum *
                                        (float)(int)((int)pCVar18->BlueMult *
                                                    (uint)aCoronas[lVar16].Blue) * 0.00390625) <<
                     0x10;
                local_110 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                            CONCAT13(0xff,local_110._0_3_);
                CSprite::RenderBufferedOneXLUSprite2D
                          (fVar22 + (local_b0.x - fVar22) * fVar19,
                           fVar23 + (local_b0.y - fVar23) * fVar19,pCVar18->Size,pCVar18->Size,
                           (RwRGBA *)&local_110.field_0,
                           (int16)((uint)(pCVar18->IntensityMult * iVar15) >> 8),0xff);
                this = extraout_x0_00;
                if (pCVar18[1].Sprite == 0) break;
                    /* Begin: lexical_block_0_4_2
                       Unresolved local var: RwRGBA TempCol@[???] */
                pCVar18 = pCVar18 + 1;
              }
            }
          }
        }
      }
      else {
        *puVar14 = bVar24 | 2;
      }
    }
    lVar16 = lVar16 + 1;
  } while (lVar16 != 0x40);
  CSprite::FlushSpriteBuffer(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c5d18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7c5d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c5d1c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x7c5d1c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x7c5d1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c5d1c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c5d20` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 7 | `0x7c5d24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7c5d24` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x7c5d24` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000946, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7c5d24` | **COPY** | `(unique, 0x10000946, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 11 | `0x7c5d28` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x7c5d2c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 13 | `0x7c5d30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7c5d30` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x7c5d30` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000942, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7c5d30` | **COPY** | `(unique, 0x10000942, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 17 | `0x7c5d34` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 18 | `0x7c5d38` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 19 | `0x7c5d38` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7c5d38` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7c5d38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7c5d38` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7c5d38` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7c5d38` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7c5d38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7c5d38` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7c5d38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7c5d38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7c5d38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7c5d38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7c5d38` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7c5d38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7c5d38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7c5d38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7c5d38` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7c5d38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7c5d38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7c5d38` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7c5d38` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7c5d38` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7c5d38` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7c5d44` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 43 | `0x7c5d44` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7c5d44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7c5d44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7c5d44` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7c5d44` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7c5d44` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7c5d44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7c5d44` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7c5d44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7c5d44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7c5d44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7c5d44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7c5d44` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7c5d44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7c5d44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7c5d44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7c5d44` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7c5d44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7c5d44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7c5d44` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7c5d44` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7c5d44` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7c5d44` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7c5d50` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 67 | `0x7c5d50` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7c5d50` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7c5d50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7c5d50` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7c5d50` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7c5d50` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7c5d50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7c5d50` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7c5d50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7c5d50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7c5d50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7c5d50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7c5d50` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7c5d50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7c5d50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7c5d50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7c5d50` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7c5d50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7c5d50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7c5d50` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7c5d50` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7c5d50` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7c5d50` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7c5d5c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 91 | `0x7c5d5c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7c5d5c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7c5d5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7c5d5c` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7c5d5c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7c5d5c` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7c5d5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7c5d5c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7c5d5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7c5d5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7c5d5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7c5d5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7c5d5c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7c5d5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7c5d5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7c5d5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7c5d5c` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7c5d5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7c5d5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7c5d5c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7c5d5c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7c5d5c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7c5d5c` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7c5d68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 115 | `0x7c5d68` | **INT_ZEXT** | `(unique, 0x10000982, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x7c5d68` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7c5d68` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7c5d68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7c5d68` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7c5d68` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7c5d68` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c5d68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7c5d68` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c5d68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7c5d68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7c5d68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c5d68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c5d68` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7c5d68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c5d68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7c5d68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c5d68` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7c5d68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7c5d68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7c5d68` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7c5d68` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7c5d68` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7c5d68` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7c5d68` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000982, 8)` | Type cast without changing bit representation |
| 140 | `0x7c5d6c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x48000, 4)` | P-code operation |
| 141 | `0x7c5d7c` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 142 | `0x7c5ddc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 143 | `0x7c5de0` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 144 | `0x7c5dec` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x47c00, 4)` | P-code operation |
| 145 | `0x7c5e04` | **COPY** | `(unique, 0x1000021e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 146 | `0x7c5e0c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7c5e0c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7c5e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7c5e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7c5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7c5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7c5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7c5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7c5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7c5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7c5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7c5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7c5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7c5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7c5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7c5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7c5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7c5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7c5e0c` | **MULTIEQUAL** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (ram, 0x98e228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7c5e0c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7c5e0c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7c5e0c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7c5e0c` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7c5e0c` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7c5e0c` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7c5e0c` | **MULTIEQUAL** | `(unique, 0x10000218, 1)` | `(unique, 0x1000021e, 1), (unique, 0x10000219, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7c5e0c` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7c5e0c` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000232, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7c5e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 175 | `0x7c5e14` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7c5e14` | **PTRADD** | `(unique, 0x100005b2, 8)` | `(unique, 0x1000024a, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x7c5e14` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100005b2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7c5e18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 179 | `0x7c5e18` | **CBRANCH** | `` | `(ram, 0x7c643c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7c5e20` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 181 | `0x7c5e20` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7c5e20` | **PTRADD** | `(unique, 0x100005c2, 8)` | `(unique, 0x1000032a, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x7c5e20` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x100005c2, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7c5e24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 185 | `0x7c5e24` | **CBRANCH** | `` | `(ram, 0x7c5e34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 186 | `0x7c5e2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 187 | `0x7c5e2c` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7c5e2c` | **PTRADD** | `(unique, 0x100005d2, 8)` | `(unique, 0x1000031a, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x7c5e2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d2, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7c5e30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 191 | `0x7c5e30` | **CBRANCH** | `` | `(ram, 0x7c643c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 192 | `0x7c5e38` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x7c5e38` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7c5e38` | **PTRADD** | `(unique, 0x100005e2, 8)` | `(unique, 0x1000035a, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x7c5e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e2, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7c5e3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 197 | `0x7c5e3c` | **CBRANCH** | `` | `(ram, 0x7c5e98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 198 | `0x7c5e40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003b2, 8)` | Load value from memory address |
| 199 | `0x7c5e40` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x40a0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7c5e44` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000098a, 1), (const, 0x7, 1)` | Bitwise AND |
| 201 | `0x7c5e44` | **CAST** | `(unique, 0x1000098a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 202 | `0x7c5e48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 203 | `0x7c5e4c` | **CBRANCH** | `` | `(ram, 0x7c5e64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x7c5e50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000098b, 8)` | Load value from memory address |
| 205 | `0x7c5e50` | **PTRADD** | `(unique, 0x1000071c, 8)` | `(register, 0x40a0, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x7c5e50` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(unique, 0x1000071c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7c5e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000724, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7c5e50` | **CAST** | `(unique, 0x1000098b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 209 | `0x7c5e54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 210 | `0x7c5e58` | **CBRANCH** | `` | `(ram, 0x7c5e64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x7c5e5c` | **PTRADD** | `(unique, 0x10000734, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x7c5e5c` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(unique, 0x10000734, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7c5e5c` | **CAST** | `(unique, 0x100003da, 8)` | `(unique, 0x1000099b, 8)` | Type cast without changing bit representation |
| 214 | `0x7c5e60` | **BRANCH** | `` | `(ram, 0x7c5e84, 1)` | Unconditional jump to target address |
| 215 | `0x7c5e64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x7c5e64` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7c5e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000744, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7c5e68` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 219 | `0x7c5e68` | **CBRANCH** | `` | `(ram, 0x7c5e84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 220 | `0x7c5e70` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000993, 8)` | Direct function call |
| 221 | `0x7c5e70` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7c5e70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7c5e70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7c5e70` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7c5e70` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7c5e70` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7c5e70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7c5e70` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7c5e70` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7c5e70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7c5e70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7c5e70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7c5e70` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7c5e70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7c5e70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7c5e70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7c5e70` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7c5e70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7c5e70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7c5e70` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7c5e70` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7c5e70` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7c5e70` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7c5e70` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x7c5e74` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x7c5e74` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7c5e74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000754, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7c5e78` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7c5e78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000764, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7c5e7c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 251 | `0x7c5e7c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7c5e7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7c5e7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7c5e7c` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7c5e7c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7c5e7c` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7c5e7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7c5e7c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7c5e7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7c5e7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7c5e7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7c5e7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7c5e7c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7c5e7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7c5e7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7c5e7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7c5e7c` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7c5e7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7c5e7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7c5e7c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7c5e7c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7c5e7c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7c5e7c` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7c5e80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x7c5e80` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7c5e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000774, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7c5e84` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100003da, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7c5e84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7c5e84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7c5e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7c5e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7c5e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7c5e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7c5e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7c5e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7c5e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7c5e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7c5e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7c5e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7c5e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7c5e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7c5e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7c5e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7c5e84` | **MULTIEQUAL** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (ram, 0x98e228, 2), (ram, 0x98e228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7c5e84` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7c5e84` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7c5e84` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7c5e84` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7c5e84` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7c5e84` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7c5e88` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009a3, 8)` | Direct function call |
| 302 | `0x7c5e88` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x7c5e88` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7c5e88` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7c5e88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7c5e88` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7c5e88` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7c5e88` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7c5e88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7c5e88` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7c5e88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7c5e88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7c5e88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7c5e88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7c5e88` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7c5e88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7c5e88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7c5e88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7c5e88` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7c5e88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7c5e88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7c5e88` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7c5e88` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7c5e88` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7c5e88` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7c5e88` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 327 | `0x7c5e8c` | **SUBPIECE** | `(stack, 0xffffffffffffff38, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 328 | `0x7c5e94` | **BRANCH** | `` | `(ram, 0x7c5ea8, 1)` | Unconditional jump to target address |
| 329 | `0x7c5e98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x7c5e98` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7c5e98` | **PTRADD** | `(unique, 0x100005f2, 8)` | `(unique, 0x1000023a, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x7c5e98` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x100005f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7c5e98` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(unique, 0x100005fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7c5e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000784, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7c5e9c` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7c5e9c` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(unique, 0x100008ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7c5e9c` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(unique, 0x100008f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7c5e9c` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7c5e9c` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(unique, 0x10000906, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7c5e9c` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(unique, 0x1000090e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7c5e9c` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 342 | `0x7c5e9c` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100008fe, 8)` | Load value from memory address |
| 343 | `0x7c5e9c` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000916, 8)` | Load value from memory address |
| 344 | `0x7c5ea8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x7c5ea8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7c5ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x7c5ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x7c5ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7c5ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7c5ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x7c5ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x7c5ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x7c5ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x7c5ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x7c5ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7c5ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7c5ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7c5ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7c5ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7c5ea8` | **MULTIEQUAL** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (ram, 0x98e228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7c5ea8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7c5ea8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7c5ea8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7c5ea8` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7c5ea8` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7c5ea8` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7c5ea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7c5eac` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7c5eb0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7c5eb4` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7c5ec0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 372 | `0x7c5ec0` | **INT_ZEXT** | `(unique, 0x100009ab, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 373 | `0x7c5ec0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7c5ec0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7c5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7c5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7c5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7c5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7c5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7c5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7c5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7c5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7c5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7c5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7c5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7c5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7c5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7c5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7c5ec0` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7c5ec0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7c5ec0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7c5ec0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7c5ec0` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7c5ec0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7c5ec0` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7c5ec0` | **COPY** | `(unique, 0x1000093a, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 397 | `0x7c5ec0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009ab, 8)` | Type cast without changing bit representation |
| 398 | `0x7c5ec8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 399 | `0x7c5ec8` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7c5ec8` | **PTRADD** | `(unique, 0x1000060a, 8)` | `(unique, 0x1000034a, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x7c5ec8` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x1000060a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7c5ecc` | **CBRANCH** | `` | `(ram, 0x7c5f10, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 403 | `0x7c5ed4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x49f00, 1), (const, 0xfd, 1)` | Bitwise AND |
| 404 | `0x7c5ed8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 405 | `0x7c5ed8` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7c5ed8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7c5ed8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7c5ed8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7c5ed8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7c5ed8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7c5ed8` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7c5edc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x0, 4)` | Floating-point less-than |
| 413 | `0x7c5ee0` | **CBRANCH** | `` | `(ram, 0x7c5f1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 414 | `0x7c5ef0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point less-than |
| 415 | `0x7c5ef0` | **CBRANCH** | `` | `(ram, 0x7c5f1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 416 | `0x7c5ef8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point less-than |
| 417 | `0x7c5ef8` | **CBRANCH** | `` | `(ram, 0x7c5f1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 418 | `0x7c5efc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff54, 4), (const, 0x0, 4)` | Floating-point less-than |
| 419 | `0x7c5f00` | **CBRANCH** | `` | `(ram, 0x7c5f1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 420 | `0x7c5f04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 421 | `0x7c5f10` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x49f00, 1), (const, 0x2, 1)` | Bitwise OR |
| 422 | `0x7c5f14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 423 | `0x7c5f14` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7c5f14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7c5f14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7c5f14` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7c5f14` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7c5f14` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7c5f14` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7c5f18` | **BRANCH** | `` | `(ram, 0x7c643c, 1)` | Unconditional jump to target address |
| 431 | `0x7c5f1c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x49f00, 1), (const, 0x2, 1)` | Bitwise OR |
| 432 | `0x7c5f20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 433 | `0x7c5f20` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7c5f20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7c5f20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7c5f20` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7c5f20` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7c5f20` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7c5f20` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7c5f24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 441 | `0x7c5f28` | **INT_NOTEQUAL** | `(unique, 0x100006eb, 1)` | `(unique, 0x100006ea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 442 | `0x7c5f28` | **CBRANCH** | `` | `(ram, 0x7c643c, 1), (unique, 0x100006eb, 1)` | Conditional branch based on boolean condition |
| 443 | `0x7c5f28` | **MULTIEQUAL** | `(unique, 0x100006ea, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7c5f28` | **MULTIEQUAL** | `(unique, 0x100006ec, 1)` | `(unique, 0x59b00, 1), (unique, 0x24900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7c5f28` | **MULTIEQUAL** | `(unique, 0x100006ed, 2)` | `(ram, 0x98e228, 2), (ram, 0x98e228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7c5f28` | **MULTIEQUAL** | `(unique, 0x100006ef, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x7c5f28` | **MULTIEQUAL** | `(unique, 0x100006f7, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7c5f28` | **MULTIEQUAL** | `(unique, 0x100006fb, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7c5f28` | **MULTIEQUAL** | `(unique, 0x10000703, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x7c5f28` | **MULTIEQUAL** | `(unique, 0x1000070b, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x7c5f28` | **MULTIEQUAL** | `(unique, 0x1000070f, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x7c5f34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 453 | `0x7c5f34` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7c5f34` | **PTRADD** | `(unique, 0x1000061a, 8)` | `(unique, 0x1000027a, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x7c5f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7c5f38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 457 | `0x7c5f3c` | **CBRANCH** | `` | `(ram, 0x7c643c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 458 | `0x7c5f44` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 459 | `0x7c5f48` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point less-than-or-equal |
| 460 | `0x7c5f4c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 461 | `0x7c5f50` | **CBRANCH** | `` | `(ram, 0x7c5f64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 462 | `0x7c5f54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 463 | `0x7c5f58` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 464 | `0x7c5f60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 465 | `0x7c5f64` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100001eb, 4)` | P-code operation |
| 466 | `0x7c5f64` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7c5f64` | **INT_ZEXT** | `(unique, 0x100001eb, 4)` | `(unique, 0x100006ea, 1)` | Zero-extend integer to a larger bit-width |
| 468 | `0x7c5f68` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 469 | `0x7c5f6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 470 | `0x7c5f6c` | **CBRANCH** | `` | `(ram, 0x7c5f84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 471 | `0x7c5f6c` | **INT_AND** | `(unique, 0x30a00, 1)` | `(unique, 0x100006ec, 1), (const, 0x1, 1)` | Bitwise AND |
| 472 | `0x7c5f74` | **CBRANCH** | `` | `(ram, 0x7c5fa0, 1), (unique, 0x10000218, 1)` | Conditional branch based on boolean condition |
| 473 | `0x7c5f7c` | **COPY** | `(unique, 0x1000021d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 474 | `0x7c5f80` | **BRANCH** | `` | `(ram, 0x7c5fb4, 1)` | Unconditional jump to target address |
| 475 | `0x7c5f88` | **CBRANCH** | `` | `(ram, 0x7c5f98, 1), (unique, 0x10000218, 1)` | Conditional branch based on boolean condition |
| 476 | `0x7c5f94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 477 | `0x7c5f94` | **INT_ZEXT** | `(unique, 0x100009b3, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 478 | `0x7c5f94` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7c5f94` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7c5f94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7c5f94` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7c5f94` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7c5f94` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7c5f94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7c5f94` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7c5f94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7c5f94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7c5f94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7c5f94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7c5f94` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7c5f94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7c5f94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7c5f94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7c5f94` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(unique, 0x100006ed, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7c5f94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x100006ef, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7c5f94` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x100006f7, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7c5f94` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(unique, 0x100006fb, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7c5f94` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(unique, 0x10000703, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7c5f94` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(unique, 0x1000070b, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7c5f94` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(unique, 0x1000070f, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7c5f94` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009b3, 8)` | Type cast without changing bit representation |
| 502 | `0x7c5f98` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x7c5f98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x7c5f98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x7c5f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x7c5f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x7c5f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x7c5f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x7c5f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x7c5f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x7c5f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x7c5f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x7c5f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x7c5f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x7c5f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x7c5f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x7c5f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x7c5f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x7c5f98` | **MULTIEQUAL** | `(ram, 0x98e228, 2)` | `(unique, 0x100006ed, 2), (ram, 0x98e228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x7c5f98` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x100006ef, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x7c5f98` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x100006f7, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x7c5f98` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(unique, 0x100006fb, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x7c5f98` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(unique, 0x10000703, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x7c5f98` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(unique, 0x1000070b, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x7c5f98` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(unique, 0x1000070f, 4), (ram, 0xe21758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x7c5f98` | **COPY** | `(unique, 0x1000021b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 527 | `0x7c5f9c` | **BRANCH** | `` | `(ram, 0x7c5fb4, 1)` | Unconditional jump to target address |
| 528 | `0x7c5fac` | **COPY** | `(unique, 0x1000021c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 529 | `0x7c5fb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 530 | `0x7c5fb0` | **INT_ZEXT** | `(unique, 0x100009bb, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 531 | `0x7c5fb0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7c5fb0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7c5fb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7c5fb0` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7c5fb0` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7c5fb0` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7c5fb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7c5fb0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7c5fb0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7c5fb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7c5fb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7c5fb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7c5fb0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7c5fb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7c5fb0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7c5fb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7c5fb0` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(unique, 0x100006ed, 2), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7c5fb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x100006ef, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7c5fb0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x100006f7, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7c5fb0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(unique, 0x100006fb, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7c5fb0` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(unique, 0x10000703, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7c5fb0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(unique, 0x1000070b, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7c5fb0` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(unique, 0x1000070f, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7c5fb0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009bb, 8)` | Type cast without changing bit representation |
| 555 | `0x7c5fb4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7c5fb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x7c5fb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7c5fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7c5fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7c5fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7c5fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x7c5fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7c5fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7c5fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7c5fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7c5fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7c5fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7c5fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7c5fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7c5fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7c5fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7c5fb4` | **MULTIEQUAL** | `(ram, 0x98e228, 2)` | `(unique, 0x100006ed, 2), (ram, 0x98e228, 2), (ram, 0x98e228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7c5fb4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x100006ef, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x7c5fb4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x100006f7, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7c5fb4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(unique, 0x100006fb, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x7c5fb4` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(unique, 0x10000703, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7c5fb4` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(unique, 0x1000070b, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x7c5fb4` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(unique, 0x1000070f, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x7c5fb4` | **MULTIEQUAL** | `(unique, 0x1000021a, 1)` | `(unique, 0x1000021d, 1), (unique, 0x1000021c, 1), (unique, 0x1000021b...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x7c5fb4` | **COPY** | `(unique, 0x10000926, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 581 | `0x7c5fb4` | **COPY** | `(unique, 0x1000093e, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 582 | `0x7c5fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 583 | `0x7c5fb8` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7c5fb8` | **PTRADD** | `(unique, 0x1000062a, 8)` | `(unique, 0x1000025a, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x7c5fb8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000062a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x7c5fbc` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5160, 4)` | P-code operation |
| 587 | `0x7c5fc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 588 | `0x7c5fc0` | **CBRANCH** | `` | `(ram, 0x7c6160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 589 | `0x7c5fc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 590 | `0x7c5fd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 591 | `0x7c5fe4` | **CBRANCH** | `` | `(ram, 0x7c6004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 592 | `0x7c5ff8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 593 | `0x7c5ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7c5ffc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 595 | `0x7c6004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x7c600c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 597 | `0x7c600c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7c600c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7c600c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7c600c` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7c600c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7c600c` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7c600c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7c600c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7c600c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7c600c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7c600c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7c600c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7c600c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7c600c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7c600c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7c600c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7c600c` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7c600c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7c600c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7c600c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7c600c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7c600c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7c600c` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7c6010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 621 | `0x7c6018` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000079c, 8)` | Load value from memory address |
| 622 | `0x7c6018` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7c601c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 624 | `0x7c601c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7c601c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7c601c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7c601c` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7c601c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7c601c` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7c601c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7c601c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7c601c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7c601c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7c601c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7c601c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7c601c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7c601c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7c601c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7c601c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7c601c` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7c601c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7c601c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7c601c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7c601c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7c601c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7c601c` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7c6030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x7c6034` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 649 | `0x7c6038` | **SUBPIECE** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 650 | `0x7c6038` | **SUBPIECE** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 651 | `0x7c6038` | **PIECE** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)` | Concatenate two values into a larger one |
| 652 | `0x7c6038` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100009c3, 4)` | Direct copy/assignment of a value |
| 653 | `0x7c6038` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Direct copy/assignment of a value |
| 654 | `0x7c6038` | **COPY** | `(unique, 0x1000092a, 8)` | `(stack, 0xfffffffffffffef0, 8)` | Direct copy/assignment of a value |
| 655 | `0x7c6038` | **CAST** | `(unique, 0x100009c3, 4)` | `(stack, 0xffffffffffffff38, 4)` | Type cast without changing bit representation |
| 656 | `0x7c6044` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x7c6044` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x7c6044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000462, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x7c6048` | **SUBPIECE** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 660 | `0x7c6048` | **SUBPIECE** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 661 | `0x7c6050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x7c6054` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 663 | `0x7c6058` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 664 | `0x7c6058` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000095a, 8), (unique, 0x10000962, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x7c6058` | **COPY** | `(unique, 0x1000095a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 666 | `0x7c6058` | **COPY** | `(unique, 0x10000962, 8)` | `(unique, 0x100009c7, 8)` | Direct copy/assignment of a value |
| 667 | `0x7c6058` | **CAST** | `(unique, 0x100009c7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 668 | `0x7c605c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008d6, 8)` | Load value from memory address |
| 669 | `0x7c605c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 670 | `0x7c605c` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x7c605c` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x7c605c` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(unique, 0x100007ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x7c605c` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x100007b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x7c605c` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(unique, 0x100008ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x7c605c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x7c6060` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 677 | `0x7c6060` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x7c6060` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x100007c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x7c6060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x7c6064` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100009cf, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 681 | `0x7c6064` | **CAST** | `(unique, 0x100009cf, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Type cast without changing bit representation |
| 682 | `0x7c6068` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffef4, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 683 | `0x7c606c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 684 | `0x7c6078` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 685 | `0x7c6078` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x1000097a, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7c6078` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7c6078` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7c6078` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7c6078` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7c6078` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7c6078` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7c6078` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5020, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7c6078` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5040, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7c6078` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7c6078` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7c6078` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7c6078` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7c6078` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7c6078` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7c6078` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7c6078` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7c6078` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7c6078` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7c6078` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7c6078` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7c6078` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7c6078` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7c6078` | **COPY** | `(unique, 0x1000097a, 8)` | `(unique, 0x1000092a, 8)` | Direct copy/assignment of a value |
| 709 | `0x7c6084` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 710 | `0x7c6084` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x7c6084` | **PTRADD** | `(unique, 0x1000063a, 8)` | `(unique, 0x1000028a, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x7c6084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x7c6088` | **SUBPIECE** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 714 | `0x7c608c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x7c6090` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x7c6094` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x7c6098` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 718 | `0x7c6098` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100009d3, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 719 | `0x7c6098` | **CAST** | `(unique, 0x100009d3, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Type cast without changing bit representation |
| 720 | `0x7c609c` | **SUBPIECE** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 721 | `0x7c60a8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x7c60b0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff2c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 723 | `0x7c60b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 724 | `0x7c60b4` | **PIECE** | `(stack, 0xfffffffffffffef0, 8)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 725 | `0x7c60c0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 726 | `0x7c60c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 727 | `0x7c60c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x100009df, 8), (register, 0x4008, 8), (...` | Direct function call |
| 728 | `0x7c60c8` | **INT_ZEXT** | `(unique, 0x100009e7, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 729 | `0x7c60c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7c60c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7c60c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7c60c8` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7c60c8` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7c60c8` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7c60c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7c60c8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7c60c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7c60c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7c60c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7c60c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7c60c8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7c60c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7c60c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7c60c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7c60c8` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7c60c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7c60c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7c60c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7c60c8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7c60c8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7c60c8` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7c60c8` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 753 | `0x7c60c8` | **CAST** | `(unique, 0x100009df, 8)` | `(unique, 0x100009d7, 8)` | Type cast without changing bit representation |
| 754 | `0x7c60c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009e7, 8)` | Type cast without changing bit representation |
| 755 | `0x7c60cc` | **CBRANCH** | `` | `(ram, 0x7c615c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 756 | `0x7c60e8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 757 | `0x7c60e8` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x7c60e8` | **PTRADD** | `(unique, 0x1000064a, 8)` | `(unique, 0x1000026a, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x7c60e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x7c60f0` | **CALLOTHER** | `(unique, 0x100009ef, 4)` | `(const, 0xa9, 4), (unique, 0x1000093e, 4), (const, 0x42200000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 761 | `0x7c60f0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100009ef, 4)` | Type cast without changing bit representation |
| 762 | `0x7c60f4` | **LOAD** | `(register, 0x50e0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 763 | `0x7c60f4` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 1)` | Zero-extend integer to a larger bit-width |
| 764 | `0x7c60f4` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x7c60f4` | **PTRADD** | `(unique, 0x1000065a, 8)` | `(unique, 0x1000029a, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 766 | `0x7c60f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000065a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x7c60f8` | **LOAD** | `(register, 0x5200, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 768 | `0x7c60f8` | **INT_ZEXT** | `(register, 0x5200, 4)` | `(register, 0x5200, 1)` | Zero-extend integer to a larger bit-width |
| 769 | `0x7c60f8` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x7c60f8` | **PTRADD** | `(unique, 0x1000066a, 8)` | `(unique, 0x100002ca, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x7c60f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000066a, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x7c60fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000926, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 773 | `0x7c6100` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| 774 | `0x7c6104` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 775 | `0x7c6108` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 776 | `0x7c6108` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 777 | `0x7c6108` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x7c6108` | **PTRADD** | `(unique, 0x1000067a, 8)` | `(unique, 0x100002ea, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 779 | `0x7c6108` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000067a, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x7c610c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42200000, 4)` | Floating-point division |
| 781 | `0x7c6110` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 782 | `0x7c6114` | **CALLOTHER** | `(unique, 0x100009f3, 4)` | `(const, 0x10a, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 783 | `0x7c6114` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x100009f3, 4)` | Type cast without changing bit representation |
| 784 | `0x7c6118` | **CALLOTHER** | `(unique, 0x100009f7, 4)` | `(const, 0x10a, 4), (register, 0x5200, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 785 | `0x7c6118` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x100009f7, 4)` | Type cast without changing bit representation |
| 786 | `0x7c611c` | **CALLOTHER** | `(unique, 0x100009fb, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 787 | `0x7c611c` | **CAST** | `(register, 0x5200, 4)` | `(unique, 0x100009fb, 4)` | Type cast without changing bit representation |
| 788 | `0x7c6120` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 789 | `0x7c6124` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point division |
| 790 | `0x7c6128` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point division |
| 791 | `0x7c612c` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point division |
| 792 | `0x7c6130` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 793 | `0x7c6138` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000093a, 4)` | Floating-point division |
| 794 | `0x7c613c` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 795 | `0x7c6144` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x50e0, 4)` | P-code operation |
| 796 | `0x7c6148` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 797 | `0x7c6158` | **CALL** | `` | `(ram, 0x330990, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 798 | `0x7c6158` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 799 | `0x7c6158` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7c6158` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 801 | `0x7c6158` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 802 | `0x7c6158` | **SUBPIECE** | `(register, 0x4018, 2)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 803 | `0x7c6158` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7c6158` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7c6158` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7c6158` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7c6158` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7c6158` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7c6158` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7c6158` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7c6158` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7c6158` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7c6158` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7c6158` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7c6158` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7c6158` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7c6158` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7c6158` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7c6158` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7c6158` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7c6158` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7c6158` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7c6158` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7c6158` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7c6158` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7c6158` | **COPY** | `(unique, 0x10000972, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 827 | `0x7c6160` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000972, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x7c6160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x7c6160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x7c6160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x7c6160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x7c6160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x7c6160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x7c6160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x7c6160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x7c6160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x7c6160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x7c6160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x7c6160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x7c6160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x7c6160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x7c6160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x7c6160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x7c6160` | **MULTIEQUAL** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (ram, 0x98e228, 2), (ram, 0x98e228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x7c6160` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x7c6160` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x7c6160` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x7c6160` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x7c6160` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x7c6160` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x7c6164` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 852 | `0x7c6164` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x7c6164` | **PTRADD** | `(unique, 0x1000068a, 8)` | `(unique, 0x1000033a, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 854 | `0x7c6164` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x1000068a, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x7c6168` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 856 | `0x7c6168` | **CBRANCH** | `` | `(ram, 0x7c643c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 857 | `0x7c616c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 858 | `0x7c6178` | **CBRANCH** | `` | `(ram, 0x7c6190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 859 | `0x7c617c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 860 | `0x7c6180` | **CBRANCH** | `` | `(ram, 0x7c619c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 861 | `0x7c6188` | **PTRSUB** | `(register, 0x40d8, 8)` | `(const, 0x0, 8), (const, 0x98e218, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x7c618c` | **BRANCH** | `` | `(ram, 0x7c61a0, 1)` | Unconditional jump to target address |
| 863 | `0x7c6194` | **PTRSUB** | `(register, 0x40d8, 8)` | `(const, 0x0, 8), (const, 0x98dffc, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x7c6198` | **BRANCH** | `` | `(ram, 0x7c61a0, 1)` | Unconditional jump to target address |
| 865 | `0x7c619c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 866 | `0x7c61a0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x7c61a8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 868 | `0x7c61a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7c61a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7c61a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7c61a8` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7c61a8` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7c61a8` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7c61a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7c61a8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7c61a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7c61a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7c61a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7c61a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7c61a8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7c61a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7c61a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7c61a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7c61a8` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7c61a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7c61a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7c61a8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7c61a8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7c61a8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7c61a8` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7c61ac` | **LOAD** | `(register, 0x5140, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 892 | `0x7c61b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 893 | `0x7c61b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7c61b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7c61b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7c61b0` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7c61b0` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7c61b0` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7c61b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7c61b0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7c61b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7c61b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7c61b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7c61b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7c61b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7c61b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7c61b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7c61b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7c61b0` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7c61b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7c61b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7c61b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7c61b0` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7c61b0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7c61b0` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7c61c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100004da, 8)` | Load value from memory address |
| 917 | `0x7c61c8` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(ram, 0xdc6a18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x7c61cc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 919 | `0x7c61cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7c61cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7c61cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7c61cc` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7c61cc` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7c61cc` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7c61cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7c61cc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7c61cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7c61cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7c61cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7c61cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7c61cc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7c61cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7c61cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7c61cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7c61cc` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7c61cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7c61cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7c61cc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7c61cc` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7c61cc` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7c61cc` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7c61d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 943 | `0x7c61d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x7c61d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 945 | `0x7c61d4` | **CBRANCH** | `` | `(ram, 0x7c62f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 946 | `0x7c61dc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 947 | `0x7c61e0` | **CALLOTHER** | `(unique, 0x100009ff, 4)` | `(const, 0x10a, 4), (register, 0x5140, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 948 | `0x7c61e0` | **INT_ZEXT** | `(register, 0x5140, 4)` | `(register, 0x5140, 1)` | Zero-extend integer to a larger bit-width |
| 949 | `0x7c61e0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100009ff, 4)` | Type cast without changing bit representation |
| 950 | `0x7c61e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 951 | `0x7c61f0` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x7c61f0` | **PTRADD** | `(unique, 0x1000069a, 8)` | `(unique, 0x100002aa, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 953 | `0x7c61f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000069a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x7c61f4` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x7c61f4` | **PTRADD** | `(unique, 0x100006aa, 8)` | `(unique, 0x100002da, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 956 | `0x7c61f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006aa, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x7c61f8` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x7c61f8` | **PTRADD** | `(unique, 0x100006ba, 8)` | `(unique, 0x100002fa, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 959 | `0x7c61f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006ba, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x7c61fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 961 | `0x7c61fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 962 | `0x7c6200` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 963 | `0x7c6208` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 964 | `0x7c620c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 965 | `0x7c620c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x7c620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x7c620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x7c620c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x7c620c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x7c620c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x7c620c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x7c620c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x7c620c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x7c620c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x7c620c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x7c620c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x7c620c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x7c620c` | **MULTIEQUAL** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (ram, 0x98e228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x7c620c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x7c620c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x7c620c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x7c620c` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x7c620c` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x7c620c` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x7c6210` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 986 | `0x7c6210` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x7c6214` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 988 | `0x7c6218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x7c621c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x7c6220` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer multiplication |
| 991 | `0x7c6220` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 992 | `0x7c6220` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 993 | `0x7c6224` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000a03, 4)` | P-code operation |
| 994 | `0x7c6224` | **CAST** | `(unique, 0x10000a03, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 995 | `0x7c6228` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 996 | `0x7c622c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 997 | `0x7c6230` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 998 | `0x7c6234` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 999 | `0x7c6234` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d8, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x7c6238` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1001 | `0x7c623c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x7c6244` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer multiplication |
| 1003 | `0x7c6244` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1004 | `0x7c6244` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1005 | `0x7c6248` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000a07, 4)` | P-code operation |
| 1006 | `0x7c6248` | **CAST** | `(unique, 0x10000a07, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 1007 | `0x7c624c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1008 | `0x7c6250` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1009 | `0x7c6254` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1010 | `0x7c625c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1011 | `0x7c625c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x7c626c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer multiplication |
| 1013 | `0x7c626c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1014 | `0x7c626c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1015 | `0x7c6278` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000a0b, 4)` | P-code operation |
| 1016 | `0x7c6278` | **CAST** | `(unique, 0x10000a0b, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 1017 | `0x7c627c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1018 | `0x7c6280` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x7c6280` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x7c6280` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000052a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x7c6284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1022 | `0x7c6288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x7c628c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1024 | `0x7c6290` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1025 | `0x7c6294` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x7c6294` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000094a, 8), (unique, 0x10000952, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x7c6294` | **COPY** | `(unique, 0x1000094a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1028 | `0x7c6294` | **COPY** | `(unique, 0x10000952, 8)` | `(unique, 0x10000a0f, 8)` | Direct copy/assignment of a value |
| 1029 | `0x7c6294` | **CAST** | `(unique, 0x10000a0f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1030 | `0x7c62a0` | **COPY** | `(stack, 0xffffffffffffff23, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1031 | `0x7c62b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x10000a17, 8), (unique, 0x10000a1f, 8),...` | Direct function call |
| 1032 | `0x7c62b4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7c62b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7c62b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(unique, 0x74700, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7c62b4` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(unique, 0x74700, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7c62b4` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(unique, 0x74700, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7c62b4` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7c62b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7c62b4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7c62b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7c62b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7c62b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7c62b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7c62b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7c62b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7c62b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7c62b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7c62b4` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7c62b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7c62b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7c62b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7c62b4` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7c62b4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7c62b4` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7c62b4` | **CAST** | `(unique, 0x10000a17, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1056 | `0x7c62b4` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1057 | `0x7c62b4` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1058 | `0x7c62b4` | **CAST** | `(unique, 0x10000a2f, 8)` | `(unique, 0x10000a27, 8)` | Type cast without changing bit representation |
| 1059 | `0x7c62b4` | **CAST** | `(unique, 0x10000a37, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1060 | `0x7c62b8` | **CBRANCH** | `` | `(ram, 0x7c62ec, 1), (unique, 0x10000200, 1)` | Conditional branch based on boolean condition |
| 1061 | `0x7c62b8` | **BOOL_NEGATE** | `(unique, 0x10000200, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1062 | `0x7c62c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007fc, 8)` | Load value from memory address |
| 1063 | `0x7c62c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1064 | `0x7c62c0` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x7c62c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x7c62c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x7c62cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 1068 | `0x7c62d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 1069 | `0x7c62d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1070 | `0x7c62d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1071 | `0x7c62d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1072 | `0x7c62d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1073 | `0x7c62dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1074 | `0x7c62e8` | **CALL** | `` | `(ram, 0x32e5e0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1075 | `0x7c62e8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7c62e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7c62e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7c62e8` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7c62e8` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7c62e8` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7c62e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7c62e8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7c62e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7c62e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7c62e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7c62e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7c62e8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7c62e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7c62e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7c62e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7c62e8` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7c62e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7c62e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7c62e8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7c62e8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7c62e8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7c62e8` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7c62e8` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1099 | `0x7c62e8` | **CAST** | `(unique, 0x10000a47, 8)` | `(unique, 0x10000a3f, 8)` | Type cast without changing bit representation |
| 1100 | `0x7c62ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1101 | `0x7c62ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x7c62ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x7c62ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x7c62ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x7c62ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x7c62ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x7c62ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x7c62ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x7c62ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x7c62ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x7c62ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x7c62ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x7c62ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x7c62ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x7c62ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x7c62ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x7c62ec` | **MULTIEQUAL** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (ram, 0x98e228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x7c62ec` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x7c62ec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x7c62ec` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x7c62ec` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x7c62ec` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x7c62ec` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x7c62ec` | **PTRADD** | `(unique, 0x1000080c, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1125 | `0x7c62ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000080c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x7c62f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1127 | `0x7c62f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1128 | `0x7c62f4` | **CBRANCH** | `` | `(ram, 0x7c620c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1129 | `0x7c62f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x7c62f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x7c62f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x7c62f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x7c62f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x7c62f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x7c62f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x7c62f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x7c62f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x7c62f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x7c62f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x7c62f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x7c62f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x7c62f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x7c62f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x7c62f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x7c62f8` | **MULTIEQUAL** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (ram, 0x98e228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x7c62f8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x7c62f8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x7c62f8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x7c62f8` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x7c62f8` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x7c62f8` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x7c6300` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 1153 | `0x7c6300` | **INT_ZEXT** | `(unique, 0x10000a4f, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1154 | `0x7c6300` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x7c6300` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x7c6300` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x7c6300` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x7c6300` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7c6300` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7c6300` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7c6300` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7c6300` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7c6300` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7c6300` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7c6300` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7c6300` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7c6300` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7c6300` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7c6300` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7c6300` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7c6300` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7c6300` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7c6300` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7c6300` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7c6300` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7c6300` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7c6300` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a4f, 8)` | Type cast without changing bit representation |
| 1178 | `0x7c6310` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x98e228, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1179 | `0x7c6310` | **CBRANCH** | `` | `(ram, 0x7c6438, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1180 | `0x7c631c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1181 | `0x7c6320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1182 | `0x7c6324` | **CBRANCH** | `` | `(ram, 0x7c643c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1183 | `0x7c632c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0xe21758, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1184 | `0x7c6330` | **CBRANCH** | `` | `(ram, 0x7c643c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1185 | `0x7c6340` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1186 | `0x7c6340` | **CBRANCH** | `` | `(ram, 0x7c643c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1187 | `0x7c6348` | **PTRSUB** | `(register, 0x40d0, 8)` | `(const, 0x0, 8), (const, 0x98e218, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x7c6354` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x7c6354` | **PTRADD** | `(unique, 0x100006ca, 8)` | `(unique, 0x100002ba, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 1190 | `0x7c6354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006ca, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x7c6358` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x7c6358` | **PTRADD** | `(unique, 0x100006da, 8)` | `(unique, 0x1000030a, 8), (register, 0x40b8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 1193 | `0x7c6358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006da, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x7c635c` | **BRANCH** | `` | `(ram, 0x7c6368, 1)` | Unconditional jump to target address |
| 1195 | `0x7c6364` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1196 | `0x7c6368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1197 | `0x7c6368` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x7c6368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x7c6368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x7c6368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x7c6368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x7c6368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x7c6368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x7c6368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x7c6368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x7c6368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x7c6368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x7c6368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x7c6368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x7c6368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x7c6368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x7c6368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x7c6368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x7c6368` | **MULTIEQUAL** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (ram, 0x98e228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x7c6368` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x7c6368` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x7c6368` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x7c6368` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x7c6368` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x7c6368` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x7c6368` | **COPY** | `(unique, 0x10000932, 8)` | `(stack, 0xfffffffffffffef0, 8)` | Direct copy/assignment of a value |
| 1222 | `0x7c636c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1223 | `0x7c636c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x7c6374` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000834, 8)` | Load value from memory address |
| 1225 | `0x7c6374` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1226 | `0x7c6374` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x7c6374` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x7c6378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x7c637c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer multiplication |
| 1230 | `0x7c637c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1231 | `0x7c637c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1232 | `0x7c6380` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1233 | `0x7c6380` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x7c6384` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| 1235 | `0x7c6388` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 1236 | `0x7c638c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 1237 | `0x7c6390` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1238 | `0x7c6390` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1239 | `0x7c6394` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1240 | `0x7c6394` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1241 | `0x7c6398` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000a57, 4)` | P-code operation |
| 1242 | `0x7c6398` | **CAST** | `(unique, 0x10000a57, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 1243 | `0x7c639c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xe21758, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1244 | `0x7c63a0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 1245 | `0x7c63a4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (register, 0x4098, 4)` | Integer multiplication |
| 1246 | `0x7c63a4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1247 | `0x7c63a8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 1248 | `0x7c63b8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1249 | `0x7c63bc` | **PIECE** | `(stack, 0xfffffffffffffef0, 3)` | `(stack, 0xfffffffffffffef1, 2), (stack, 0xfffffffffffffef0, 1)` | Concatenate two values into a larger one |
| 1250 | `0x7c63bc` | **COPY** | `(stack, 0xfffffffffffffef1, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1251 | `0x7c63bc` | **COPY** | `(stack, 0xfffffffffffffef0, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1252 | `0x7c63c0` | **SUBPIECE** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000932, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1253 | `0x7c63c0` | **PIECE** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef0, 3)` | Concatenate two values into a larger one |
| 1254 | `0x7c63c0` | **COPY** | `(stack, 0xfffffffffffffef3, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1255 | `0x7c63c4` | **CALL** | `` | `(ram, 0x32e5e0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1256 | `0x7c63c4` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x1000091e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1257 | `0x7c63c4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7c63c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7c63c4` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7c63c4` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7c63c4` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7c63c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7c63c4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7c63c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7c63c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7c63c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7c63c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7c63c4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7c63c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7c63c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7c63c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7c63c4` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7c63c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7c63c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7c63c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7c63c4` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7c63c4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7c63c4` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7c63c4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7c63c4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7c63c4` | **INT_RIGHT** | `(unique, 0x1000091e, 4)` | `(unique, 0x10000a5b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1282 | `0x7c63c4` | **CAST** | `(unique, 0x10000a5b, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 1283 | `0x7c63c4` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1284 | `0x7c63c4` | **CAST** | `(unique, 0x10000a67, 8)` | `(unique, 0x10000a5f, 8)` | Type cast without changing bit representation |
| 1285 | `0x7c63c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1286 | `0x7c63cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1287 | `0x7c63cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x7c63d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000854, 8)` | Load value from memory address |
| 1289 | `0x7c63d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1290 | `0x7c63d4` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x7c63d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x7c63dc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer multiplication |
| 1293 | `0x7c63dc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1294 | `0x7c63dc` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1295 | `0x7c63e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 1296 | `0x7c63e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 1297 | `0x7c63e8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 1298 | `0x7c63ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1299 | `0x7c63ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1300 | `0x7c63f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1301 | `0x7c63f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1302 | `0x7c63f4` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000a6f, 4)` | P-code operation |
| 1303 | `0x7c63f4` | **CAST** | `(unique, 0x10000a6f, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 1304 | `0x7c63f8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1305 | `0x7c63f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x7c63fc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xe21758, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1307 | `0x7c6400` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 1308 | `0x7c6404` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 1309 | `0x7c6408` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4098, 4)` | Integer multiplication |
| 1310 | `0x7c6408` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1311 | `0x7c6410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x7c6420` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1313 | `0x7c6420` | **INT_LEFT** | `(stack, 0xfffffffffffffef0, 3)` | `(unique, 0x1000021f, 3), (const, 0x10, 4)` | Left bit shift |
| 1314 | `0x7c6420` | **INT_ZEXT** | `(unique, 0x1000021f, 3)` | `(unique, 0x74700, 1)` | Zero-extend integer to a larger bit-width |
| 1315 | `0x7c6424` | **PIECE** | `(unique, 0x10000a73, 4)` | `(const, 0xff, 1), (stack, 0xfffffffffffffef0, 3)` | Concatenate two values into a larger one |
| 1316 | `0x7c6424` | **PIECE** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)` | Concatenate two values into a larger one |
| 1317 | `0x7c6424` | **CAST** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000a73, 4)` | Type cast without changing bit representation |
| 1318 | `0x7c6428` | **CALL** | `` | `(ram, 0x32e5e0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1319 | `0x7c6428` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7c6428` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x10000922, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1321 | `0x7c6428` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7c6428` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7c6428` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7c6428` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7c6428` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7c6428` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7c6428` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7c6428` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7c6428` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7c6428` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7c6428` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7c6428` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7c6428` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7c6428` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7c6428` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7c6428` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7c6428` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7c6428` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7c6428` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7c6428` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7c6428` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7c6428` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7c6428` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7c6428` | **INT_RIGHT** | `(unique, 0x10000922, 4)` | `(unique, 0x10000a77, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1345 | `0x7c6428` | **CAST** | `(unique, 0x10000a77, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 1346 | `0x7c6428` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1347 | `0x7c6428` | **CAST** | `(unique, 0x10000a83, 8)` | `(unique, 0x10000a7b, 8)` | Type cast without changing bit representation |
| 1348 | `0x7c642c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1349 | `0x7c642c` | **PTRADD** | `(unique, 0x1000086c, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1350 | `0x7c642c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000086c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x7c6430` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1352 | `0x7c6430` | **CBRANCH** | `` | `(ram, 0x7c6360, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1353 | `0x7c6430` | **COPY** | `(unique, 0x1000096a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1354 | `0x7c643c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 1355 | `0x7c643c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x7c643c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x7c643c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x7c643c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x7c643c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x7c643c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x7c643c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x7c643c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x7c643c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x7c643c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x7c643c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x7c643c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x7c643c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x7c643c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x7c643c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x7c643c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x7c643c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x7c643c` | **MULTIEQUAL** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (ram, 0x98e228, 2), (unique, 0x100006ed, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x7c643c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, 0x100006ef, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x7c643c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x100006f7, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x7c643c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (unique, 0x100006fb, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x7c643c` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (unique, 0x10000703, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x7c643c` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (unique, 0x1000070b, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x7c643c` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4), (unique, 0x1000070f, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x7c643c` | **MULTIEQUAL** | `(unique, 0x10000219, 1)` | `(unique, 0x10000218, 1), (unique, 0x10000218, 1), (unique, 0x10000218...` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x7c6440` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 1381 | `0x7c6444` | **CBRANCH** | `` | `(ram, 0x7c5e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1382 | `0x7c6448` | **CALL** | `` | `(ram, 0x320ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 1383 | `0x7c6448` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7c6448` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7c6448` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7c6448` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7c6448` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7c6448` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7c6448` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7c6448` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7c6448` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7c6448` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7c6448` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7c6448` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7c6448` | **INDIRECT** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7c6448` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7c6448` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7c6448` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7c6448` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7c6448` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x7c6448` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x7c6478` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1403 | `0x7c6478` | **COPY** | `(ram, 0x98e228, 2)` | `(ram, 0x98e228, 2)` | Direct copy/assignment of a value |
| 1404 | `0x7c6478` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1405 | `0x7c6478` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1406 | `0x7c6478` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 1407 | `0x7c6478` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 1408 | `0x7c6478` | **COPY** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 1409 | `0x7c6478` | **COPY** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_e0 | (unique, 0x74700, 1) | ? | — | 2189 | 7189 | 5000 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7170 | 7170 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7170 | 7171 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7171 | 7172 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7172 | 7173 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7173 | 7174 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7174 | 7206 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7175 | 7206 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7175 | 7176 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7176 | 7204 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7177 | 7204 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7177 | 7205 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7178 | 7205 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7178 | 7203 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7179 | 7203 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7202 | 7203 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7180 | 7202 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7181 | 7202 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7181 | 7182 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7182 | 7183 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7183 | 7184 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7184 | 7201 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7185 | 7201 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7186 | 7201 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7186 | 7187 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7187 | 7188 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7188 | 7198 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7189 | 7197 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7190 | 7197 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7197 | 7198 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7191 | 7198 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7191 | 7196 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7192 | 7195 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7192 | 7193 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7193 | 7196 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7194 | 7206 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | ? | — | 7194 | 7194 | 0 |
| local_c8 | (register, 0x4048, 8) | ? | — | 7468 | 9022 | 1554 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7433 | 7433 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7433 | 7434 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7434 | 7435 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7435 | 7436 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7436 | 7437 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7437 | 7469 | 32 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7438 | 7469 | 31 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7438 | 7439 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7439 | 7467 | 28 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7440 | 7467 | 27 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7440 | 7440 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7432 | 7468 | 36 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7441 | 7468 | 27 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7441 | 7466 | 25 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7442 | 7466 | 24 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7465 | 7466 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7443 | 7465 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7444 | 7465 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7444 | 7445 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7068 | 9026 | 1958 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7446 | 7447 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7447 | 7464 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7448 | 7464 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7449 | 7464 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7449 | 7450 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7450 | 7451 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7451 | 7462 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7452 | 7462 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7452 | 7460 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7453 | 7460 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7460 | 7462 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7454 | 7461 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7454 | 7459 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7455 | 7458 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7455 | 7456 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7456 | 7459 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7457 | 7469 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 7457 | 7457 | 0 |
| local_d8 | (register, 0x5000, 4) | ? | — | 814 | 7331 | 6517 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7318 | 7318 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7318 | 7319 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7319 | 7320 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7320 | 7321 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7321 | 7322 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7322 | 7354 | 32 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7323 | 7354 | 31 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7323 | 7324 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7324 | 7352 | 28 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7325 | 7352 | 27 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7325 | 7353 | 28 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7326 | 7353 | 27 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7326 | 7351 | 25 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7327 | 7351 | 24 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7350 | 7351 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7328 | 7350 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7329 | 7350 | 21 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7329 | 7330 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7330 | 7330 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 872 | 7332 | 6460 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7332 | 7349 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7333 | 7349 | 16 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7334 | 7349 | 15 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7334 | 7335 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7335 | 7336 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7336 | 7347 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7337 | 7347 | 10 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7337 | 7345 | 8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7338 | 7345 | 7 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7345 | 7347 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7339 | 7346 | 7 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7339 | 7344 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7340 | 7343 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7340 | 7341 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7341 | 7344 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7342 | 7354 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7342 | 7342 | 0 |
| local_b0 | (register, 0x5000, 4) | ? | — | 708 | 7687 | 6979 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7655 | 7655 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7655 | 7656 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7656 | 7657 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7657 | 7658 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7658 | 7659 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7659 | 7692 | 33 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7660 | 7692 | 32 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7660 | 7661 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7661 | 7690 | 29 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7662 | 7690 | 28 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7662 | 7691 | 29 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7663 | 7691 | 28 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 602 | 9038 | 8436 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7664 | 7689 | 25 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7688 | 7689 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7665 | 7688 | 23 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7686 | 9039 | 1353 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7666 | 7687 | 21 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7666 | 7667 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7667 | 7668 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7668 | 7669 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 1069 | 7686 | 6617 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7670 | 7686 | 16 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7671 | 7686 | 15 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7671 | 7672 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7672 | 7673 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7673 | 7684 | 11 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7674 | 7684 | 10 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7674 | 7682 | 8 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7675 | 7682 | 7 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7682 | 7684 | 2 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7676 | 7683 | 7 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7676 | 7681 | 5 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7677 | 7680 | 3 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7677 | 7678 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7678 | 7681 | 3 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7679 | 7692 | 13 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 7679 | 7679 | 0 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 9027 | 9029 | 2 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 819 | 7070 | 6251 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 891 | 7076 | 6185 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 7086 | 8788 | 1702 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 7093 | 8788 | 1695 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7507 | 7507 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7507 | 7508 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7508 | 7509 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7509 | 7510 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7510 | 7511 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7511 | 7543 | 32 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7512 | 7543 | 31 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7512 | 7513 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7513 | 7541 | 28 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7514 | 7541 | 27 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7514 | 7542 | 28 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7515 | 7542 | 27 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7515 | 7540 | 25 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7516 | 7540 | 24 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7539 | 7540 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7517 | 7539 | 22 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7518 | 7539 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7518 | 7519 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7519 | 7520 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7520 | 7521 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 981 | 7538 | 6557 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7522 | 7538 | 16 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7523 | 7538 | 15 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7523 | 7524 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7524 | 7525 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7525 | 7536 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7526 | 7536 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7526 | 7534 | 8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7527 | 7534 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7534 | 7536 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7528 | 7535 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7528 | 7533 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7529 | 7532 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7529 | 7530 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7530 | 7533 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7533 | 7543 | 10 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7544 | 7544 | 0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7544 | 7545 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7545 | 7546 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7546 | 7547 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7547 | 7548 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7548 | 7580 | 32 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7549 | 7580 | 31 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7549 | 7550 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7550 | 7578 | 28 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7551 | 7578 | 27 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7551 | 7579 | 28 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7552 | 7579 | 27 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7552 | 7577 | 25 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7553 | 7577 | 24 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7576 | 7577 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7554 | 7576 | 22 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7555 | 7576 | 21 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7555 | 7556 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7556 | 7557 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7557 | 7558 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 976 | 7575 | 6599 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7559 | 7575 | 16 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7560 | 7575 | 15 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7560 | 7561 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7561 | 7562 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7562 | 7573 | 11 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7563 | 7573 | 10 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7563 | 7571 | 8 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7564 | 7571 | 7 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7571 | 7573 | 2 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7565 | 7572 | 7 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7565 | 7570 | 5 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7566 | 7569 | 3 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7566 | 7567 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7567 | 7570 | 3 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 7570 | 7580 | 10 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2134 | 8977 | 6843 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2130 | 9075 | 6945 |
| pCVar2 | (unique, 0x1000094a, 8) | ? | — | 2130 | 9042 | 6912 |
| pCVar2 | (unique, 0x10000952, 8) | ? | — | 2130 | 9043 | 6913 |
| pCVar2 | (unique, 0x1000095a, 8) | ? | — | 2134 | 9044 | 6910 |
| pCVar2 | (unique, 0x10000962, 8) | ? | — | 2134 | 9045 | 6911 |
| bVar1 | (unique, 0x24900, 1) | ? | — | 358 | 8946 | 8588 |
| bVar1 | (unique, 0x59b00, 1) | ? | — | 1784 | 8946 | 7162 |
| bVar1 | (unique, 0x100006ec, 1) | ? | — | 8445 | 8946 | 501 |
| RVar10 | (unique, 0x1000093e, 4) | ? | — | 958 | 9039 | 8081 |
| RVar9 | (unique, 0x1000093a, 4) | ? | — | 1039 | 9038 | 7999 |
| uVar8 | (unique, 0x1000092a, 8) | ? | — | 9036 | 9048 | 12 |
| uVar8 | (unique, 0x10000932, 8) | ? | — | 7086 | 9037 | 1951 |
| pCVar7 | (unique, 0x1000080c, 8) | ? | — | 8986 | 8987 | 1 |
| bVar6 | (unique, 0x10000218, 1) | ? | — | 644 | 8780 | 8136 |
| bVar6 | (unique, 0x10000219, 1) | ? | — | 8778 | 8780 | 2 |
| bVar6 | (unique, 0x1000021a, 1) | ? | — | 8780 | 8781 | 1 |
| bVar6 | (unique, 0x1000021b, 1) | ? | — | 8781 | 8782 | 1 |
| bVar6 | (unique, 0x1000021c, 1) | ? | — | 8781 | 8783 | 2 |
| bVar6 | (unique, 0x1000021d, 1) | ? | — | 8781 | 8784 | 3 |
| bVar6 | (unique, 0x1000021e, 1) | ? | — | 8778 | 8785 | 7 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 1076 | 1103 | 27 |
| iVar4 | (unique, 0x48000, 4) | ? | — | 73 | 9040 | 8967 |
| iVar3 | (unique, 0x47c00, 4) | ? | — | 70 | 9041 | 8971 |
| puVar14 | (register, 0x4048, 8) | ? | — | 341 | 8917 | 8576 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 2723 | 9046 | 6323 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 2715 | 9047 | 6332 |
| this | (unique, 0x1000096a, 8) | ? | — | 2726 | 9046 | 6320 |
| this | (unique, 0x10000972, 8) | ? | — | 2731 | 9047 | 6316 |
| this | (register, 0x4000, 8) | ? | — | 459 | 2736 | 2277 |
| this | (register, 0x4000, 8) | ? | — | 2726 | 2736 | 10 |
| this | (register, 0x4000, 8) | ? | — | 2726 | 9055 | 6329 |
| this | (register, 0x4000, 8) | ? | — | 2726 | 2731 | 5 |
| this | (register, 0x4000, 8) | ? | — | 2726 | 9081 | 6355 |
| this | (register, 0x4000, 8) | ? | — | 2731 | 2732 | 1 |
| this | (register, 0x4000, 8) | ? | — | 2731 | 9064 | 6333 |
| this | (register, 0x4000, 8) | ? | — | 2732 | 9057 | 6325 |
| this | (register, 0x4000, 8) | ? | — | 2732 | 2733 | 1 |
| this | (register, 0x4000, 8) | ? | — | 2733 | 9056 | 6323 |
| this | (register, 0x4000, 8) | ? | — | 2736 | 9049 | 6313 |
| m | (unique, 0x100003da, 8) | ? | — | 2734 | 9053 | 6319 |
| m | (register, 0x4000, 8) | ? | — | 316 | 2734 | 2418 |
| m | (register, 0x4000, 8) | ? | — | 1797 | 2734 | 937 |
| m | (register, 0x4000, 8) | ? | — | 1815 | 2734 | 919 |
| iVar13 | (unique, 0x34700, 4) | ? | — | 111 | 2106 | 1995 |
| iVar13 | (unique, 0x34700, 4) | ? | — | 109 | 2106 | 1997 |
| iVar13 | (unique, 0x10000942, 4) | ? | — | 2106 | 9040 | 6934 |
| iVar13 | (register, 0x4000, 4) | ? | — | 1127 | 1150 | 23 |
| uVar12 | (register, 0x4000, 4) | ? | — | 134 | 2679 | 2545 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1775 | 2681 | 906 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1762 | 2683 | 921 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1448 | 2697 | 1249 |
| bVar11 | (register, 0x4000, 1) | ? | — | 337 | 2665 | 2328 |
| bVar11 | (register, 0x4000, 1) | ? | — | 906 | 2667 | 1761 |
| bVar11 | (register, 0x4000, 1) | ? | — | 1364 | 8474 | 7110 |
| fVar20 | (unique, 0x10000926, 4) | ? | — | 971 | 9035 | 8064 |
| fVar20 | (register, 0x5020, 4) | ? | — | 578 | 6470 | 5892 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1418 | 1430 | 12 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 1010 | 9066 | 8056 |
| fVar19 | (register, 0x5000, 4) | ? | — | 628 | 3352 | 2724 |
| fVar19 | (register, 0x5000, 4) | ? | — | 595 | 3352 | 2757 |
| fVar19 | (register, 0x5000, 4) | ? | — | 617 | 3352 | 2735 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1198 | 9069 | 7871 |
| fVar19 | (register, 0x5020, 4) | ? | — | 852 | 901 | 49 |
| fVar19 | (register, 0x5020, 4) | ? | — | 971 | 9065 | 8094 |
| fVar19 | (register, 0x5020, 4) | ? | — | 997 | 1020 | 23 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1666 | 1678 | 12 |
| fVar19 | (register, 0x5080, 4) | ? | — | 1565 | 1582 | 17 |
| fVar19 | (register, 0x5140, 4) | ? | — | 1209 | 1304 | 95 |
| pCVar18 | (unique, 0x23700, 8) | ? | — | 3297 | 8988 | 5691 |
| pCVar18 | (unique, 0x23700, 8) | ? | — | 3291 | 8989 | 5698 |
| pCVar18 | (register, 0x40d0, 8) | ? | — | 3291 | 8998 | 5707 |
| pCVar18 | (register, 0x40d0, 8) | ? | — | 1505 | 3291 | 1786 |
| pCVar18 | (register, 0x40d8, 8) | ? | — | 3297 | 8988 | 5691 |
| pCVar18 | (register, 0x40d8, 8) | ? | — | 3297 | 8979 | 5682 |
| pCVar18 | (register, 0x40d8, 8) | ? | — | 1112 | 3299 | 2187 |
| pCVar18 | (register, 0x40d8, 8) | ? | — | 1749 | 3299 | 1550 |
| pCVar18 | (register, 0x40d8, 8) | ? | — | 1752 | 3299 | 1547 |
| pUVar17 | (register, 0x40d0, 8) | ? | — | 257 | 8908 | 8651 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 442 | 3290 | 2848 |
| lVar16 | (register, 0x40b8, 8) | ? | — | 442 | 8942 | 8500 |
| lVar16 | (register, 0x40b8, 8) | ? | — | 218 | 3290 | 3072 |
| this_00 | (register, 0x40a0, 8) | ? | — | 271 | 9052 | 8781 |
| v | (register, 0x4098, 8) | ? | — | 8835 | 9054 | 219 |
| iVar15 | (unique, 0x34700, 4) | ? | — | 103 | 2107 | 2004 |
| iVar15 | (unique, 0x34700, 4) | ? | — | 91 | 2107 | 2016 |
| iVar15 | (unique, 0x10000946, 4) | ? | — | 2107 | 9041 | 6934 |
| iVar15 | (register, 0x4098, 4) | ? | — | 653 | 2827 | 2174 |
| CVar26 | (VARIABLE, 0x0, 12) | ? | — | 316 | 7432 | 7116 |
| fVar25 | (register, 0x5200, 4) | ? | — | 1020 | 9068 | 8048 |
| bVar24 | (unique, 0x49f00, 1) | ? | — | 341 | 8443 | 8102 |
| bVar24 | (unique, 0x4a100, 1) | ? | — | 1786 | 8944 | 7158 |
| bVar24 | (unique, 0x4a100, 1) | ? | — | 434 | 8944 | 8510 |
| bVar24 | (unique, 0x100006ea, 1) | ? | — | 1788 | 8944 | 7156 |
| bVar24 | (register, 0x5140, 1) | ? | — | 1121 | 5138 | 4017 |
| fVar23 | (register, 0x5120, 4) | ? | — | 219 | 1679 | 1460 |
| fVar22 | (register, 0x5100, 4) | ? | — | 149 | 1677 | 1528 |
| fVar21 | (register, 0x50e0, 4) | ? | — | 1015 | 9067 | 8052 |
| local_110 | (unique, 0x1000097a, 8) | ? | — | 7109 | 9048 | 1939 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7096 | 7096 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7096 | 7097 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7097 | 7098 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7098 | 7099 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7099 | 7100 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7100 | 7132 | 32 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7101 | 7132 | 31 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7101 | 7102 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7102 | 7130 | 28 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7103 | 7130 | 27 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7103 | 7131 | 28 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7104 | 7131 | 27 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7104 | 7129 | 25 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7105 | 7129 | 24 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7128 | 7129 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7106 | 7128 | 22 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7107 | 7128 | 21 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7107 | 7108 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7108 | 7108 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9027 | 9036 | 9 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7069 | 7109 | 40 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7095 | 7110 | 15 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7110 | 7127 | 17 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7111 | 7127 | 16 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7112 | 7127 | 15 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7112 | 7113 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7113 | 7114 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7114 | 7125 | 11 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7115 | 7125 | 10 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7115 | 7123 | 8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7116 | 7123 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7123 | 7125 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7117 | 7124 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7117 | 7122 | 5 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7121 | 9037 | 1916 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7093 | 7119 | 26 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7119 | 7122 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7120 | 7132 | 12 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7120 | 7120 | 0 |
| local_108 | (register, 0x5000, 4) | ? | — | 902 | 7147 | 6245 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7133 | 7133 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7133 | 7134 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7134 | 7135 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7135 | 7136 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7136 | 7137 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7137 | 7169 | 32 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7138 | 7169 | 31 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7138 | 7139 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7139 | 7167 | 28 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7140 | 7167 | 27 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7140 | 7168 | 28 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7141 | 7168 | 27 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7141 | 7166 | 25 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7142 | 7166 | 24 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7165 | 7166 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7143 | 7165 | 22 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7144 | 7165 | 21 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7144 | 7145 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7145 | 7145 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 744 | 7146 | 6402 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 902 | 7146 | 6244 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7147 | 7164 | 17 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7148 | 7164 | 16 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7149 | 7164 | 15 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7149 | 7150 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7150 | 7151 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7151 | 7162 | 11 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7152 | 7162 | 10 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7152 | 7160 | 8 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7153 | 7160 | 7 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7160 | 7162 | 2 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7154 | 7161 | 7 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7154 | 7159 | 5 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7155 | 7158 | 3 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7155 | 7156 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7156 | 7159 | 3 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7157 | 7169 | 12 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7157 | 7157 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_e0 | (stack, 0xffffffffffffff20, 1) | 0x7c5e0c | INDIRECT@0x7c5e70, MULTIEQUAL@0x7c5e84, MULTIEQUAL@0x7c5e84, MULTIEQUAL@0x7c5ea8, MULTI... |
| local_e0 | (stack, 0xffffffffffffff20, 1) | 0x7c5e84 | INDIRECT@0x7c5e88 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | 0x7c5ea8 | INDIRECT@0x7c5ec0 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | 0x7c5f98 | MULTIEQUAL@0x7c5fb4 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | 0x7c5fb4 | INDIRECT@0x7c600c, MULTIEQUAL@0x7c6160 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | 0x7c6160 | INDIRECT@0x7c61a8, MULTIEQUAL@0x7c643c |
| local_e0 | (stack, 0xffffffffffffff20, 1) | 0x7c62ec | MULTIEQUAL@0x7c62f8 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | 0x7c62f8 | INDIRECT@0x7c6300 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | 0x7c6368 | INDIRECT@0x7c63c4 |
| local_e0 | (stack, 0xffffffffffffff20, 1) | 0x7c643c | MULTIEQUAL@0x7c5e0c, INDIRECT@0x7c6448 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c5e0c | INDIRECT@0x7c5e70, MULTIEQUAL@0x7c5e84, MULTIEQUAL@0x7c5e84, MULTIEQUAL@0x7c643c, MULTI... |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c5e84 | INDIRECT@0x7c5e88 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c5ea8 | INDIRECT@0x7c5ec0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c5f98 | MULTIEQUAL@0x7c5fb4 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c5fb4 | INDIRECT@0x7c600c, MULTIEQUAL@0x7c6160 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c6160 | INDIRECT@0x7c61a8, MULTIEQUAL@0x7c643c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c620c | INDIRECT@0x7c62b4 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c62ec | MULTIEQUAL@0x7c620c, MULTIEQUAL@0x7c62f8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c62f8 | INDIRECT@0x7c6300 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c6368 | INDIRECT@0x7c63c4 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c643c | MULTIEQUAL@0x7c5e0c, INDIRECT@0x7c6448 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7c5e0c | INDIRECT@0x7c5e70, MULTIEQUAL@0x7c5e84, MULTIEQUAL@0x7c5e84, MULTIEQUAL@0x7c5ea8, MULTI... |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7c5e84 | INDIRECT@0x7c5e88 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7c5ea8 | INDIRECT@0x7c5ec0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7c5f98 | MULTIEQUAL@0x7c5fb4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7c5fb4 | INDIRECT@0x7c600c, MULTIEQUAL@0x7c6160 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7c6160 | INDIRECT@0x7c61a8, MULTIEQUAL@0x7c643c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7c620c | INDIRECT@0x7c62b4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7c62ec | MULTIEQUAL@0x7c620c, MULTIEQUAL@0x7c62f8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7c62f8 | INDIRECT@0x7c6300 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7c6368 | INDIRECT@0x7c63c4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7c643c | MULTIEQUAL@0x7c5e0c, INDIRECT@0x7c6448 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c5e0c | INDIRECT@0x7c5e70, MULTIEQUAL@0x7c5e84, MULTIEQUAL@0x7c5e84, MULTIEQUAL@0x7c5ea8, MULTI... |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c5e84 | INDIRECT@0x7c5e88 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c5ea8 | INDIRECT@0x7c5ec0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c5f98 | MULTIEQUAL@0x7c5fb4 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c5fb4 | COPY@0x7c5fb4, MULTIEQUAL@0x7c6004, MULTIEQUAL@0x7c6160 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c6004 | INDIRECT@0x7c600c |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c6160 | INDIRECT@0x7c61a8, MULTIEQUAL@0x7c643c |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c620c | INDIRECT@0x7c62b4 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c62ec | MULTIEQUAL@0x7c620c, MULTIEQUAL@0x7c62f8 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c62f8 | INDIRECT@0x7c6300 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c6368 | INDIRECT@0x7c63c4 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c643c | MULTIEQUAL@0x7c5e0c, INDIRECT@0x7c6448 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c5e0c | INDIRECT@0x7c5e70, MULTIEQUAL@0x7c5e84, MULTIEQUAL@0x7c5e84, MULTIEQUAL@0x7c5ea8, MULTI... |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c5e84 | INDIRECT@0x7c5e88 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c5ea8 | INDIRECT@0x7c5ec0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c5f98 | MULTIEQUAL@0x7c5fb4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c5fb4 | INDIRECT@0x7c600c, MULTIEQUAL@0x7c6160 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c6160 | INDIRECT@0x7c61a8, MULTIEQUAL@0x7c643c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c620c | INDIRECT@0x7c62b4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c62ec | MULTIEQUAL@0x7c620c, MULTIEQUAL@0x7c62f8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c62f8 | INDIRECT@0x7c6300 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c6368 | INDIRECT@0x7c63c4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c643c | MULTIEQUAL@0x7c5e0c |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c5e0c | INDIRECT@0x7c5e70, MULTIEQUAL@0x7c5e84, MULTIEQUAL@0x7c5e84, MULTIEQUAL@0x7c5ea8, MULTI... |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c5e84 | INDIRECT@0x7c5e88 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c5ea8 | INDIRECT@0x7c5ec0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c5f98 | MULTIEQUAL@0x7c5fb4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c5fb4 | INDIRECT@0x7c600c, MULTIEQUAL@0x7c6160 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c6160 | INDIRECT@0x7c61a8, MULTIEQUAL@0x7c643c |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c620c | INDIRECT@0x7c62b4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c62ec | MULTIEQUAL@0x7c620c, MULTIEQUAL@0x7c62f8 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c62f8 | INDIRECT@0x7c6300 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c6368 | INDIRECT@0x7c63c4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c643c | MULTIEQUAL@0x7c5e0c |
| pCVar2 | (unique, 0x3b500, 8) | 0x7c6058 | PTRSUB@0x7c605c, PTRSUB@0x7c605c, PTRSUB@0x7c6060 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7c6294 | PTRSUB@0x7c62b4 |
| bVar1 | (unique, 0x100006ec, 1) | 0x7c5f28 | INT_AND@0x7c5f6c |
| bVar6 | (unique, 0x10000218, 1) | 0x7c5e0c | CBRANCH@0x7c5f88, CBRANCH@0x7c5f74, MULTIEQUAL@0x7c643c, MULTIEQUAL@0x7c643c, MULTIEQUA... |
| bVar6 | (unique, 0x10000219, 1) | 0x7c643c | MULTIEQUAL@0x7c5e0c |
| bVar6 | (unique, 0x1000021a, 1) | 0x7c5fb4 | MULTIEQUAL@0x7c643c, MULTIEQUAL@0x7c643c, MULTIEQUAL@0x7c643c, MULTIEQUAL@0x7c643c, MUL... |
| this | (register, 0x4000, 8) | 0x7c643c | MULTIEQUAL@0x7c5e0c, CALL@0x7c6448 |
| this | (register, 0x4000, 8) | 0x7c5e0c | MULTIEQUAL@0x7c643c, MULTIEQUAL@0x7c643c |
| this | (register, 0x4000, 8) | 0x7c6160 | MULTIEQUAL@0x7c643c |
| this | (register, 0x4000, 8) | 0x7c5fb4 | MULTIEQUAL@0x7c6160 |
| this | (register, 0x4000, 8) | 0x7c5f98 | MULTIEQUAL@0x7c5fb4 |
| m | (register, 0x4000, 8) | 0x7c5e84 | CALL@0x7c5e88 |
| iVar13 | (unique, 0x34700, 4) | 0x7c5d30 | INT_SRIGHT@0x7c5d34 |
| fVar19 | (register, 0x5000, 4) | 0x7c5f64 | FLOAT_MULT@0x7c5f68 |
| pCVar18 | (register, 0x40d0, 8) | 0x7c6368 | PTRSUB@0x7c636c, PTRSUB@0x7c6374, PTRSUB@0x7c6374, PTRSUB@0x7c6380, PTRSUB@0x7c63cc, PT... |
| pCVar18 | (register, 0x40d8, 8) | 0x7c620c | PTRSUB@0x7c6210, PTRSUB@0x7c6234, PTRSUB@0x7c625c, PTRSUB@0x7c62c0, PTRSUB@0x7c62c0, PT... |
| pCVar18 | (register, 0x40d8, 8) | 0x7c61a0 | PTRSUB@0x7c61d0, MULTIEQUAL@0x7c620c |
| lVar16 | (register, 0x40b8, 8) | 0x7c5e0c | PTRADD@0x7c5e0c, PTRADD@0x7c5e14, PTRADD@0x7c5e20, PTRADD@0x7c5e2c, PTRADD@0x7c5e38, PT... |
| iVar15 | (unique, 0x34700, 4) | 0x7c5d24 | INT_SRIGHT@0x7c5d2c |
| bVar24 | (unique, 0x100006ea, 1) | 0x7c5f28 | INT_NOTEQUAL@0x7c5f28, INT_ZEXT@0x7c5f64 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x7c5e0c | INDIRECT@0x7c5e70, MULTIEQUAL@0x7c5e84, MULTIEQUAL@0x7c5e84, MULTIEQUAL@0x7c5ea8, MULTI... |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x7c5e84 | INDIRECT@0x7c5e88 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x7c5ea8 | INDIRECT@0x7c5ec0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x7c5f98 | MULTIEQUAL@0x7c5fb4 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x7c5fb4 | INDIRECT@0x7c600c, MULTIEQUAL@0x7c6160 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x7c6160 | INDIRECT@0x7c61a8, MULTIEQUAL@0x7c643c |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x7c620c | INDIRECT@0x7c62b4 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x7c62ec | MULTIEQUAL@0x7c620c, MULTIEQUAL@0x7c62f8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x7c62f8 | INDIRECT@0x7c6300 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x7c6368 | COPY@0x7c6368 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x7c643c | MULTIEQUAL@0x7c5e0c, INDIRECT@0x7c6448 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7c5e0c | INDIRECT@0x7c5e70, MULTIEQUAL@0x7c5e84, MULTIEQUAL@0x7c5e84, MULTIEQUAL@0x7c5ea8, MULTI... |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7c5e84 | INDIRECT@0x7c5e88 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7c5ea8 | INDIRECT@0x7c5ec0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7c5f98 | MULTIEQUAL@0x7c5fb4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7c5fb4 | INDIRECT@0x7c600c, MULTIEQUAL@0x7c6160 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7c6160 | INDIRECT@0x7c61a8, MULTIEQUAL@0x7c643c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7c620c | INDIRECT@0x7c62b4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7c62ec | MULTIEQUAL@0x7c620c, MULTIEQUAL@0x7c62f8 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7c62f8 | INDIRECT@0x7c6300 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7c6368 | INDIRECT@0x7c63c4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7c643c | MULTIEQUAL@0x7c5e0c, INDIRECT@0x7c6448 |

### SSA Def-Use Graph

Nodes: 407 | Edges: 1105

## Decompiler AST

Nodes: 2885 | Edges: 2884

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c5cd4 | — |
| block_1 | BlockNode | B1 | 0x7c5d24 | — |
| block_2 | BlockNode | B2 | 0x7c5d24 | — |
| block_3 | BlockNode | B3 | 0x7c5d30 | — |
| block_4 | BlockNode | B4 | 0x7c5d30 | — |
| block_5 | BlockNode | B5 | 0x7c5e0c | — |
| block_6 | BlockNode | B6 | 0x7c5e1c | — |
| block_7 | BlockNode | B7 | 0x7c5e28 | — |
| block_8 | BlockNode | B8 | 0x7c5e34 | — |
| block_9 | BlockNode | B9 | 0x7c5e98 | — |
| block_10 | BlockNode | B10 | 0x7c5e40 | — |
| block_11 | BlockNode | B11 | 0x7c5e50 | — |
| block_12 | BlockNode | B12 | 0x7c5e64 | — |
| block_13 | BlockNode | B13 | 0x7c5e6c | — |
| block_14 | BlockNode | B14 | 0x7c5e5c | — |
| block_15 | BlockNode | B15 | 0x7c5e84 | — |
| block_16 | BlockNode | B16 | 0x7c5ea8 | — |
| block_17 | BlockNode | B17 | 0x7c5f10 | — |
| block_18 | BlockNode | B18 | 0x7c5ed0 | — |
| block_19 | BlockNode | B19 | 0x7c5ee4 | — |
| block_20 | BlockNode | B20 | 0x7c5ef4 | — |
| block_21 | BlockNode | B21 | 0x7c5efc | — |
| block_22 | BlockNode | B22 | 0x7c5f1c | — |
| block_23 | BlockNode | B23 | 0x7c5f04 | — |
| block_24 | BlockNode | B24 | 0x7c5f28 | — |
| block_25 | BlockNode | B25 | 0x7c5f2c | — |
| block_26 | BlockNode | B26 | 0x7c5f40 | — |
| block_27 | BlockNode | B27 | 0x7c5f54 | — |
| block_28 | BlockNode | B28 | 0x7c5f64 | — |
| block_29 | BlockNode | B29 | 0x7c5f84 | — |
| block_30 | BlockNode | B30 | 0x7c5f8c | — |
| block_31 | BlockNode | B31 | 0x7c5f98 | — |
| block_32 | BlockNode | B32 | 0x7c5f70 | — |
| block_33 | BlockNode | B33 | 0x7c5fa0 | — |
| block_34 | BlockNode | B34 | 0x7c5f78 | — |
| block_35 | BlockNode | B35 | 0x7c5fb4 | — |
| block_36 | BlockNode | B36 | 0x7c5fc4 | — |
| block_37 | BlockNode | B37 | 0x7c5fe8 | — |
| block_38 | BlockNode | B38 | 0x7c6004 | — |
| block_39 | BlockNode | B39 | 0x7c6058 | — |
| block_40 | BlockNode | B40 | 0x7c6058 | — |
| block_41 | BlockNode | B41 | 0x7c60d0 | — |
| block_42 | BlockNode | B42 | 0x7c6160 | — |
| block_43 | BlockNode | B43 | 0x7c616c | — |
| block_44 | BlockNode | B44 | 0x7c6190 | — |
| block_45 | BlockNode | B45 | 0x7c617c | — |
| block_46 | BlockNode | B46 | 0x7c619c | — |
| block_47 | BlockNode | B47 | 0x7c6184 | — |
| block_48 | BlockNode | B48 | 0x7c61a0 | — |
| block_49 | BlockNode | B49 | 0x7c61d8 | — |
| block_50 | BlockNode | B50 | 0x7c620c | — |
| block_51 | BlockNode | B51 | 0x7c6294 | — |
| block_52 | BlockNode | B52 | 0x7c6294 | — |
| block_53 | BlockNode | B53 | 0x7c62bc | — |
| block_54 | BlockNode | B54 | 0x7c62ec | — |
| block_55 | BlockNode | B55 | 0x7c62f8 | — |
| block_56 | BlockNode | B56 | 0x7c6314 | — |
| block_57 | BlockNode | B57 | 0x7c6328 | — |
| block_58 | BlockNode | B58 | 0x7c6334 | — |
| block_59 | BlockNode | B59 | 0x7c6344 | — |
| block_60 | BlockNode | B60 | 0x7c6368 | — |
| block_61 | BlockNode | B61 | 0x7c6360 | — |
| block_62 | BlockNode | B62 | 0x7c643c | — |
| block_63 | BlockNode | B63 | 0x7c6448 | — |
| stmt_0 | StmtNode | load | 0x7c5d18 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c5d18 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (ram, 0xd9b378, 8), (const, 0x80, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7c5d1c | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7c5d1c | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c5d1c | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c5d1c | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c5d20 | 6 |
| expr_13 | ExprNode | (register, 0x107, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7c5d24 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c5d24 | 8 |
| expr_17 | ExprNode | (unique, 0x34700, 4) (unique, 0x47c00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c5d24 | 9 |
| expr_19 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000946, 4), (unique, 0x34700, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c5d24 | 10 |
| expr_21 | ExprNode | (unique, 0x10000946, 4) (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c5d28 | 11 |
| expr_23 | ExprNode | (register, 0x107, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c5d2c | 12 |
| expr_25 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7c5d30 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c5d30 | 14 |
| expr_29 | ExprNode | (unique, 0x34700, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c5d30 | 15 |
| expr_31 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000942, 4), (unique, 0x34700, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c5d30 | 16 |
| expr_33 | ExprNode | (unique, 0x10000942, 4) (unique, 0x48000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c5d34 | 17 |
| expr_35 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | call | 0x7c5d38 | 18 |
| expr_37 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c5d38 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x72, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c5d38 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x72, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c5d38 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff20, 1) (stack, 0xffffffffffffff20, 1), (const, 0x72, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c5d38 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff21, 1) (stack, 0xffffffffffffff21, 1), (const, 0x72, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c5d38 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (const, 0x72, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c5d38 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff23, 1) (stack, 0xffffffffffffff23, 1), (const, 0x72, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c5d38 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x72, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c5d38 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x72, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c5d38 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x72, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c5d38 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x72, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c5d38 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x72, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c5d38 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x72, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c5d38 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x72, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c5d38 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x72, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c5d38 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x72, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c5d38 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x72, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c5d38 | 35 |
| expr_71 | ExprNode | (ram, 0x98e228, 2) (ram, 0x98e228, 2), (const, 0x72, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c5d38 | 36 |
| expr_73 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x72, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c5d38 | 37 |
| expr_75 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x72, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c5d38 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x72, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c5d38 | 39 |
| expr_79 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x72, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c5d38 | 40 |
| expr_81 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x72, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c5d38 | 41 |
| expr_83 | ExprNode | (ram, 0xe21758, 4) (ram, 0xe21758, 4), (const, 0x72, 4) | — | — |
| stmt_84 | StmtNode | call | 0x7c5d44 | 42 |
| expr_85 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c5d44 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x78, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c5d44 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x78, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c5d44 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff20, 1) (stack, 0xffffffffffffff20, 1), (const, 0x78, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c5d44 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff21, 1) (stack, 0xffffffffffffff21, 1), (const, 0x78, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c5d44 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (const, 0x78, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c5d44 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff23, 1) (stack, 0xffffffffffffff23, 1), (const, 0x78, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c5d44 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x78, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c5d44 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x78, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c5d44 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x78, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c5d44 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x78, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c5d44 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x78, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c5d44 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x78, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c5d44 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x78, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c5d44 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x78, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c5d44 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x78, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c5d44 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x78, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c5d44 | 59 |
| expr_119 | ExprNode | (ram, 0x98e228, 2) (ram, 0x98e228, 2), (const, 0x78, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c5d44 | 60 |
| expr_121 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x78, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c5d44 | 61 |
| expr_123 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x78, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c5d44 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x78, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c5d44 | 63 |
| expr_127 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x78, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c5d44 | 64 |
| expr_129 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x78, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c5d44 | 65 |
| expr_131 | ExprNode | (ram, 0xe21758, 4) (ram, 0xe21758, 4), (const, 0x78, 4) | — | — |
| stmt_132 | StmtNode | call | 0x7c5d50 | 66 |
| expr_133 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c5d50 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x7c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c5d50 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x7c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c5d50 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff20, 1) (stack, 0xffffffffffffff20, 1), (const, 0x7c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c5d50 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff21, 1) (stack, 0xffffffffffffff21, 1), (const, 0x7c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c5d50 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (const, 0x7c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c5d50 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff23, 1) (stack, 0xffffffffffffff23, 1), (const, 0x7c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c5d50 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x7c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c5d50 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x7c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c5d50 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x7c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c5d50 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x7c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c5d50 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x7c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c5d50 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x7c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c5d50 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x7c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c5d50 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x7c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c5d50 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x7c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c5d50 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x7c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c5d50 | 83 |
| expr_167 | ExprNode | (ram, 0x98e228, 2) (ram, 0x98e228, 2), (const, 0x7c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c5d50 | 84 |
| expr_169 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c5d50 | 85 |
| expr_171 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x7c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c5d50 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x7c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c5d50 | 87 |
| expr_175 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x7c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c5d50 | 88 |
| expr_177 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x7c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c5d50 | 89 |
| expr_179 | ExprNode | (ram, 0xe21758, 4) (ram, 0xe21758, 4), (const, 0x7c, 4) | — | — |
| stmt_180 | StmtNode | call | 0x7c5d5c | 90 |
| expr_181 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c5d5c | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x80, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c5d5c | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x80, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c5d5c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff20, 1) (stack, 0xffffffffffffff20, 1), (const, 0x80, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c5d5c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff21, 1) (stack, 0xffffffffffffff21, 1), (const, 0x80, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c5d5c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (const, 0x80, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c5d5c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff23, 1) (stack, 0xffffffffffffff23, 1), (const, 0x80, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c5d5c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x80, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c5d5c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x80, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c5d5c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x80, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c5d5c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x80, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c5d5c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x80, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c5d5c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x80, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c5d5c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x80, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c5d5c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x80, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c5d5c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x80, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c5d5c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x80, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c5d5c | 107 |
| expr_215 | ExprNode | (ram, 0x98e228, 2) (ram, 0x98e228, 2), (const, 0x80, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c5d5c | 108 |
| expr_217 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x80, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c5d5c | 109 |
| expr_219 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x80, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c5d5c | 110 |
| expr_221 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x80, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c5d5c | 111 |
| expr_223 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x80, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c5d5c | 112 |
| expr_225 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x80, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c5d5c | 113 |
| expr_227 | ExprNode | (ram, 0xe21758, 4) (ram, 0xe21758, 4), (const, 0x80, 4) | — | — |
| stmt_228 | StmtNode | call | 0x7c5d68 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c5d68 | 115 |
| expr_231 | ExprNode | (unique, 0x10000982, 8) (register, 0x4000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c5d68 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x86, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c5d68 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x86, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c5d68 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff20, 1) (stack, 0xffffffffffffff20, 1), (const, 0x86, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c5d68 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff21, 1) (stack, 0xffffffffffffff21, 1), (const, 0x86, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c5d68 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (const, 0x86, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c5d68 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff23, 1) (stack, 0xffffffffffffff23, 1), (const, 0x86, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c5d68 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x86, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c5d68 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x86, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c5d68 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x86, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c5d68 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x86, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c5d68 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x86, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c5d68 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x86, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c5d68 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x86, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c5d68 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x86, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c5d68 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x86, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c5d68 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x86, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c5d68 | 132 |
| expr_265 | ExprNode | (ram, 0x98e228, 2) (ram, 0x98e228, 2), (const, 0x86, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c5d68 | 133 |
| expr_267 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x86, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c5d68 | 134 |
| expr_269 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x86, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c5d68 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x86, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c5d68 | 136 |
| expr_273 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x86, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c5d68 | 137 |
| expr_275 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x86, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c5d68 | 138 |
| expr_277 | ExprNode | (ram, 0xe21758, 4) (ram, 0xe21758, 4), (const, 0x86, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c5d68 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (unique, 0x10000982, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c5d6c | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (unique, 0x48000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c5d7c | 141 |
| expr_283 | ExprNode | (register, 0x5100, 4) (unique, 0x26500, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c5ddc | 142 |
| expr_285 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c5de0 | 143 |
| expr_287 | ExprNode | (register, 0x5120, 4) (unique, 0x26500, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c5dec | 144 |
| expr_289 | ExprNode | (register, 0x51a0, 4) (unique, 0x47c00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c5e04 | 145 |
| expr_291 | ExprNode | (unique, 0x1000021e, 1) (const, 0x1, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c5e0c | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c5e0c | 147 |
| expr_295 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c5e0c | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x7c5e0c | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x7c5e0c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff20, 1) (stack, 0xffffffffffffff20, 1), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x7c5e0c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff21, 1) (stack, 0xffffffffffffff21, 1), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x7c5e0c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x7c5e0c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff23, 1) (stack, 0xffffffffffffff23, 1), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x7c5e0c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x7c5e0c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x7c5e0c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x7c5e0c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x7c5e0c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x7c5e0c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x7c5e0c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x7c5e0c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x7c5e0c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x7c5e0c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x7c5e0c | 164 |
| expr_329 | ExprNode | (ram, 0x98e228, 2) (ram, 0x98e228, 2), (ram, 0x98e228, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c5e0c | 165 |
| expr_331 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c5e0c | 166 |
| expr_333 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c5e0c | 167 |
| expr_335 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c5e0c | 168 |
| expr_337 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c5e0c | 169 |
| expr_339 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (ram, 0xe21708, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c5e0c | 170 |
| expr_341 | ExprNode | (ram, 0xe21758, 4) (ram, 0xe21758, 4), (ram, 0xe21758, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c5e0c | 171 |
| expr_343 | ExprNode | (unique, 0x10000218, 1) (unique, 0x1000021e, 1), (unique, 0x10000219, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c5e0c | 172 |
| expr_345 | ExprNode | (unique, 0x10000232, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c5e0c | 173 |
| expr_347 | ExprNode | (register, 0x4098, 8) (unique, 0x10000232, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_348 | StmtNode | load | 0x7c5e14 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c5e14 | 175 |
| expr_351 | ExprNode | (unique, 0x1000024a, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c5e14 | 176 |
| expr_353 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x1000024a, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_354 | StmtNode | assignment | 0x7c5e14 | 177 |
| expr_355 | ExprNode | (register, 0x40b0, 8) (unique, 0x100005b2, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c5e18 | 178 |
| expr_357 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x7c5e18 | 179 |
| expr_359 | ExprNode | None (ram, 0x7c643c, 1), (unique, 0x31600, 1) | — | — |
| stmt_360 | StmtNode | load | 0x7c5e20 | 180 |
| expr_361 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c5e20 | 181 |
| expr_363 | ExprNode | (unique, 0x1000032a, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c5e20 | 182 |
| expr_365 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x1000032a, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_366 | StmtNode | assignment | 0x7c5e20 | 183 |
| expr_367 | ExprNode | (register, 0x40d0, 8) (unique, 0x100005c2, 8), (const, 0x3c, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c5e24 | 184 |
| expr_369 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x7c5e24 | 185 |
| expr_371 | ExprNode | None (ram, 0x7c5e34, 1), (unique, 0x31300, 1) | — | — |
| stmt_372 | StmtNode | load | 0x7c5e2c | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c5e2c | 187 |
| expr_375 | ExprNode | (unique, 0x1000031a, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c5e2c | 188 |
| expr_377 | ExprNode | (unique, 0x100005d2, 8) (unique, 0x1000031a, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_378 | StmtNode | assignment | 0x7c5e2c | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005d2, 8), (const, 0x3b, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c5e30 | 190 |
| expr_381 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x7c5e30 | 191 |
| expr_383 | ExprNode | None (ram, 0x7c643c, 1), (unique, 0x31500, 1) | — | — |
| stmt_384 | StmtNode | load | 0x7c5e38 | 192 |
| expr_385 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c5e38 | 193 |
| expr_387 | ExprNode | (unique, 0x1000035a, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c5e38 | 194 |
| expr_389 | ExprNode | (unique, 0x100005e2, 8) (unique, 0x1000035a, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_390 | StmtNode | assignment | 0x7c5e38 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005e2, 8), (const, 0x48, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c5e3c | 196 |
| expr_393 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x7c5e3c | 197 |
| expr_395 | ExprNode | None (ram, 0x7c5e98, 1), (unique, 0x31600, 1) | — | — |
| stmt_396 | StmtNode | load | 0x7c5e40 | 198 |
| expr_397 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003b2, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c5e40 | 199 |
| expr_399 | ExprNode | (unique, 0x100003b2, 8) (register, 0x40a0, 8), (const, 0x5a, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c5e44 | 200 |
| expr_401 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000098a, 1), (const, 0x7, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c5e44 | 201 |
| expr_403 | ExprNode | (unique, 0x1000098a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c5e48 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x7c5e4c | 203 |
| expr_407 | ExprNode | None (ram, 0x7c5e64, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | load | 0x7c5e50 | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000098b, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c5e50 | 205 |
| expr_411 | ExprNode | (unique, 0x1000071c, 8) (register, 0x40a0, 8), (const, 0x13, 8), (const, 0x60... | — | — |
| stmt_412 | StmtNode | assignment | 0x7c5e50 | 206 |
| expr_413 | ExprNode | (unique, 0x10000724, 8) (unique, 0x1000071c, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c5e50 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000724, 8), (const, 0x18, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c5e50 | 208 |
| expr_417 | ExprNode | (unique, 0x1000098b, 8) (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c5e54 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x7c5e58 | 210 |
| expr_421 | ExprNode | None (ram, 0x7c5e64, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c5e5c | 211 |
| expr_423 | ExprNode | (unique, 0x10000734, 8) (register, 0x40a0, 8), (const, 0x14, 8), (const, 0x60... | — | — |
| stmt_424 | StmtNode | assignment | 0x7c5e5c | 212 |
| expr_425 | ExprNode | (unique, 0x1000099b, 8) (unique, 0x10000734, 8), (const, 0x30, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c5e5c | 213 |
| expr_427 | ExprNode | (unique, 0x100003da, 8) (unique, 0x1000099b, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x7c5e60 | 214 |
| expr_429 | ExprNode | None (ram, 0x7c5e84, 1) | — | — |
| stmt_430 | StmtNode | load | 0x7c5e64 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c5e64 | 216 |
| expr_433 | ExprNode | (unique, 0x10000744, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c5e64 | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c5d18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7c5d18 | (unique, 0xc200, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (ram, 0xd9b378, 8), (const, 0x80, 8) | inferred |
| 2 | 0x7c5d1c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x7c5d1c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x7c5d1c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7c5d1c | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x7c5d20 | (register, 0x107, 1) = int_sless((unique, 0x47c00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x7c5d24 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 8 | 0x7c5d24 | (unique, 0x34700, 4) = (unique, 0x47c00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x47c00, 4), (const, 0x1, 4) | exact |
| 9 | 0x7c5d24 | (unique, 0x34700, 4) = phi((unique, 0x10000946, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000946, 4), (unique, 0x34700, 4) | inferred |
| 10 | 0x7c5d24 | (unique, 0x10000946, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000946, 4) | (unique, 0x47c00, 4) | inferred |
| 11 | 0x7c5d28 | (register, 0x107, 1) = int_sless((unique, 0x48000, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x7c5d2c | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 13 | 0x7c5d30 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 14 | 0x7c5d30 | (unique, 0x34700, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 15 | 0x7c5d30 | (unique, 0x34700, 4) = phi((unique, 0x10000942, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000942, 4), (unique, 0x34700, 4) | inferred |
| 16 | 0x7c5d30 | (unique, 0x10000942, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000942, 4) | (unique, 0x48000, 4) | inferred |
| 17 | 0x7c5d34 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 18 | 0x7c5d38 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 19 | 0x7c5d38 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x72, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x72, 4) | inferred |
| 20 | 0x7c5d38 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x72, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x72, 4) | inferred |
| 21 | 0x7c5d38 | (stack, 0xffffffffffffff20, 1) = indirect((stack, 0xffffffffffffff20, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff20, 1) | (stack, 0xffffffffffffff20, 1), (const, 0x72, 4) | inferred |
| 22 | 0x7c5d38 | (stack, 0xffffffffffffff21, 1) = indirect((stack, 0xffffffffffffff21, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff21, 1) | (stack, 0xffffffffffffff21, 1), (const, 0x72, 4) | inferred |
| 23 | 0x7c5d38 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x72, 4) | inferred |
| 24 | 0x7c5d38 | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0x72, 4) | inferred |
| 25 | 0x7c5d38 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x72, 4) | inferred |
| 26 | 0x7c5d38 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x72, 4) | inferred |
| 27 | 0x7c5d38 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x72, 4) | inferred |
| 28 | 0x7c5d38 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x72, 4) | inferred |
| 29 | 0x7c5d38 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x72, 4) | inferred |
| 30 | 0x7c5d38 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x72, 4) | inferred |
| 31 | 0x7c5d38 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x72, 4) | inferred |
| 32 | 0x7c5d38 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x72, 4) | inferred |
| 33 | 0x7c5d38 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x72, 4) | inferred |
| 34 | 0x7c5d38 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x72, 4) | inferred |
| 35 | 0x7c5d38 | (ram, 0x98e228, 2) = indirect((ram, 0x98e228, 2), (const, 0x72, 4)) | (ram, 0x98e228, 2) | (ram, 0x98e228, 2), (const, 0x72, 4) | inferred |
| 36 | 0x7c5d38 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x72, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x72, 4) | inferred |
| 37 | 0x7c5d38 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x72, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x72, 4) | inferred |
| 38 | 0x7c5d38 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x72, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x72, 4) | inferred |
| 39 | 0x7c5d38 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x72, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x72, 4) | inferred |
| 40 | 0x7c5d38 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x72, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x72, 4) | inferred |
| 41 | 0x7c5d38 | (ram, 0xe21758, 4) = indirect((ram, 0xe21758, 4), (const, 0x72, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (const, 0x72, 4) | inferred |
| 42 | 0x7c5d44 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 43 | 0x7c5d44 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x78, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x78, 4) | inferred |
| 44 | 0x7c5d44 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x78, 4) | inferred |
| 45 | 0x7c5d44 | (stack, 0xffffffffffffff20, 1) = indirect((stack, 0xffffffffffffff20, 1), (const, 0x78, 4)) | (stack, 0xffffffffffffff20, 1) | (stack, 0xffffffffffffff20, 1), (const, 0x78, 4) | inferred |
| 46 | 0x7c5d44 | (stack, 0xffffffffffffff21, 1) = indirect((stack, 0xffffffffffffff21, 1), (const, 0x78, 4)) | (stack, 0xffffffffffffff21, 1) | (stack, 0xffffffffffffff21, 1), (const, 0x78, 4) | inferred |
| 47 | 0x7c5d44 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x78, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x78, 4) | inferred |
| 48 | 0x7c5d44 | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0x78, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0x78, 4) | inferred |
| 49 | 0x7c5d44 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x78, 4) | inferred |
| 50 | 0x7c5d44 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x78, 4) | inferred |
| 51 | 0x7c5d44 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x78, 4) | inferred |
| 52 | 0x7c5d44 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x78, 4) | inferred |
| 53 | 0x7c5d44 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x78, 4) | inferred |
| 54 | 0x7c5d44 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x78, 4) | inferred |
| 55 | 0x7c5d44 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x78, 4) | inferred |
| 56 | 0x7c5d44 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x78, 4) | inferred |
| 57 | 0x7c5d44 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x78, 4) | inferred |
| 58 | 0x7c5d44 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x78, 4) | inferred |
| 59 | 0x7c5d44 | (ram, 0x98e228, 2) = indirect((ram, 0x98e228, 2), (const, 0x78, 4)) | (ram, 0x98e228, 2) | (ram, 0x98e228, 2), (const, 0x78, 4) | inferred |
| 60 | 0x7c5d44 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x78, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x78, 4) | inferred |
| 61 | 0x7c5d44 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x78, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x78, 4) | inferred |
| 62 | 0x7c5d44 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x78, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x78, 4) | inferred |
| 63 | 0x7c5d44 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x78, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x78, 4) | inferred |
| 64 | 0x7c5d44 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x78, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x78, 4) | inferred |
| 65 | 0x7c5d44 | (ram, 0xe21758, 4) = indirect((ram, 0xe21758, 4), (const, 0x78, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (const, 0x78, 4) | inferred |
| 66 | 0x7c5d50 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 67 | 0x7c5d50 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x7c, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x7c, 4) | inferred |
| 68 | 0x7c5d50 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x7c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x7c, 4) | inferred |
| 69 | 0x7c5d50 | (stack, 0xffffffffffffff20, 1) = indirect((stack, 0xffffffffffffff20, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff20, 1) | (stack, 0xffffffffffffff20, 1), (const, 0x7c, 4) | inferred |
| 70 | 0x7c5d50 | (stack, 0xffffffffffffff21, 1) = indirect((stack, 0xffffffffffffff21, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff21, 1) | (stack, 0xffffffffffffff21, 1), (const, 0x7c, 4) | inferred |
| 71 | 0x7c5d50 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x7c, 4) | inferred |
| 72 | 0x7c5d50 | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0x7c, 4) | inferred |
| 73 | 0x7c5d50 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x7c, 4) | inferred |
| 74 | 0x7c5d50 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x7c, 4) | inferred |
| 75 | 0x7c5d50 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x7c, 4) | inferred |
| 76 | 0x7c5d50 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x7c, 4) | inferred |
| 77 | 0x7c5d50 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x7c, 4) | inferred |
| 78 | 0x7c5d50 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x7c, 4) | inferred |
| 79 | 0x7c5d50 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x7c, 4) | inferred |
| 80 | 0x7c5d50 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x7c, 4) | inferred |
| 81 | 0x7c5d50 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x7c, 4) | inferred |
| 82 | 0x7c5d50 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7c, 4) | inferred |
| 83 | 0x7c5d50 | (ram, 0x98e228, 2) = indirect((ram, 0x98e228, 2), (const, 0x7c, 4)) | (ram, 0x98e228, 2) | (ram, 0x98e228, 2), (const, 0x7c, 4) | inferred |
| 84 | 0x7c5d50 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7c, 4) | inferred |
| 85 | 0x7c5d50 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x7c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x7c, 4) | inferred |
| 86 | 0x7c5d50 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x7c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x7c, 4) | inferred |
| 87 | 0x7c5d50 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x7c, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x7c, 4) | inferred |
| 88 | 0x7c5d50 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x7c, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x7c, 4) | inferred |
| 89 | 0x7c5d50 | (ram, 0xe21758, 4) = indirect((ram, 0xe21758, 4), (const, 0x7c, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (const, 0x7c, 4) | inferred |
| 90 | 0x7c5d5c | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 91 | 0x7c5d5c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x80, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x80, 4) | inferred |
| 92 | 0x7c5d5c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x80, 4) | inferred |
| 93 | 0x7c5d5c | (stack, 0xffffffffffffff20, 1) = indirect((stack, 0xffffffffffffff20, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff20, 1) | (stack, 0xffffffffffffff20, 1), (const, 0x80, 4) | inferred |
| 94 | 0x7c5d5c | (stack, 0xffffffffffffff21, 1) = indirect((stack, 0xffffffffffffff21, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff21, 1) | (stack, 0xffffffffffffff21, 1), (const, 0x80, 4) | inferred |
| 95 | 0x7c5d5c | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x80, 4) | inferred |
| 96 | 0x7c5d5c | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0x80, 4) | inferred |
| 97 | 0x7c5d5c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x80, 4) | inferred |
| 98 | 0x7c5d5c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x80, 4) | inferred |
| 99 | 0x7c5d5c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x80, 4) | inferred |
| 100 | 0x7c5d5c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x80, 4) | inferred |
| 101 | 0x7c5d5c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x80, 4) | inferred |
| 102 | 0x7c5d5c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x80, 4) | inferred |
| 103 | 0x7c5d5c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x80, 4) | inferred |
| 104 | 0x7c5d5c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x80, 4) | inferred |
| 105 | 0x7c5d5c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x80, 4) | inferred |
| 106 | 0x7c5d5c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x80, 4) | inferred |
| 107 | 0x7c5d5c | (ram, 0x98e228, 2) = indirect((ram, 0x98e228, 2), (const, 0x80, 4)) | (ram, 0x98e228, 2) | (ram, 0x98e228, 2), (const, 0x80, 4) | inferred |
| 108 | 0x7c5d5c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x80, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x80, 4) | inferred |
| 109 | 0x7c5d5c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x80, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x80, 4) | inferred |
| 110 | 0x7c5d5c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x80, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x80, 4) | inferred |
| 111 | 0x7c5d5c | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x80, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x80, 4) | inferred |
| 112 | 0x7c5d5c | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x80, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x80, 4) | inferred |
| 113 | 0x7c5d5c | (ram, 0xe21758, 4) = indirect((ram, 0xe21758, 4), (const, 0x80, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (const, 0x80, 4) | inferred |
| 114 | 0x7c5d68 | (register, 0x4000, 4) = (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) | (register, 0x4000, 4) | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 115 | 0x7c5d68 | (unique, 0x10000982, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000982, 8) | (register, 0x4000, 4) | inferred |
| 116 | 0x7c5d68 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x86, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x86, 4) | inferred |
| 117 | 0x7c5d68 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x86, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x86, 4) | inferred |
| 118 | 0x7c5d68 | (stack, 0xffffffffffffff20, 1) = indirect((stack, 0xffffffffffffff20, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffff20, 1) | (stack, 0xffffffffffffff20, 1), (const, 0x86, 4) | inferred |
| 119 | 0x7c5d68 | (stack, 0xffffffffffffff21, 1) = indirect((stack, 0xffffffffffffff21, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffff21, 1) | (stack, 0xffffffffffffff21, 1), (const, 0x86, 4) | inferred |
| 120 | 0x7c5d68 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x86, 4) | inferred |
| 121 | 0x7c5d68 | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0x86, 4) | inferred |
| 122 | 0x7c5d68 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x86, 4) | inferred |
| 123 | 0x7c5d68 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x86, 4) | inferred |
| 124 | 0x7c5d68 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x86, 4) | inferred |
| 125 | 0x7c5d68 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x86, 4) | inferred |
| 126 | 0x7c5d68 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x86, 4) | inferred |
| 127 | 0x7c5d68 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x86, 4) | inferred |
| 128 | 0x7c5d68 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x86, 4) | inferred |
| 129 | 0x7c5d68 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x86, 4) | inferred |
| 130 | 0x7c5d68 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x86, 4) | inferred |
| 131 | 0x7c5d68 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x86, 4) | inferred |
| 132 | 0x7c5d68 | (ram, 0x98e228, 2) = indirect((ram, 0x98e228, 2), (const, 0x86, 4)) | (ram, 0x98e228, 2) | (ram, 0x98e228, 2), (const, 0x86, 4) | inferred |
| 133 | 0x7c5d68 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x86, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x86, 4) | inferred |
| 134 | 0x7c5d68 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x86, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x86, 4) | inferred |
| 135 | 0x7c5d68 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x86, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x86, 4) | inferred |
| 136 | 0x7c5d68 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x86, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x86, 4) | inferred |
| 137 | 0x7c5d68 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x86, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x86, 4) | inferred |
| 138 | 0x7c5d68 | (ram, 0xe21758, 4) = indirect((ram, 0xe21758, 4), (const, 0x86, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (const, 0x86, 4) | inferred |
| 139 | 0x7c5d68 | (register, 0x4000, 8) = cast((unique, 0x10000982, 8)) | (register, 0x4000, 8) | (unique, 0x10000982, 8) | inferred |
| 140 | 0x7c5d6c | (register, 0x5000, 4) = int2float((unique, 0x48000, 4)) | (register, 0x5000, 4) | (unique, 0x48000, 4) | inferred |
| 141 | 0x7c5d7c | (register, 0x5100, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5100, 4) | (unique, 0x26500, 4) | inferred |
| 142 | 0x7c5ddc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 143 | 0x7c5de0 | (register, 0x5120, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5120, 4) | (unique, 0x26500, 4) | inferred |
| 144 | 0x7c5dec | (register, 0x51a0, 4) = int2float((unique, 0x47c00, 4)) | (register, 0x51a0, 4) | (unique, 0x47c00, 4) | inferred |
| 145 | 0x7c5e04 | (unique, 0x1000021e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000021e, 1) | (const, 0x1, 1) | inferred |
| 146 | 0x7c5e0c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x7c5e0c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 148 | 0x7c5e0c | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 149 | 0x7c5e0c | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 150 | 0x7c5e0c | (stack, 0xffffffffffffff20, 1) = phi((stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1)) | (stack, 0xffffffffffffff20, 1) | (stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1) | inferred |
| 151 | 0x7c5e0c | (stack, 0xffffffffffffff21, 1) = phi((stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1)) | (stack, 0xffffffffffffff21, 1) | (stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1) | inferred |
| 152 | 0x7c5e0c | (stack, 0xffffffffffffff22, 1) = phi((stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1) | inferred |
| 153 | 0x7c5e0c | (stack, 0xffffffffffffff23, 1) = phi((stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1) | inferred |
| 154 | 0x7c5e0c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 155 | 0x7c5e0c | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 156 | 0x7c5e0c | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 157 | 0x7c5e0c | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 158 | 0x7c5e0c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 159 | 0x7c5e0c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 160 | 0x7c5e0c | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 161 | 0x7c5e0c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 162 | 0x7c5e0c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 163 | 0x7c5e0c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 164 | 0x7c5e0c | (ram, 0x98e228, 2) = phi((ram, 0x98e228, 2), (ram, 0x98e228, 2)) | (ram, 0x98e228, 2) | (ram, 0x98e228, 2), (ram, 0x98e228, 2) | inferred |
| 165 | 0x7c5e0c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 166 | 0x7c5e0c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 167 | 0x7c5e0c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 168 | 0x7c5e0c | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 169 | 0x7c5e0c | (ram, 0xe21708, 4) = phi((ram, 0xe21708, 4), (ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (ram, 0xe21708, 4) | inferred |
| 170 | 0x7c5e0c | (ram, 0xe21758, 4) = phi((ram, 0xe21758, 4), (ram, 0xe21758, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (ram, 0xe21758, 4) | inferred |
| 171 | 0x7c5e0c | (unique, 0x10000218, 1) = phi((unique, 0x1000021e, 1), (unique, 0x10000219, 1)) | (unique, 0x10000218, 1) | (unique, 0x1000021e, 1), (unique, 0x10000219, 1) | inferred |
| 172 | 0x7c5e0c | (unique, 0x10000232, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000232, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 173 | 0x7c5e0c | (register, 0x4098, 8) = ptradd((unique, 0x10000232, 8), (register, 0x40b8, 8), (const, 0x50, 8)) | (register, 0x4098, 8) | (unique, 0x10000232, 8), (register, 0x40b8, 8), (const, 0x50, 8) | inferred |
| 174 | 0x7c5e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 175 | 0x7c5e14 | (unique, 0x1000024a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x1000024a, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 176 | 0x7c5e14 | (unique, 0x100005b2, 8) = ptradd((unique, 0x1000024a, 8), (register, 0x40b8, 8), (const, 0x50, 8)) | (unique, 0x100005b2, 8) | (unique, 0x1000024a, 8), (register, 0x40b8, 8), (const, 0x50, 8) | inferred |
| 177 | 0x7c5e14 | (register, 0x40b0, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (unique, 0x100005b2, 8), (const, 0x10, 8) | inferred |
| 178 | 0x7c5e18 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7c5e18 | if ((unique, 0x31600, 1)) goto (ram, 0x7c643c, 1) |  | (ram, 0x7c643c, 1), (unique, 0x31600, 1) | inferred |
| 180 | 0x7c5e20 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 181 | 0x7c5e20 | (unique, 0x1000032a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x1000032a, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 182 | 0x7c5e20 | (unique, 0x100005c2, 8) = ptradd((unique, 0x1000032a, 8), (register, 0x40b8, 8), (const, 0x50, 8)) | (unique, 0x100005c2, 8) | (unique, 0x1000032a, 8), (register, 0x40b8, 8), (const, 0x50, 8) | inferred |
| 183 | 0x7c5e20 | (register, 0x40d0, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x3c, 8)) | (register, 0x40d0, 8) | (unique, 0x100005c2, 8), (const, 0x3c, 8) | inferred |
| 184 | 0x7c5e24 | (unique, 0x31300, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 185 | 0x7c5e24 | if ((unique, 0x31300, 1)) goto (ram, 0x7c5e34, 1) |  | (ram, 0x7c5e34, 1), (unique, 0x31300, 1) | inferred |
| 186 | 0x7c5e2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 187 | 0x7c5e2c | (unique, 0x1000031a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x1000031a, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 188 | 0x7c5e2c | (unique, 0x100005d2, 8) = ptradd((unique, 0x1000031a, 8), (register, 0x40b8, 8), (const, 0x50, 8)) | (unique, 0x100005d2, 8) | (unique, 0x1000031a, 8), (register, 0x40b8, 8), (const, 0x50, 8) | inferred |
| 189 | 0x7c5e2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d2, 8), (const, 0x3b, 8) | inferred |
| 190 | 0x7c5e30 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 191 | 0x7c5e30 | if ((unique, 0x31500, 1)) goto (ram, 0x7c643c, 1) |  | (ram, 0x7c643c, 1), (unique, 0x31500, 1) | inferred |
| 192 | 0x7c5e38 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x7c5e38 | (unique, 0x1000035a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x1000035a, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 194 | 0x7c5e38 | (unique, 0x100005e2, 8) = ptradd((unique, 0x1000035a, 8), (register, 0x40b8, 8), (const, 0x50, 8)) | (unique, 0x100005e2, 8) | (unique, 0x1000035a, 8), (register, 0x40b8, 8), (const, 0x50, 8) | inferred |
| 195 | 0x7c5e38 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e2, 8), (const, 0x48, 8) | inferred |
| 196 | 0x7c5e3c | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7c5e3c | if ((unique, 0x31600, 1)) goto (ram, 0x7c5e98, 1) |  | (ram, 0x7c5e98, 1), (unique, 0x31600, 1) | inferred |
| 198 | 0x7c5e40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003b2, 8) | exact |
| 199 | 0x7c5e40 | (unique, 0x100003b2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x5a, 8)) | (unique, 0x100003b2, 8) | (register, 0x40a0, 8), (const, 0x5a, 8) | inferred |
| 200 | 0x7c5e44 | (unique, 0x24300, 1) = int_and((unique, 0x1000098a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000098a, 1), (const, 0x7, 1) | inferred |
| 201 | 0x7c5e44 | (unique, 0x1000098a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000098a, 1) | (unique, 0x4a100, 1) | inferred |
| 202 | 0x7c5e48 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 203 | 0x7c5e4c | if ((register, 0x108, 1)) goto (ram, 0x7c5e64, 1) |  | (ram, 0x7c5e64, 1), (register, 0x108, 1) | inferred |
| 204 | 0x7c5e50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000098b, 8) | exact |
| 205 | 0x7c5e50 | (unique, 0x1000071c, 8) = ptradd((register, 0x40a0, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x1000071c, 8) | (register, 0x40a0, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 206 | 0x7c5e50 | (unique, 0x10000724, 8) = ptrsub((unique, 0x1000071c, 8), (const, 0x0, 8)) | (unique, 0x10000724, 8) | (unique, 0x1000071c, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7c5e50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000724, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000724, 8), (const, 0x18, 8) | inferred |
| 208 | 0x7c5e50 | (unique, 0x1000098b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000098b, 8) | (unique, 0xc000, 8) | inferred |
| 209 | 0x7c5e54 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 210 | 0x7c5e58 | if ((register, 0x108, 1)) goto (ram, 0x7c5e64, 1) |  | (ram, 0x7c5e64, 1), (register, 0x108, 1) | inferred |
| 211 | 0x7c5e5c | (unique, 0x10000734, 8) = ptradd((register, 0x40a0, 8), (const, 0x14, 8), (const, 0x60, 8)) | (unique, 0x10000734, 8) | (register, 0x40a0, 8), (const, 0x14, 8), (const, 0x60, 8) | inferred |
| 212 | 0x7c5e5c | (unique, 0x1000099b, 8) = ptrsub((unique, 0x10000734, 8), (const, 0x30, 8)) | (unique, 0x1000099b, 8) | (unique, 0x10000734, 8), (const, 0x30, 8) | inferred |
| 213 | 0x7c5e5c | (unique, 0x100003da, 8) = cast((unique, 0x1000099b, 8)) | (unique, 0x100003da, 8) | (unique, 0x1000099b, 8) | inferred |
| 214 | 0x7c5e60 | branch((ram, 0x7c5e84, 1)) |  | (ram, 0x7c5e84, 1) | inferred |
| 215 | 0x7c5e64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x7c5e64 | (unique, 0x10000744, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000744, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7c5e64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000744, 8), (const, 0x18, 8) | inferred |
| 218 | 0x7c5e68 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7c5e68 | if ((unique, 0x31400, 1)) goto (ram, 0x7c5e84, 1) |  | (ram, 0x7c5e84, 1), (unique, 0x31400, 1) | inferred |
| 220 | 0x7c5e70 | (ram, 0x325610, 8)((unique, 0x10000993, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000993, 8) | inferred |
| 221 | 0x7c5e70 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x70a, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x70a, 4) | inferred |
| 222 | 0x7c5e70 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x70a, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x70a, 4) | inferred |
| 223 | 0x7c5e70 | (stack, 0xffffffffffffff20, 1) = indirect((stack, 0xffffffffffffff20, 1), (const, 0x70a, 4)) | (stack, 0xffffffffffffff20, 1) | (stack, 0xffffffffffffff20, 1), (const, 0x70a, 4) | inferred |
| 224 | 0x7c5e70 | (stack, 0xffffffffffffff21, 1) = indirect((stack, 0xffffffffffffff21, 1), (const, 0x70a, 4)) | (stack, 0xffffffffffffff21, 1) | (stack, 0xffffffffffffff21, 1), (const, 0x70a, 4) | inferred |
| 225 | 0x7c5e70 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x70a, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x70a, 4) | inferred |
| 226 | 0x7c5e70 | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0x70a, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0x70a, 4) | inferred |
| 227 | 0x7c5e70 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x70a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x70a, 4) | inferred |
| 228 | 0x7c5e70 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x70a, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x70a, 4) | inferred |
| 229 | 0x7c5e70 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x70a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x70a, 4) | inferred |
| 230 | 0x7c5e70 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x70a, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x70a, 4) | inferred |
| 231 | 0x7c5e70 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x70a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x70a, 4) | inferred |
| 232 | 0x7c5e70 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x70a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x70a, 4) | inferred |
| 233 | 0x7c5e70 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x70a, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x70a, 4) | inferred |
| 234 | 0x7c5e70 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x70a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x70a, 4) | inferred |
| 235 | 0x7c5e70 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x70a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x70a, 4) | inferred |
| 236 | 0x7c5e70 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x70a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x70a, 4) | inferred |
| 237 | 0x7c5e70 | (ram, 0x98e228, 2) = indirect((ram, 0x98e228, 2), (const, 0x70a, 4)) | (ram, 0x98e228, 2) | (ram, 0x98e228, 2), (const, 0x70a, 4) | inferred |
| 238 | 0x7c5e70 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x70a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x70a, 4) | inferred |
| 239 | 0x7c5e70 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x70a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x70a, 4) | inferred |
| 240 | 0x7c5e70 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x70a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x70a, 4) | inferred |
| 241 | 0x7c5e70 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x70a, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x70a, 4) | inferred |
| 242 | 0x7c5e70 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x70a, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x70a, 4) | inferred |
| 243 | 0x7c5e70 | (ram, 0xe21758, 4) = indirect((ram, 0xe21758, 4), (const, 0x70a, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (const, 0x70a, 4) | inferred |
| 244 | 0x7c5e70 | (unique, 0x10000993, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000993, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 245 | 0x7c5e74 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x7c5e74 | (unique, 0x10000754, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 247 | 0x7c5e74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000754, 8), (const, 0x18, 8) | inferred |
| 248 | 0x7c5e78 | (unique, 0x10000764, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000764, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7c5e78 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000764, 8), (const, 0x8, 8) | inferred |
| 250 | 0x7c5e7c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 251 | 0x7c5e7c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x715, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x715, 4) | inferred |
| 252 | 0x7c5e7c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x715, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x715, 4) | inferred |
| 253 | 0x7c5e7c | (stack, 0xffffffffffffff20, 1) = indirect((stack, 0xffffffffffffff20, 1), (const, 0x715, 4)) | (stack, 0xffffffffffffff20, 1) | (stack, 0xffffffffffffff20, 1), (const, 0x715, 4) | inferred |
| 254 | 0x7c5e7c | (stack, 0xffffffffffffff21, 1) = indirect((stack, 0xffffffffffffff21, 1), (const, 0x715, 4)) | (stack, 0xffffffffffffff21, 1) | (stack, 0xffffffffffffff21, 1), (const, 0x715, 4) | inferred |
| 255 | 0x7c5e7c | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x715, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x715, 4) | inferred |
| 256 | 0x7c5e7c | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0x715, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0x715, 4) | inferred |
| 257 | 0x7c5e7c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x715, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x715, 4) | inferred |
| 258 | 0x7c5e7c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x715, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x715, 4) | inferred |
| 259 | 0x7c5e7c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x715, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x715, 4) | inferred |
| 260 | 0x7c5e7c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x715, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x715, 4) | inferred |
| 261 | 0x7c5e7c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x715, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x715, 4) | inferred |
| 262 | 0x7c5e7c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x715, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x715, 4) | inferred |
| 263 | 0x7c5e7c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x715, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x715, 4) | inferred |
| 264 | 0x7c5e7c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x715, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x715, 4) | inferred |
| 265 | 0x7c5e7c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x715, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x715, 4) | inferred |
| 266 | 0x7c5e7c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x715, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x715, 4) | inferred |
| 267 | 0x7c5e7c | (ram, 0x98e228, 2) = indirect((ram, 0x98e228, 2), (const, 0x715, 4)) | (ram, 0x98e228, 2) | (ram, 0x98e228, 2), (const, 0x715, 4) | inferred |
| 268 | 0x7c5e7c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x715, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x715, 4) | inferred |
| 269 | 0x7c5e7c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x715, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x715, 4) | inferred |
| 270 | 0x7c5e7c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x715, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x715, 4) | inferred |
| 271 | 0x7c5e7c | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x715, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x715, 4) | inferred |
| 272 | 0x7c5e7c | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x715, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x715, 4) | inferred |
| 273 | 0x7c5e7c | (ram, 0xe21758, 4) = indirect((ram, 0xe21758, 4), (const, 0x715, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (const, 0x715, 4) | inferred |
| 274 | 0x7c5e80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x7c5e80 | (unique, 0x10000774, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000774, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7c5e80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000774, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000774, 8), (const, 0x18, 8) | inferred |
| 277 | 0x7c5e84 | (register, 0x4000, 8) = phi((unique, 0x100003da, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100003da, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 278 | 0x7c5e84 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (st... | inferred |
| 279 | 0x7c5e84 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 280 | 0x7c5e84 | (stack, 0xffffffffffffff20, 1) = phi((stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1)) | (stack, 0xffffffffffffff20, 1) | (stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1), (st... | inferred |
| 281 | 0x7c5e84 | (stack, 0xffffffffffffff21, 1) = phi((stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1)) | (stack, 0xffffffffffffff21, 1) | (stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1), (st... | inferred |
| 282 | 0x7c5e84 | (stack, 0xffffffffffffff22, 1) = phi((stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (st... | inferred |
| 283 | 0x7c5e84 | (stack, 0xffffffffffffff23, 1) = phi((stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (st... | inferred |
| 284 | 0x7c5e84 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 285 | 0x7c5e84 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (st... | inferred |
| 286 | 0x7c5e84 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 287 | 0x7c5e84 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 288 | 0x7c5e84 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 289 | 0x7c5e84 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 290 | 0x7c5e84 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 291 | 0x7c5e84 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 292 | 0x7c5e84 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 293 | 0x7c5e84 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 294 | 0x7c5e84 | (ram, 0x98e228, 2) = phi((ram, 0x98e228, 2), (ram, 0x98e228, 2), (ram, 0x98e228, 2)) | (ram, 0x98e228, 2) | (ram, 0x98e228, 2), (ram, 0x98e228, 2), (ram, 0x98e228, 2) | inferred |
| 295 | 0x7c5e84 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 296 | 0x7c5e84 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 297 | 0x7c5e84 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 298 | 0x7c5e84 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 299 | 0x7c5e84 | (ram, 0xe21708, 4) = phi((ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4) | inferred |
| 300 | 0x7c5e84 | (ram, 0xe21758, 4) = phi((ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4) | inferred |
| 301 | 0x7c5e88 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100009a3, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009a3, 8) | inferred |
| 302 | 0x7c5e88 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 303 | 0x7c5e88 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x13c, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x13c, 4) | inferred |
| 304 | 0x7c5e88 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x13c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x13c, 4) | inferred |
| 305 | 0x7c5e88 | (stack, 0xffffffffffffff20, 1) = indirect((stack, 0xffffffffffffff20, 1), (const, 0x13c, 4)) | (stack, 0xffffffffffffff20, 1) | (stack, 0xffffffffffffff20, 1), (const, 0x13c, 4) | inferred |
| 306 | 0x7c5e88 | (stack, 0xffffffffffffff21, 1) = indirect((stack, 0xffffffffffffff21, 1), (const, 0x13c, 4)) | (stack, 0xffffffffffffff21, 1) | (stack, 0xffffffffffffff21, 1), (const, 0x13c, 4) | inferred |
| 307 | 0x7c5e88 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x13c, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x13c, 4) | inferred |
| 308 | 0x7c5e88 | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0x13c, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0x13c, 4) | inferred |
| 309 | 0x7c5e88 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x13c, 4) | inferred |
| 310 | 0x7c5e88 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x13c, 4) | inferred |
| 311 | 0x7c5e88 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x13c, 4) | inferred |
| 312 | 0x7c5e88 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x13c, 4) | inferred |
| 313 | 0x7c5e88 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x13c, 4) | inferred |
| 314 | 0x7c5e88 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x13c, 4) | inferred |
| 315 | 0x7c5e88 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x13c, 4) | inferred |
| 316 | 0x7c5e88 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x13c, 4) | inferred |
| 317 | 0x7c5e88 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x13c, 4) | inferred |
| 318 | 0x7c5e88 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x13c, 4) | inferred |
| 319 | 0x7c5e88 | (ram, 0x98e228, 2) = indirect((ram, 0x98e228, 2), (const, 0x13c, 4)) | (ram, 0x98e228, 2) | (ram, 0x98e228, 2), (const, 0x13c, 4) | inferred |
| 320 | 0x7c5e88 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x13c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x13c, 4) | inferred |
| 321 | 0x7c5e88 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x13c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x13c, 4) | inferred |
| 322 | 0x7c5e88 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x13c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x13c, 4) | inferred |
| 323 | 0x7c5e88 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x13c, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x13c, 4) | inferred |
| 324 | 0x7c5e88 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x13c, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x13c, 4) | inferred |
| 325 | 0x7c5e88 | (ram, 0xe21758, 4) = indirect((ram, 0xe21758, 4), (const, 0x13c, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (const, 0x13c, 4) | inferred |
| 326 | 0x7c5e88 | (unique, 0x100009a3, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x100009a3, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 327 | 0x7c5e8c | (stack, 0xffffffffffffff38, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff38, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 328 | 0x7c5e94 | branch((ram, 0x7c5ea8, 1)) |  | (ram, 0x7c5ea8, 1) | inferred |
| 329 | 0x7c5e98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 330 | 0x7c5e98 | (unique, 0x1000023a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x1000023a, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 331 | 0x7c5e98 | (unique, 0x100005f2, 8) = ptradd((unique, 0x1000023a, 8), (register, 0x40b8, 8), (const, 0x50, 8)) | (unique, 0x100005f2, 8) | (unique, 0x1000023a, 8), (register, 0x40b8, 8), (const, 0x50, 8) | inferred |
| 332 | 0x7c5e98 | (unique, 0x100005fa, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x0, 8)) | (unique, 0x100005fa, 8) | (unique, 0x100005f2, 8), (const, 0x0, 8) | inferred |
| 333 | 0x7c5e98 | (unique, 0x10000784, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x0, 8)) | (unique, 0x10000784, 8) | (unique, 0x100005fa, 8), (const, 0x0, 8) | inferred |
| 334 | 0x7c5e98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000784, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000784, 8), (const, 0x8, 8) | inferred |
| 335 | 0x7c5e9c | (unique, 0x100008ee, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100008ee, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 336 | 0x7c5e9c | (unique, 0x100008f6, 8) = ptrsub((unique, 0x100008ee, 8), (const, 0x0, 8)) | (unique, 0x100008f6, 8) | (unique, 0x100008ee, 8), (const, 0x0, 8) | inferred |
| 337 | 0x7c5e9c | (unique, 0x100008fe, 8) = ptrsub((unique, 0x100008f6, 8), (const, 0x0, 8)) | (unique, 0x100008fe, 8) | (unique, 0x100008f6, 8), (const, 0x0, 8) | inferred |
| 338 | 0x7c5e9c | (unique, 0x10000906, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000906, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 339 | 0x7c5e9c | (unique, 0x1000090e, 8) = ptrsub((unique, 0x10000906, 8), (const, 0x0, 8)) | (unique, 0x1000090e, 8) | (unique, 0x10000906, 8), (const, 0x0, 8) | inferred |
| 340 | 0x7c5e9c | (unique, 0x10000916, 8) = ptrsub((unique, 0x1000090e, 8), (const, 0x4, 8)) | (unique, 0x10000916, 8) | (unique, 0x1000090e, 8), (const, 0x4, 8) | inferred |
| 341 | 0x7c5e9c | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 342 | 0x7c5e9c | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100008fe, 8) | exact |
| 343 | 0x7c5e9c | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000916, 8) | exact |
| 344 | 0x7c5ea8 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 345 | 0x7c5ea8 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 346 | 0x7c5ea8 | (stack, 0xffffffffffffff20, 1) = phi((stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1)) | (stack, 0xffffffffffffff20, 1) | (stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1) | inferred |
| 347 | 0x7c5ea8 | (stack, 0xffffffffffffff21, 1) = phi((stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1)) | (stack, 0xffffffffffffff21, 1) | (stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1) | inferred |
| 348 | 0x7c5ea8 | (stack, 0xffffffffffffff22, 1) = phi((stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1) | inferred |
| 349 | 0x7c5ea8 | (stack, 0xffffffffffffff23, 1) = phi((stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1) | inferred |
| 350 | 0x7c5ea8 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 351 | 0x7c5ea8 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 352 | 0x7c5ea8 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 353 | 0x7c5ea8 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (register, 0x4048, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (register, 0x4048, 8) | inferred |
| 354 | 0x7c5ea8 | (stack, 0xffffffffffffff40, 4) = phi((register, 0x5040, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5040, 4), (unique, 0x48f00, 4) | inferred |
| 355 | 0x7c5ea8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 356 | 0x7c5ea8 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 357 | 0x7c5ea8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 358 | 0x7c5ea8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 359 | 0x7c5ea8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 360 | 0x7c5ea8 | (ram, 0x98e228, 2) = phi((ram, 0x98e228, 2), (ram, 0x98e228, 2)) | (ram, 0x98e228, 2) | (ram, 0x98e228, 2), (ram, 0x98e228, 2) | inferred |
| 361 | 0x7c5ea8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 362 | 0x7c5ea8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 363 | 0x7c5ea8 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 364 | 0x7c5ea8 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 365 | 0x7c5ea8 | (ram, 0xe21708, 4) = phi((ram, 0xe21708, 4), (ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (ram, 0xe21708, 4) | inferred |
| 366 | 0x7c5ea8 | (ram, 0xe21758, 4) = phi((ram, 0xe21758, 4), (ram, 0xe21758, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (ram, 0xe21758, 4) | inferred |
| 367 | 0x7c5ea8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 368 | 0x7c5eac | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 369 | 0x7c5eb0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 370 | 0x7c5eb4 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 371 | 0x7c5ec0 | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 372 | 0x7c5ec0 | (unique, 0x100009ab, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x100009ab, 8) | (register, 0x4000, 1) | inferred |
| 373 | 0x7c5ec0 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x151, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x151, 4) | inferred |
| 374 | 0x7c5ec0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x151, 4) | inferred |
| 375 | 0x7c5ec0 | (stack, 0xffffffffffffff20, 1) = indirect((stack, 0xffffffffffffff20, 1), (const, 0x151, 4)) | (stack, 0xffffffffffffff20, 1) | (stack, 0xffffffffffffff20, 1), (const, 0x151, 4) | inferred |
| 376 | 0x7c5ec0 | (stack, 0xffffffffffffff21, 1) = indirect((stack, 0xffffffffffffff21, 1), (const, 0x151, 4)) | (stack, 0xffffffffffffff21, 1) | (stack, 0xffffffffffffff21, 1), (const, 0x151, 4) | inferred |
| 377 | 0x7c5ec0 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x151, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x151, 4) | inferred |
| 378 | 0x7c5ec0 | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0x151, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0x151, 4) | inferred |
| 379 | 0x7c5ec0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x151, 4) | inferred |
| 380 | 0x7c5ec0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x151, 4) | inferred |
| 381 | 0x7c5ec0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x151, 4) | inferred |
| 382 | 0x7c5ec0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x151, 4) | inferred |
| 383 | 0x7c5ec0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x151, 4) | inferred |
| 384 | 0x7c5ec0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x151, 4) | inferred |
| 385 | 0x7c5ec0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x151, 4) | inferred |
| 386 | 0x7c5ec0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x151, 4) | inferred |
| 387 | 0x7c5ec0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x151, 4) | inferred |
| 388 | 0x7c5ec0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x151, 4) | inferred |
| 389 | 0x7c5ec0 | (ram, 0x98e228, 2) = indirect((ram, 0x98e228, 2), (const, 0x151, 4)) | (ram, 0x98e228, 2) | (ram, 0x98e228, 2), (const, 0x151, 4) | inferred |
| 390 | 0x7c5ec0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x151, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x151, 4) | inferred |
| 391 | 0x7c5ec0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x151, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x151, 4) | inferred |
| 392 | 0x7c5ec0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x151, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x151, 4) | inferred |
| 393 | 0x7c5ec0 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x151, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x151, 4) | inferred |
| 394 | 0x7c5ec0 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x151, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x151, 4) | inferred |
| 395 | 0x7c5ec0 | (ram, 0xe21758, 4) = indirect((ram, 0xe21758, 4), (const, 0x151, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (const, 0x151, 4) | inferred |
| 396 | 0x7c5ec0 | (unique, 0x1000093a, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x1000093a, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 397 | 0x7c5ec0 | (register, 0x4000, 8) = cast((unique, 0x100009ab, 8)) | (register, 0x4000, 8) | (unique, 0x100009ab, 8) | inferred |
| 398 | 0x7c5ec8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 399 | 0x7c5ec8 | (unique, 0x1000034a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x1000034a, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 400 | 0x7c5ec8 | (unique, 0x1000060a, 8) = ptradd((unique, 0x1000034a, 8), (register, 0x40b8, 8), (const, 0x50, 8)) | (unique, 0x1000060a, 8) | (unique, 0x1000034a, 8), (register, 0x40b8, 8), (const, 0x50, 8) | inferred |
| 401 | 0x7c5ec8 | (register, 0x4048, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x40, 8)) | (register, 0x4048, 8) | (unique, 0x1000060a, 8), (const, 0x40, 8) | inferred |
| 402 | 0x7c5ecc | if ((register, 0x4000, 1)) goto (ram, 0x7c5f10, 1) |  | (ram, 0x7c5f10, 1), (register, 0x4000, 1) | inferred |
| 403 | 0x7c5ed4 | (unique, 0x24900, 1) = int_and((unique, 0x49f00, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x49f00, 1), (const, 0xfd, 1) | inferred |
| 404 | 0x7c5ed8 | *((register, 0x4048, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x24900, 1) | exact |
| 405 | 0x7c5ed8 | (ram, 0x98e228, 2) = indirect((ram, 0x98e228, 2), (const, 0x166, 4)) | (ram, 0x98e228, 2) | (ram, 0x98e228, 2), (const, 0x166, 4) | inferred |
| 406 | 0x7c5ed8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x166, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x166, 4) | inferred |
| 407 | 0x7c5ed8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x166, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x166, 4) | inferred |
| 408 | 0x7c5ed8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x166, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x166, 4) | inferred |
| 409 | 0x7c5ed8 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x166, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x166, 4) | inferred |
| 410 | 0x7c5ed8 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x166, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x166, 4) | inferred |
| 411 | 0x7c5ed8 | (ram, 0xe21758, 4) = indirect((ram, 0xe21758, 4), (const, 0x166, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (const, 0x166, 4) | inferred |
| 412 | 0x7c5edc | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff50, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff50, 4), (const, 0x0, 4) | inferred |
| 413 | 0x7c5ee0 | if ((register, 0x100, 1)) goto (ram, 0x7c5f1c, 1) |  | (ram, 0x7c5f1c, 1), (register, 0x100, 1) | inferred |
| 414 | 0x7c5ef0 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 415 | 0x7c5ef0 | if ((unique, 0x2800, 1)) goto (ram, 0x7c5f1c, 1) |  | (ram, 0x7c5f1c, 1), (unique, 0x2800, 1) | inferred |
| 416 | 0x7c5ef8 | (unique, 0x2800, 1) = float_less((register, 0x51a0, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x2800, 1) | (register, 0x51a0, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 417 | 0x7c5ef8 | if ((unique, 0x2800, 1)) goto (ram, 0x7c5f1c, 1) |  | (ram, 0x7c5f1c, 1), (unique, 0x2800, 1) | inferred |
| 418 | 0x7c5efc | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff54, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff54, 4), (const, 0x0, 4) | inferred |
| 419 | 0x7c5f00 | if ((register, 0x100, 1)) goto (ram, 0x7c5f1c, 1) |  | (ram, 0x7c5f1c, 1), (register, 0x100, 1) | inferred |
| 420 | 0x7c5f04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 421 | 0x7c5f10 | (unique, 0x74700, 1) = int_or((unique, 0x49f00, 1), (const, 0x2, 1)) | (unique, 0x74700, 1) | (unique, 0x49f00, 1), (const, 0x2, 1) | inferred |
| 422 | 0x7c5f14 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 423 | 0x7c5f14 | (ram, 0x98e228, 2) = indirect((ram, 0x98e228, 2), (const, 0x702, 4)) | (ram, 0x98e228, 2) | (ram, 0x98e228, 2), (const, 0x702, 4) | inferred |
| 424 | 0x7c5f14 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x702, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x702, 4) | inferred |
| 425 | 0x7c5f14 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x702, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x702, 4) | inferred |
| 426 | 0x7c5f14 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x702, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x702, 4) | inferred |
| 427 | 0x7c5f14 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x702, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x702, 4) | inferred |
| 428 | 0x7c5f14 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x702, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x702, 4) | inferred |
| 429 | 0x7c5f14 | (ram, 0xe21758, 4) = indirect((ram, 0xe21758, 4), (const, 0x702, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (const, 0x702, 4) | inferred |
| 430 | 0x7c5f18 | branch((ram, 0x7c643c, 1)) |  | (ram, 0x7c643c, 1) | inferred |
| 431 | 0x7c5f1c | (unique, 0x59b00, 1) = int_or((unique, 0x49f00, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x49f00, 1), (const, 0x2, 1) | inferred |
| 432 | 0x7c5f20 | *((register, 0x4048, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x59b00, 1) | exact |
| 433 | 0x7c5f20 | (ram, 0x98e228, 2) = indirect((ram, 0x98e228, 2), (const, 0x6f8, 4)) | (ram, 0x98e228, 2) | (ram, 0x98e228, 2), (const, 0x6f8, 4) | inferred |
| 434 | 0x7c5f20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6f8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6f8, 4) | inferred |
| 435 | 0x7c5f20 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x6f8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x6f8, 4) | inferred |
| 436 | 0x7c5f20 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6f8, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6f8, 4) | inferred |
| 437 | 0x7c5f20 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x6f8, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x6f8, 4) | inferred |
| 438 | 0x7c5f20 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x6f8, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x6f8, 4) | inferred |
| 439 | 0x7c5f20 | (ram, 0xe21758, 4) = indirect((ram, 0xe21758, 4), (const, 0x6f8, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (const, 0x6f8, 4) | inferred |
| 440 | 0x7c5f24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 441 | 0x7c5f28 | (unique, 0x100006eb, 1) = int_notequal((unique, 0x100006ea, 1), (const, 0x0, 1)) | (unique, 0x100006eb, 1) | (unique, 0x100006ea, 1), (const, 0x0, 1) | inferred |
| 442 | 0x7c5f28 | if ((unique, 0x100006eb, 1)) goto (ram, 0x7c643c, 1) |  | (ram, 0x7c643c, 1), (unique, 0x100006eb, 1) | inferred |
| 443 | 0x7c5f28 | (unique, 0x100006ea, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x100006ea, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 444 | 0x7c5f28 | (unique, 0x100006ec, 1) = phi((unique, 0x59b00, 1), (unique, 0x24900, 1)) | (unique, 0x100006ec, 1) | (unique, 0x59b00, 1), (unique, 0x24900, 1) | inferred |
| 445 | 0x7c5f28 | (unique, 0x100006ed, 2) = phi((ram, 0x98e228, 2), (ram, 0x98e228, 2)) | (unique, 0x100006ed, 2) | (ram, 0x98e228, 2), (ram, 0x98e228, 2) | inferred |
| 446 | 0x7c5f28 | (unique, 0x100006ef, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (unique, 0x100006ef, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 447 | 0x7c5f28 | (unique, 0x100006f7, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x100006f7, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 448 | 0x7c5f28 | (unique, 0x100006fb, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (unique, 0x100006fb, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 449 | 0x7c5f28 | (unique, 0x10000703, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (unique, 0x10000703, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 450 | 0x7c5f28 | (unique, 0x1000070b, 4) = phi((ram, 0xe21708, 4), (ram, 0xe21708, 4)) | (unique, 0x1000070b, 4) | (ram, 0xe21708, 4), (ram, 0xe21708, 4) | inferred |
| 451 | 0x7c5f28 | (unique, 0x1000070f, 4) = phi((ram, 0xe21758, 4), (ram, 0xe21758, 4)) | (unique, 0x1000070f, 4) | (ram, 0xe21758, 4), (ram, 0xe21758, 4) | inferred |
| 452 | 0x7c5f34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 453 | 0x7c5f34 | (unique, 0x1000027a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x1000027a, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 454 | 0x7c5f34 | (unique, 0x1000061a, 8) = ptradd((unique, 0x1000027a, 8), (register, 0x40b8, 8), (const, 0x50, 8)) | (unique, 0x1000061a, 8) | (unique, 0x1000027a, 8), (register, 0x40b8, 8), (const, 0x50, 8) | inferred |
| 455 | 0x7c5f34 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000061a, 8), (const, 0x28, 8) | inferred |
| 456 | 0x7c5f38 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff58, 4), (register, 0x5000, 4) | inferred |
| 457 | 0x7c5f3c | if ((register, 0x100, 1)) goto (ram, 0x7c643c, 1) |  | (ram, 0x7c643c, 1), (register, 0x100, 1) | inferred |
| 458 | 0x7c5f44 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 459 | 0x7c5f48 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 460 | 0x7c5f4c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 461 | 0x7c5f50 | if ((register, 0x100, 1)) goto (ram, 0x7c5f64, 1) |  | (ram, 0x7c5f64, 1), (register, 0x100, 1) | inferred |
| 462 | 0x7c5f54 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff58, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5020, 4) | inferred |
| 463 | 0x7c5f58 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 464 | 0x7c5f60 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 465 | 0x7c5f64 | (register, 0x5020, 4) = int2float((unique, 0x100001eb, 4)) | (register, 0x5020, 4) | (unique, 0x100001eb, 4) | inferred |
| 466 | 0x7c5f64 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 467 | 0x7c5f64 | (unique, 0x100001eb, 4) = int_zext((unique, 0x100006ea, 1)) | (unique, 0x100001eb, 4) | (unique, 0x100006ea, 1) | inferred |
| 468 | 0x7c5f68 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 469 | 0x7c5f6c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 1), (const, 0x0, 1) | inferred |
| 470 | 0x7c5f6c | if ((unique, 0x30c00, 1)) goto (ram, 0x7c5f84, 1) |  | (ram, 0x7c5f84, 1), (unique, 0x30c00, 1) | inferred |
| 471 | 0x7c5f6c | (unique, 0x30a00, 1) = int_and((unique, 0x100006ec, 1), (const, 0x1, 1)) | (unique, 0x30a00, 1) | (unique, 0x100006ec, 1), (const, 0x1, 1) | inferred |
| 472 | 0x7c5f74 | if ((unique, 0x10000218, 1)) goto (ram, 0x7c5fa0, 1) |  | (ram, 0x7c5fa0, 1), (unique, 0x10000218, 1) | inferred |
| 473 | 0x7c5f7c | (unique, 0x1000021d, 1) = copy((const, 0x1, 1)) | (unique, 0x1000021d, 1) | (const, 0x1, 1) | inferred |
| 474 | 0x7c5f80 | branch((ram, 0x7c5fb4, 1)) |  | (ram, 0x7c5fb4, 1) | inferred |
| 475 | 0x7c5f88 | if ((unique, 0x10000218, 1)) goto (ram, 0x7c5f98, 1) |  | (ram, 0x7c5f98, 1), (unique, 0x10000218, 1) | inferred |
| 476 | 0x7c5f94 | (register, 0x4000, 4) = (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 477 | 0x7c5f94 | (unique, 0x100009b3, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100009b3, 8) | (register, 0x4000, 4) | inferred |
| 478 | 0x7c5f94 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x6ef, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x6ef, 4) | inferred |
| 479 | 0x7c5f94 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x6ef, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x6ef, 4) | inferred |
| 480 | 0x7c5f94 | (stack, 0xffffffffffffff20, 1) = indirect((stack, 0xffffffffffffff20, 1), (const, 0x6ef, 4)) | (stack, 0xffffffffffffff20, 1) | (stack, 0xffffffffffffff20, 1), (const, 0x6ef, 4) | inferred |
| 481 | 0x7c5f94 | (stack, 0xffffffffffffff21, 1) = indirect((stack, 0xffffffffffffff21, 1), (const, 0x6ef, 4)) | (stack, 0xffffffffffffff21, 1) | (stack, 0xffffffffffffff21, 1), (const, 0x6ef, 4) | inferred |
| 482 | 0x7c5f94 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x6ef, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x6ef, 4) | inferred |
| 483 | 0x7c5f94 | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0x6ef, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0x6ef, 4) | inferred |
| 484 | 0x7c5f94 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x6ef, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x6ef, 4) | inferred |
| 485 | 0x7c5f94 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x6ef, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x6ef, 4) | inferred |
| 486 | 0x7c5f94 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x6ef, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x6ef, 4) | inferred |
| 487 | 0x7c5f94 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x6ef, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x6ef, 4) | inferred |
| 488 | 0x7c5f94 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x6ef, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x6ef, 4) | inferred |
| 489 | 0x7c5f94 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x6ef, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x6ef, 4) | inferred |
| 490 | 0x7c5f94 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x6ef, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x6ef, 4) | inferred |
| 491 | 0x7c5f94 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6ef, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6ef, 4) | inferred |
| 492 | 0x7c5f94 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6ef, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6ef, 4) | inferred |
| 493 | 0x7c5f94 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6ef, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6ef, 4) | inferred |
| 494 | 0x7c5f94 | (ram, 0x98e228, 2) = indirect((unique, 0x100006ed, 2), (const, 0x6ef, 4)) | (ram, 0x98e228, 2) | (unique, 0x100006ed, 2), (const, 0x6ef, 4) | inferred |
| 495 | 0x7c5f94 | (ram, 0xcba8e8, 8) = indirect((unique, 0x100006ef, 8), (const, 0x6ef, 4)) | (ram, 0xcba8e8, 8) | (unique, 0x100006ef, 8), (const, 0x6ef, 4) | inferred |
| 496 | 0x7c5f94 | (ram, 0xcc2418, 4) = indirect((unique, 0x100006f7, 4), (const, 0x6ef, 4)) | (ram, 0xcc2418, 4) | (unique, 0x100006f7, 4), (const, 0x6ef, 4) | inferred |
| 497 | 0x7c5f94 | (ram, 0xd9b378, 8) = indirect((unique, 0x100006fb, 8), (const, 0x6ef, 4)) | (ram, 0xd9b378, 8) | (unique, 0x100006fb, 8), (const, 0x6ef, 4) | inferred |
| 498 | 0x7c5f94 | (ram, 0xdc6a18, 8) = indirect((unique, 0x10000703, 8), (const, 0x6ef, 4)) | (ram, 0xdc6a18, 8) | (unique, 0x10000703, 8), (const, 0x6ef, 4) | inferred |
| 499 | 0x7c5f94 | (ram, 0xe21708, 4) = indirect((unique, 0x1000070b, 4), (const, 0x6ef, 4)) | (ram, 0xe21708, 4) | (unique, 0x1000070b, 4), (const, 0x6ef, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -368 | local_170 | undefined1 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined1 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined1 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined1 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -223 | local_df | undefined1 | local | 0 | 0 | 0 |
| -222 | local_de | undefined1 | local | 0 | 0 | 0 |
| -221 | local_dd | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 64 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x7c5cd4\n0x7c5d24"]
    BB1["Block 1\n0x7c5d24\n0x7c5d24"]
    BB2["Block 2\n0x7c5d24\n0x7c5d30"]
    BB3["Block 3\n0x7c5d30\n0x7c5d30"]
    BB4["Block 4\n0x7c5d30\n0x7c5e04"]
    BB5["Block 5\n0x7c5e0c\n0x7c5e18"]
    BB6["Block 6\n0x7c5e1c\n0x7c5e24"]
    BB7["Block 7\n0x7c5e28\n0x7c5e30"]
    BB8["Block 8\n0x7c5e34\n0x7c5e3c"]
    BB9["Block 9\n0x7c5e98\n0x7c5ea4"]
    BB10["Block 10\n0x7c5e40\n0x7c5e4c"]
    BB11["Block 11\n0x7c5e50\n0x7c5e58"]
    BB12["Block 12\n0x7c5e64\n0x7c5e68"]
    BB13["Block 13\n0x7c5e6c\n0x7c5e80"]
    BB14["Block 14\n0x7c5e5c\n0x7c5e60"]
    BB15["Block 15\n0x7c5e84\n0x7c5e94"]
    BB16["Block 16\n0x7c5ea8\n0x7c5ecc"]
    BB17["Block 17\n0x7c5f10\n0x7c5f18"]
    BB18["Block 18\n0x7c5ed0\n0x7c5ee0"]
    BB19["Block 19\n0x7c5ee4\n0x7c5ef0"]
    BB20["Block 20\n0x7c5ef4\n0x7c5ef8"]
    BB21["Block 21\n0x7c5efc\n0x7c5f00"]
    BB22["Block 22\n0x7c5f1c\n0x7c5f28"]
    BB23["Block 23\n0x7c5f04\n0x7c5f08"]
    BB24["Block 24\n0x7c5f28\n0x7c5f28"]
    BB25["Block 25\n0x7c5f2c\n0x7c5f3c"]
    BB26["Block 26\n0x7c5f40\n0x7c5f50"]
    BB27["Block 27\n0x7c5f54\n0x7c5f60"]
    BB28["Block 28\n0x7c5f64\n0x7c5f6c"]
    BB29["Block 29\n0x7c5f84\n0x7c5f88"]
    BB30["Block 30\n0x7c5f8c\n0x7c5f94"]
    BB31["Block 31\n0x7c5f98\n0x7c5f9c"]
    BB32["Block 32\n0x7c5f70\n0x7c5f74"]
    BB33["Block 33\n0x7c5fa0\n0x7c5fb0"]
    BB34["Block 34\n0x7c5f78\n0x7c5f80"]
    BB35["Block 35\n0x7c5fb4\n0x7c5fc0"]
    BB36["Block 36\n0x7c5fc4\n0x7c5fe4"]
    BB37["Block 37\n0x7c5fe8\n0x7c6000"]
    BB38["Block 38\n0x7c6004\n0x7c6058"]
    BB39["Block 39\n0x7c6058\n0x7c6058"]
    BB40["Block 40\n0x7c6058\n0x7c60cc"]
    BB41["Block 41\n0x7c60d0\n0x7c6158"]
    BB42["Block 42\n0x7c6160\n0x7c6168"]
    BB43["Block 43\n0x7c616c\n0x7c6178"]
    BB44["Block 44\n0x7c6190\n0x7c6198"]
    BB45["Block 45\n0x7c617c\n0x7c6180"]
    BB46["Block 46\n0x7c619c\n0x7c619c"]
    BB47["Block 47\n0x7c6184\n0x7c618c"]
    BB48["Block 48\n0x7c61a0\n0x7c61d4"]
    BB49["Block 49\n0x7c61d8\n0x7c6208"]
    BB50["Block 50\n0x7c620c\n0x7c6294"]
    BB51["Block 51\n0x7c6294\n0x7c6294"]
    BB52["Block 52\n0x7c6294\n0x7c62b8"]
    BB53["Block 53\n0x7c62bc\n0x7c62e8"]
    BB54["Block 54\n0x7c62ec\n0x7c62f4"]
    BB55["Block 55\n0x7c62f8\n0x7c6310"]
    BB56["Block 56\n0x7c6314\n0x7c6324"]
    BB57["Block 57\n0x7c6328\n0x7c6330"]
    BB58["Block 58\n0x7c6334\n0x7c6340"]
    BB59["Block 59\n0x7c6344\n0x7c635c"]
    BB60["Block 60\n0x7c6368\n0x7c6430"]
    BB61["Block 61\n0x7c6360\n0x7c6364"]
    BB62["Block 62\n0x7c643c\n0x7c6444"]
    BB63["Block 63\n0x7c6448\n0x7c6478"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB62
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB62
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB62
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB62
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB62
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB62
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB48
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB55
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB50
    BB55 -->|"branch false"| BB62
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB62
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB62
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB62
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB60
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c5cd4 | 0x7c5d24 | 0 | 2 |
| 1 | 0x7c5d24 | 0x7c5d24 | 1 | 1 |
| 2 | 0x7c5d24 | 0x7c5d30 | 2 | 2 |
| 3 | 0x7c5d30 | 0x7c5d30 | 1 | 1 |
| 4 | 0x7c5d30 | 0x7c5e04 | 2 | 1 |
| 5 | 0x7c5e0c | 0x7c5e18 | 2 | 2 |
| 6 | 0x7c5e1c | 0x7c5e24 | 1 | 2 |
| 7 | 0x7c5e28 | 0x7c5e30 | 1 | 2 |
| 8 | 0x7c5e34 | 0x7c5e3c | 2 | 2 |
| 9 | 0x7c5e98 | 0x7c5ea4 | 1 | 1 |
| 10 | 0x7c5e40 | 0x7c5e4c | 1 | 2 |
| 11 | 0x7c5e50 | 0x7c5e58 | 1 | 2 |
| 12 | 0x7c5e64 | 0x7c5e68 | 2 | 2 |
| 13 | 0x7c5e6c | 0x7c5e80 | 1 | 1 |
| 14 | 0x7c5e5c | 0x7c5e60 | 1 | 1 |
| 15 | 0x7c5e84 | 0x7c5e94 | 3 | 1 |
| 16 | 0x7c5ea8 | 0x7c5ecc | 2 | 2 |
| 17 | 0x7c5f10 | 0x7c5f18 | 1 | 1 |
| 18 | 0x7c5ed0 | 0x7c5ee0 | 1 | 2 |
| 19 | 0x7c5ee4 | 0x7c5ef0 | 1 | 2 |
| 20 | 0x7c5ef4 | 0x7c5ef8 | 1 | 2 |
| 21 | 0x7c5efc | 0x7c5f00 | 1 | 2 |
| 22 | 0x7c5f1c | 0x7c5f28 | 4 | 1 |
| 23 | 0x7c5f04 | 0x7c5f08 | 1 | 1 |
| 24 | 0x7c5f28 | 0x7c5f28 | 2 | 2 |
| 25 | 0x7c5f2c | 0x7c5f3c | 1 | 2 |
| 26 | 0x7c5f40 | 0x7c5f50 | 1 | 2 |
| 27 | 0x7c5f54 | 0x7c5f60 | 1 | 1 |
| 28 | 0x7c5f64 | 0x7c5f6c | 2 | 2 |
| 29 | 0x7c5f84 | 0x7c5f88 | 1 | 2 |
| 30 | 0x7c5f8c | 0x7c5f94 | 1 | 1 |
| 31 | 0x7c5f98 | 0x7c5f9c | 2 | 1 |
| 32 | 0x7c5f70 | 0x7c5f74 | 1 | 2 |
| 33 | 0x7c5fa0 | 0x7c5fb0 | 1 | 1 |
| 34 | 0x7c5f78 | 0x7c5f80 | 1 | 1 |
| 35 | 0x7c5fb4 | 0x7c5fc0 | 3 | 2 |
| 36 | 0x7c5fc4 | 0x7c5fe4 | 1 | 2 |
| 37 | 0x7c5fe8 | 0x7c6000 | 1 | 1 |
| 38 | 0x7c6004 | 0x7c6058 | 2 | 2 |
| 39 | 0x7c6058 | 0x7c6058 | 1 | 1 |
| 40 | 0x7c6058 | 0x7c60cc | 2 | 2 |
| 41 | 0x7c60d0 | 0x7c6158 | 1 | 1 |
| 42 | 0x7c6160 | 0x7c6168 | 3 | 2 |
| 43 | 0x7c616c | 0x7c6178 | 1 | 2 |
| 44 | 0x7c6190 | 0x7c6198 | 1 | 1 |
| 45 | 0x7c617c | 0x7c6180 | 1 | 2 |
| 46 | 0x7c619c | 0x7c619c | 1 | 1 |
| 47 | 0x7c6184 | 0x7c618c | 1 | 1 |
| 48 | 0x7c61a0 | 0x7c61d4 | 3 | 2 |
| 49 | 0x7c61d8 | 0x7c6208 | 1 | 1 |
| 50 | 0x7c620c | 0x7c6294 | 2 | 2 |
| 51 | 0x7c6294 | 0x7c6294 | 1 | 1 |
| 52 | 0x7c6294 | 0x7c62b8 | 2 | 2 |
| 53 | 0x7c62bc | 0x7c62e8 | 1 | 1 |
| 54 | 0x7c62ec | 0x7c62f4 | 2 | 2 |
| 55 | 0x7c62f8 | 0x7c6310 | 2 | 2 |
| 56 | 0x7c6314 | 0x7c6324 | 1 | 2 |
| 57 | 0x7c6328 | 0x7c6330 | 1 | 2 |
| 58 | 0x7c6334 | 0x7c6340 | 1 | 2 |
| 59 | 0x7c6344 | 0x7c635c | 1 | 1 |
| 60 | 0x7c6368 | 0x7c6430 | 2 | 2 |
| 61 | 0x7c6360 | 0x7c6364 | 1 | 1 |
| 62 | 0x7c643c | 0x7c6444 | 11 | 2 |
| 63 | 0x7c6448 | 0x7c6478 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 59 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x7c5cd4\n0x7c5e0b"]
    BB1["Block 1\n0x7c5e0c\n0x7c5e1b"]
    BB2["Block 2\n0x7c5e1c\n0x7c5e27"]
    BB3["Block 3\n0x7c5e28\n0x7c5e33"]
    BB4["Block 4\n0x7c5e34\n0x7c5e3f"]
    BB5["Block 5\n0x7c5e40\n0x7c5e4f"]
    BB6["Block 6\n0x7c5e50\n0x7c5e5b"]
    BB7["Block 7\n0x7c5e5c\n0x7c5e63"]
    BB8["Block 8\n0x7c5e64\n0x7c5e6b"]
    BB9["Block 9\n0x7c5e6c\n0x7c5e83"]
    BB10["Block 10\n0x7c5e84\n0x7c5e97"]
    BB11["Block 11\n0x7c5e98\n0x7c5ea7"]
    BB12["Block 12\n0x7c5ea8\n0x7c5ecf"]
    BB13["Block 13\n0x7c5ed0\n0x7c5ee3"]
    BB14["Block 14\n0x7c5ee4\n0x7c5ef3"]
    BB15["Block 15\n0x7c5ef4\n0x7c5efb"]
    BB16["Block 16\n0x7c5efc\n0x7c5f03"]
    BB17["Block 17\n0x7c5f04\n0x7c5f0b"]
    BB18["Block 18\n0x7c5f0c\n0x7c5f0f"]
    BB19["Block 19\n0x7c5f10\n0x7c5f1b"]
    BB20["Block 20\n0x7c5f1c\n0x7c5f2b"]
    BB21["Block 21\n0x7c5f2c\n0x7c5f3f"]
    BB22["Block 22\n0x7c5f40\n0x7c5f53"]
    BB23["Block 23\n0x7c5f54\n0x7c5f63"]
    BB24["Block 24\n0x7c5f64\n0x7c5f6f"]
    BB25["Block 25\n0x7c5f70\n0x7c5f77"]
    BB26["Block 26\n0x7c5f78\n0x7c5f83"]
    BB27["Block 27\n0x7c5f84\n0x7c5f8b"]
    BB28["Block 28\n0x7c5f8c\n0x7c5f97"]
    BB29["Block 29\n0x7c5f98\n0x7c5f9f"]
    BB30["Block 30\n0x7c5fa0\n0x7c5fb3"]
    BB31["Block 31\n0x7c5fb4\n0x7c5fc3"]
    BB32["Block 32\n0x7c5fc4\n0x7c5fe7"]
    BB33["Block 33\n0x7c5fe8\n0x7c6003"]
    BB34["Block 34\n0x7c6004\n0x7c60cf"]
    BB35["Block 35\n0x7c60d0\n0x7c615b"]
    BB36["Block 36\n0x7c615c\n0x7c615f"]
    BB37["Block 37\n0x7c6160\n0x7c616b"]
    BB38["Block 38\n0x7c616c\n0x7c617b"]
    BB39["Block 39\n0x7c617c\n0x7c6183"]
    BB40["Block 40\n0x7c6184\n0x7c618f"]
    BB41["Block 41\n0x7c6190\n0x7c619b"]
    BB42["Block 42\n0x7c619c\n0x7c619f"]
    BB43["Block 43\n0x7c61a0\n0x7c61d7"]
    BB44["Block 44\n0x7c61d8\n0x7c620b"]
    BB45["Block 45\n0x7c620c\n0x7c62bb"]
    BB46["Block 46\n0x7c62bc\n0x7c62eb"]
    BB47["Block 47\n0x7c62ec\n0x7c62f7"]
    BB48["Block 48\n0x7c62f8\n0x7c6313"]
    BB49["Block 49\n0x7c6314\n0x7c6327"]
    BB50["Block 50\n0x7c6328\n0x7c6333"]
    BB51["Block 51\n0x7c6334\n0x7c6343"]
    BB52["Block 52\n0x7c6344\n0x7c635f"]
    BB53["Block 53\n0x7c6360\n0x7c6367"]
    BB54["Block 54\n0x7c6368\n0x7c6433"]
    BB55["Block 55\n0x7c6434\n0x7c6437"]
    BB56["Block 56\n0x7c6438\n0x7c643b"]
    BB57["Block 57\n0x7c643c\n0x7c6447"]
    BB58["Block 58\n0x7c6448\n0x7c647b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB57
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB57
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB57
    BB19 -->|"UNCONDITIONAL JUMP"| BB57
    BB20 -->|"CONDITIONAL JUMP"| BB57
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB57
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB57
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB43
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB45
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB56
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB57
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB57
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB57
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB53
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB1
    BB57 -->|"FALL THROUGH"| BB58
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c5cd4 | 0x7c5e0b | 78 |
| 1 | 0x7c5e0c | 0x7c5e1b | 4 |
| 2 | 0x7c5e1c | 0x7c5e27 | 3 |
| 3 | 0x7c5e28 | 0x7c5e33 | 3 |
| 4 | 0x7c5e34 | 0x7c5e3f | 3 |
| 5 | 0x7c5e40 | 0x7c5e4f | 4 |
| 6 | 0x7c5e50 | 0x7c5e5b | 3 |
| 7 | 0x7c5e5c | 0x7c5e63 | 2 |
| 8 | 0x7c5e64 | 0x7c5e6b | 2 |
| 9 | 0x7c5e6c | 0x7c5e83 | 6 |
| 10 | 0x7c5e84 | 0x7c5e97 | 5 |
| 11 | 0x7c5e98 | 0x7c5ea7 | 4 |
| 12 | 0x7c5ea8 | 0x7c5ecf | 10 |
| 13 | 0x7c5ed0 | 0x7c5ee3 | 5 |
| 14 | 0x7c5ee4 | 0x7c5ef3 | 4 |
| 15 | 0x7c5ef4 | 0x7c5efb | 2 |
| 16 | 0x7c5efc | 0x7c5f03 | 2 |
| 17 | 0x7c5f04 | 0x7c5f0b | 2 |
| 18 | 0x7c5f0c | 0x7c5f0f | 1 |
| 19 | 0x7c5f10 | 0x7c5f1b | 3 |
| 20 | 0x7c5f1c | 0x7c5f2b | 4 |
| 21 | 0x7c5f2c | 0x7c5f3f | 5 |
| 22 | 0x7c5f40 | 0x7c5f53 | 5 |
| 23 | 0x7c5f54 | 0x7c5f63 | 4 |
| 24 | 0x7c5f64 | 0x7c5f6f | 3 |
| 25 | 0x7c5f70 | 0x7c5f77 | 2 |
| 26 | 0x7c5f78 | 0x7c5f83 | 3 |
| 27 | 0x7c5f84 | 0x7c5f8b | 2 |
| 28 | 0x7c5f8c | 0x7c5f97 | 3 |
| 29 | 0x7c5f98 | 0x7c5f9f | 2 |
| 30 | 0x7c5fa0 | 0x7c5fb3 | 5 |
| 31 | 0x7c5fb4 | 0x7c5fc3 | 4 |
| 32 | 0x7c5fc4 | 0x7c5fe7 | 9 |
| 33 | 0x7c5fe8 | 0x7c6003 | 7 |
| 34 | 0x7c6004 | 0x7c60cf | 51 |
| 35 | 0x7c60d0 | 0x7c615b | 35 |
| 36 | 0x7c615c | 0x7c615f | 1 |
| 37 | 0x7c6160 | 0x7c616b | 3 |
| 38 | 0x7c616c | 0x7c617b | 4 |
| 39 | 0x7c617c | 0x7c6183 | 2 |
| 40 | 0x7c6184 | 0x7c618f | 3 |
| 41 | 0x7c6190 | 0x7c619b | 3 |
| 42 | 0x7c619c | 0x7c619f | 1 |
| 43 | 0x7c61a0 | 0x7c61d7 | 14 |
| 44 | 0x7c61d8 | 0x7c620b | 13 |
| 45 | 0x7c620c | 0x7c62bb | 44 |
| 46 | 0x7c62bc | 0x7c62eb | 12 |
| 47 | 0x7c62ec | 0x7c62f7 | 3 |
| 48 | 0x7c62f8 | 0x7c6313 | 7 |
| 49 | 0x7c6314 | 0x7c6327 | 5 |
| 50 | 0x7c6328 | 0x7c6333 | 3 |
| 51 | 0x7c6334 | 0x7c6343 | 4 |
| 52 | 0x7c6344 | 0x7c635f | 7 |
| 53 | 0x7c6360 | 0x7c6367 | 2 |
| 54 | 0x7c6368 | 0x7c6433 | 51 |
| 55 | 0x7c6434 | 0x7c6437 | 1 |
| 56 | 0x7c6438 | 0x7c643b | 1 |
| 57 | 0x7c643c | 0x7c6447 | 3 |
| 58 | 0x7c6448 | 0x7c647b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 11 | 14 |
| 10 | 15 |
| 8 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 18 | 22 |
| 21 | 23 |
| 18 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 28 | 32 |
| 32 | 33 |
| 32 | 34 |
| 28 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 40 | 41 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 43 | 48 |
| 48 | 49 |
| 52 | 53 |
| 52 | 54 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 62 | 63 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x330990, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x32e5e0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Render -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Render -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    Render -->|"call"| operator__callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    Render -->|"call"| CalcScreenCoors_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    Normalise_callee["Normalise"]
    Render -->|"call"| Normalise_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    Render -->|"call"| CalcScreenCoors_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    RenderOneXLUSprite_Rotate_Aspect_callee["RenderOneXLUSprite_Rotate_Aspect"]
    Render -->|"call"| RenderOneXLUSprite_Rotate_Aspect_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    rand_callee["rand"]
    Render -->|"call"| rand_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    Render -->|"call"| None_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Render -->|"call"| ProcessLineOfSight_callee
    RenderBufferedOneXLUSprite2D_callee["RenderBufferedOneXLUSprite2D"]
    Render -->|"call"| RenderBufferedOneXLUSprite2D_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RenderBufferedOneXLUSprite2D_callee["RenderBufferedOneXLUSprite2D"]
    Render -->|"call"| RenderBufferedOneXLUSprite2D_callee
    RenderBufferedOneXLUSprite2D_callee["RenderBufferedOneXLUSprite2D"]
    Render -->|"call"| RenderBufferedOneXLUSprite2D_callee
    FlushSpriteBuffer_callee["FlushSpriteBuffer"]
    Render -->|"call"| FlushSpriteBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CCoronas` | `0x31f550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c5d38` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c5d44` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c5d50` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c5d5c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c5d68` | No | Yes | RwRenderStateSet |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7c5e70` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7c5e7c` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x7c5e88` | No | Yes | operator* |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x7c5ec0` | No | Yes | CalcScreenCoors |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c5f94` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c5fb0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c600c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c601c` | No | Yes | RwRenderStateSet |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7c6078` | No | Yes | Normalise |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x7c60c8` | No | Yes | CalcScreenCoors |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7c60f0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c6114` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c6118` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c611c` | No | No |  |
| `RenderOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x330990` | `0x7c6158` | No | Yes | RenderOneXLUSprite_Rotate_Aspect |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c61a8` | No | Yes | RwRenderStateSet |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c61b0` | No | Yes | rand |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c61cc` | No | Yes | RwRenderStateSet |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c61e0` | No | No |  |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x7c62b4` | No | Yes | ProcessLineOfSight |
| `RenderBufferedOneXLUSprite2D` | `CSprite` | `0x32e5e0` | `0x7c62e8` | No | Yes | RenderBufferedOneXLUSprite2D |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6300` | No | Yes | RwRenderStateSet |
| `RenderBufferedOneXLUSprite2D` | `CSprite` | `0x32e5e0` | `0x7c63c4` | No | Yes | RenderBufferedOneXLUSprite2D |
| `RenderBufferedOneXLUSprite2D` | `CSprite` | `0x32e5e0` | `0x7c6428` | No | Yes | RenderBufferedOneXLUSprite2D |
| `FlushSpriteBuffer` | `CSprite` | `0x320ba0` | `0x7c6448` | No | Yes | FlushSpriteBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b58` | — | — | DATA | No | Yes |
| `0x31f55c` | CCoronas::Render | CCoronas | COMPUTED_CALL | Yes | Yes |
| `0x886110` | — | — | INDIRECTION | No | Yes |
| `0x909218` | — | — | DATA | No | Yes |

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

