# Function: `RenderReflections`

> **Qualified Name:** `CCoronas::RenderReflections`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c647c` |
| **Signature** | `void RenderReflections(CCoronas * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCoronas` |
| **Class** | `CCoronas` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 257 |
| **Body Range** | `0x7c647c` .. `0x7c687f` |

## Function Metadata

**Comment:**

Coronas.cpp:1399
DWARF DIE: 120ec7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c647c
 * Qualified namespace: CCoronas
 * Class / struct (namespace): CCoronas
 * Signature: void RenderReflections(CCoronas * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitSpriteBuffer @ 0x326f80 | CSprite
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: RenderBufferedOneXLUSprite @ 0x329e20 | CSprite
 * CALLEE: FlushSpriteBuffer @ 0x320ba0 | CSprite
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSprite * | CSprite
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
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
 * TYPE: float | float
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
 * TYPE: long | long
 * TYPE: CCoronas * | CCoronas
 * TYPE: CRegisteredCorona * | CRegisteredCorona
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Coronas.cpp:1399
   DWARF DIE: 120ec7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CCoronas::RenderReflections(CCoronas *this)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  RwReal ScreenX;
  RwReal ScreenY;
  undefined8 uVar3;
  bool bVar4;
  uint uVar5;
  CMatrix *m;
  CSprite *extraout_x0;
  CSprite *extraout_x0_00;
  byte *pbVar6;
  CRegisteredCorona *v;
  int iVar7;
  CEntity *this_01;
  long lVar8;
  float fVar9;
  float fVar10;
  RwReal ScreenZ;
  float fVar11;
  CVector CVar12;
  RwV3d local_100;
  RwV3d local_f0;
  CEntity *pCStack_e0;
  CColPoint CStack_d8;
  float local_a8;
  float fStack_a4;
  RwV3d local_a0;
  CSprite *this_00;
  
                    /* Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: float HeightAboveRoad@[???]
                       Unresolved local var: float ScaleRY@[???]
                       Unresolved local var: float ScaleRX@[???]
                       Unresolved local var: RwV3d ShinyDudeScreenR@[???]
                       Unresolved local var: float RangeDist@[???]
                       Unresolved local var: float Intensity@[???]
                       Unresolved local var: Int16 ReflBrightness@[???] */
  if (CWeather::WetRoads <= 0.0) {
    lVar8 = 0x40;
    pbVar6 = &aCoronas[0].field_0x42;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 Index@[???] */
      lVar8 = lVar8 + -1;
      *pbVar6 = *pbVar6 & 0xfb;
      pbVar6 = pbVar6 + 0x50;
    } while (lVar8 != 0);
  }
  else {
    CSprite::InitSpriteBuffer();
    RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
    uVar5 = RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpCoronaTexture[3]->raster);
    this_00 = (CSprite *)(ulong)uVar5;
    v = aCoronas;
    lVar8 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 Index@[???] */
      uVar3 = local_100._0_8_;
      if ((v->Identifier != 0) &&
         (((v->FadedIntensity != '\0' || (v->Intensity != '\0')) && (v->ReflectionType != '\0')))) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CVector Coordinates@[???] */
        this_01 = v->pEntityAttachedTo;
        if (this_01 == (CEntity *)0x0) {
          local_f0.z = (v->Coordinates).super_RwV3d.z;
          local_f0.x = (v->Coordinates).super_RwV3d.x;
          local_f0.y = (v->Coordinates).super_RwV3d.y;
          if (((byte)v->field_0x42 >> 2 & 1) != 0) goto LAB_007c663c;
LAB_007c65c8:
          bVar4 = CWorld::ProcessVerticalLine
                            ((CVector *)&local_f0,-1000.0,&CStack_d8,&pCStack_e0,true,false,false,
                             false,true,false,(CStoredCollPoly *)0x0);
          this_00 = (CSprite *)(ulong)bVar4;
          if (!bVar4) goto LAB_007c6690;
          v->HeightAboveGround = local_f0.z - CStack_d8.m_vecPosition.super_RwV3d.z;
          v->field_0x42 = v->field_0x42 | 4;
          bVar2 = v->field_0x42;
          uVar3 = local_100._0_8_;
          local_100._0_8_ = local_f0._0_8_;
        }
        else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          m = (this_01->super_CPlaceable).m_pMat;
          if (m == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&this_01->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(this_01->super_CPlaceable).m_transform,(this_01->super_CPlaceable).m_pMat);
            m = (this_01->super_CPlaceable).m_pMat;
          }
          CVar12 = operator*(m,&v->Coordinates);
          local_f0.z = CVar12.super_RwV3d.z;
          local_f0._0_8_ = CVar12.super_RwV3d._0_8_;
          this_00 = extraout_x0;
          if (((byte)v->field_0x42 >> 2 & 1) == 0) goto LAB_007c65c8;
LAB_007c663c:
          if (((int)lVar8 + CTimer::m_FrameCounter & 0xf) == 0) {
            bVar4 = CWorld::ProcessVerticalLine
                              ((CVector *)&local_f0,-1000.0,&CStack_d8,&pCStack_e0,true,false,false,
                               false,true,false,(CStoredCollPoly *)0x0);
            this_00 = (CSprite *)(ulong)bVar4;
            if (bVar4) {
              v->HeightAboveGround = local_f0.z - CStack_d8.m_vecPosition.super_RwV3d.z;
            }
          }
LAB_007c6690:
          bVar2 = v->field_0x42;
          uVar3 = local_100._0_8_;
          local_100._0_8_ = local_f0._0_8_;
        }
        local_f0._0_8_ = local_100._0_8_;
        if (((bVar2 >> 2 & 1) != 0) && (fVar11 = v->HeightAboveGround, fVar11 < 20.0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar1 = &TheCamera.super_CPlaceable.m_transform;
          if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
          }
          if (local_f0.z - fVar11 <= (pCVar1->m_translate).super_RwV3d.z) {
                    /* Begin: lexical_block_1_0_2
                       Unresolved local var: CVector TempVec@[???] */
            local_100.z = local_f0.z + fVar11 * -2.0;
            bVar4 = CSprite::CalcScreenCoors(&local_100,&local_a0,&fStack_a4,&local_a8,true,true);
            ScreenY = local_a0.y;
            ScreenX = local_a0.x;
            this_00 = (CSprite *)(ulong)bVar4;
            uVar3 = local_100._0_8_;
            if ((bVar4) &&
               (fVar9 = (float)NEON_fminnm(v->Range * 0.75,0x425c0000), local_a0.z < fVar9)) {
              fVar9 = fVar9 * 0.5;
              fVar10 = 1.0;
              if ((fVar9 <= local_a0.z) &&
                 (fVar10 = (float)NEON_fminnm(1.0 - (local_a0.z - fVar9) / fVar9,0x3f800000),
                 fVar10 <= 0.0)) {
                fVar10 = 0.0;
              }
              iVar7 = (int)(((20.0 - fVar11) * fVar10 * CWeather::WetRoads * 230.0) / 20.0);
              ScreenZ = RwIm2DGetNearScreenZ();
              fVar11 = v->Size;
              CSprite::RenderBufferedOneXLUSprite
                        (ScreenX,ScreenY,ScreenZ,fVar11 * fStack_a4 * 0.75,
                         (fVar11 + fVar11) * local_a8,(UInt8)((uint)v->Red * iVar7 >> 8),
                         (UInt8)((uint)v->Green * iVar7 >> 8),(UInt8)((uint)v->Blue * iVar7 >> 8),
                         0x80,1.0 / (Scene.camera)->nearPlane,0xff);
              this_00 = extraout_x0_00;
              uVar3 = local_100._0_8_;
            }
          }
        }
      }
      local_100._0_8_ = uVar3;
      lVar8 = lVar8 + 1;
      v = v + 1;
    } while (lVar8 != 0x40);
    CSprite::FlushSpriteBuffer(this_00);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c64b8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xe21700, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1 | `0x7c64b8` | **CBRANCH** | `` | `(ram, 0x7c682c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7c64bc` | **CALL** | `` | `(ram, 0x326f80, 8)` | Direct function call |
| 3 | `0x7c64bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7c64bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7c64bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7c64bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c64bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7c64bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c64bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c64bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7c64bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7c64bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7c64bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7c64bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7c64bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7c64bc` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7c64bc` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7c64c8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 19 | `0x7c64c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7c64c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7c64c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7c64c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7c64c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7c64c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7c64c8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7c64c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7c64c8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7c64c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7c64c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7c64c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7c64c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7c64c8` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7c64c8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7c64d4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 35 | `0x7c64d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7c64d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7c64d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7c64d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7c64d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7c64d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7c64d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7c64d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7c64d4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7c64d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7c64d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7c64d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7c64d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7c64d4` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7c64d4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7c64e0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 51 | `0x7c64e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7c64e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7c64e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7c64e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7c64e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7c64e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7c64e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7c64e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7c64e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7c64e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7c64e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7c64e0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7c64e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7c64e0` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7c64e0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7c64ec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 67 | `0x7c64ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7c64ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7c64ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7c64ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7c64ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7c64ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7c64ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7c64ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7c64ec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7c64ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7c64ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7c64ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7c64ec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7c64ec` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7c64ec` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7c64f8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 83 | `0x7c64f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7c64f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7c64f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7c64f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7c64f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7c64f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7c64f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7c64f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7c64f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7c64f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7c64f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7c64f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7c64f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7c64f8` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7c64f8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7c6504` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 99 | `0x7c6504` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7c6504` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7c6504` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7c6504` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7c6504` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7c6504` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7c6504` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7c6504` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7c6504` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7c6504` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7c6504` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7c6504` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7c6504` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7c6504` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7c6504` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7c6518` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8)` | Load value from memory address |
| 115 | `0x7c6518` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(ram, 0xdc6a30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7c651c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 117 | `0x7c651c` | **INT_ZEXT** | `(unique, 0x1000055f, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x7c651c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7c651c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7c651c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7c651c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c651c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7c651c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c651c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7c651c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7c651c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c651c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c651c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7c651c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c651c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7c651c` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c651c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7c651c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000055f, 8)` | Type cast without changing bit representation |
| 134 | `0x7c6540` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7c6558` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 136 | `0x7c6568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x7c6568` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7c6568` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7c6568` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7c6568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7c6568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7c6568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7c6568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7c6568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7c6568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7c6568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7c6568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7c6568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7c6568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7c6568` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7c6568` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7c6568` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7c6568` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7c6568` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7c6568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7c656c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x7c656c` | **CBRANCH** | `` | `(ram, 0x7c67d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7c656c` | **COPY** | `(unique, 0x100004cf, 8)` | `(stack, 0xffffffffffffff00, 8)` | Direct copy/assignment of a value |
| 159 | `0x7c6570` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x7c6570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7c6574` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 162 | `0x7c6574` | **CBRANCH** | `` | `(ram, 0x7c6580, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 163 | `0x7c6578` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x7c6578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7c657c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 166 | `0x7c657c` | **CBRANCH** | `` | `(ram, 0x7c67d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x7c6580` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x7c6580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7c6584` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 170 | `0x7c6584` | **CBRANCH** | `` | `(ram, 0x7c67d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7c6588` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x7c6588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7c658c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 174 | `0x7c658c` | **CBRANCH** | `` | `(ram, 0x7c6624, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x7c6590` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x7c6590` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7c6590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000318, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7c6594` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 179 | `0x7c6594` | **CBRANCH** | `` | `(ram, 0x7c65b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7c659c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000568, 8)` | Direct function call |
| 181 | `0x7c659c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7c659c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7c659c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7c659c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7c659c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7c659c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7c659c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7c659c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7c659c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7c659c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7c659c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7c659c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7c659c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7c659c` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7c659c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7c659c` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x7c65a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x7c65a0` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7c65a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000328, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7c65a4` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7c65a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000338, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7c65a8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 203 | `0x7c65a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c65a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7c65a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7c65a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7c65a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7c65a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7c65a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7c65a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7c65a8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7c65a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7c65a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7c65a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7c65a8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7c65a8` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7c65a8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7c65ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x7c65ac` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7c65ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000348, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7c65b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7c65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7c65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7c65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7c65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7c65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7c65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7c65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7c65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7c65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7c65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7c65b0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7c65b0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7c65b0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7c65b0` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7c65b0` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7c65b4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000570, 8)` | Direct function call |
| 238 | `0x7c65b4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x7c65b4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7c65b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7c65b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7c65b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7c65b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7c65b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7c65b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7c65b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7c65b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7c65b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7c65b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7c65b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7c65b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7c65b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7c65b4` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7c65b4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7c65b4` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x7c65b8` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x7c65c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 258 | `0x7c65c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7c65c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000135, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 260 | `0x7c65c4` | **CBRANCH** | `` | `(ram, 0x7c663c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 261 | `0x7c65c4` | **INT_RIGHT** | `(unique, 0x10000134, 1)` | `(unique, 0x10000578, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 262 | `0x7c65c4` | **INT_AND** | `(unique, 0x10000135, 1)` | `(unique, 0x10000134, 1), (const, 0x1, 1)` | Bitwise AND |
| 263 | `0x7c65c4` | **COPY** | `(unique, 0x100004b7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 264 | `0x7c65c4` | **CAST** | `(unique, 0x10000578, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 265 | `0x7c65c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7c65c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7c65c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7c65c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7c65c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7c65c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7c65c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7c65c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7c65c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7c65c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7c65c8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7c65c8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7c65c8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7c65c8` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7c65c8` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7c65c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7c65cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7c65d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7c65f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x10000589, 8), (const, 0xc47a0000, 4), ...` | Direct function call |
| 284 | `0x7c65f4` | **INT_ZEXT** | `(unique, 0x10000591, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 285 | `0x7c65f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7c65f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7c65f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7c65f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7c65f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7c65f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7c65f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7c65f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7c65f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7c65f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7c65f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7c65f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7c65f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7c65f4` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7c65f4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7c65f4` | **CAST** | `(unique, 0x10000589, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 301 | `0x7c65f4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000591, 8)` | Type cast without changing bit representation |
| 302 | `0x7c65f8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 303 | `0x7c65f8` | **CBRANCH** | `` | `(ram, 0x7c6690, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 304 | `0x7c6604` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 305 | `0x7c6604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7c6608` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point subtraction |
| 307 | `0x7c660c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 308 | `0x7c6610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 309 | `0x7c6610` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7c6610` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7c6610` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7c6610` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7c6610` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7c6610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7c6614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 316 | `0x7c6614` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7c6614` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7c6614` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7c6614` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7c6614` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7c6614` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7c6618` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 323 | `0x7c6618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7c661c` | **INT_NOTEQUAL** | `(unique, 0x10000293, 1)` | `(unique, 0x100002ed, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 325 | `0x7c661c` | **CBRANCH** | `` | `(ram, 0x7c6698, 1), (unique, 0x10000293, 1)` | Conditional branch based on boolean condition |
| 326 | `0x7c661c` | **INT_RIGHT** | `(unique, 0x100002ee, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 327 | `0x7c661c` | **INT_AND** | `(unique, 0x100002ed, 1)` | `(unique, 0x100002ee, 1), (const, 0x1, 1)` | Bitwise AND |
| 328 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x1000029c, 8)` | `(unique, 0x1000053f, 8), (unique, 0x10000547, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x100002a4, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x100002a8, 8)` | `(unique, 0x1000054f, 8), (unique, 0x10000557, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x100002b0, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x100002b4, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x100002b8, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x100002bc, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x100002c0, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x100002c4, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x100002c8, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x100002cc, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x100002d4, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x100002d8, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x100002e0, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x100002e8, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7c661c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x7c661c` | **COPY** | `(unique, 0x1000050f, 8)` | `(unique, 0x1000029c, 8)` | Direct copy/assignment of a value |
| 346 | `0x7c661c` | **COPY** | `(unique, 0x10000537, 8)` | `(unique, 0x100002a8, 8)` | Direct copy/assignment of a value |
| 347 | `0x7c661c` | **COPY** | `(unique, 0x1000053f, 8)` | `(stack, 0xffffffffffffff00, 8)` | Direct copy/assignment of a value |
| 348 | `0x7c661c` | **COPY** | `(unique, 0x1000054f, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 349 | `0x7c6624` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 350 | `0x7c6624` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7c6624` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7c6624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000423, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7c6628` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7c6628` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7c6628` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7c6628` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7c6628` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7c6628` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x1000047b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7c6628` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 360 | `0x7c6628` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8)` | Load value from memory address |
| 361 | `0x7c6628` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000483, 8)` | Load value from memory address |
| 362 | `0x7c6634` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 363 | `0x7c6634` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7c6638` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000139, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 365 | `0x7c6638` | **CBRANCH** | `` | `(ram, 0x7c65c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 366 | `0x7c6638` | **INT_RIGHT** | `(unique, 0x10000138, 1)` | `(unique, 0x10000567, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 367 | `0x7c6638` | **INT_AND** | `(unique, 0x10000139, 1)` | `(unique, 0x10000138, 1), (const, 0x1, 1)` | Bitwise AND |
| 368 | `0x7c6638` | **CAST** | `(unique, 0x10000567, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 369 | `0x7c663c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100004b7, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7c663c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7c663c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7c663c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7c663c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7c663c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7c663c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7c663c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7c663c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7c663c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7c663c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7c663c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7c663c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7c663c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7c663c` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7c663c` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7c6640` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (ram, 0xcdc590, 4)` | Integer addition |
| 386 | `0x7c6640` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 387 | `0x7c6644` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xf, 4)` | Bitwise AND |
| 388 | `0x7c6648` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 389 | `0x7c6648` | **CBRANCH** | `` | `(ram, 0x7c6690, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 390 | `0x7c664c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7c6650` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7c6654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7c6678` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x10000579, 8), (const, 0xc47a0000, 4), ...` | Direct function call |
| 394 | `0x7c6678` | **INT_ZEXT** | `(unique, 0x10000581, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 395 | `0x7c6678` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7c6678` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7c6678` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7c6678` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7c6678` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7c6678` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7c6678` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7c6678` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7c6678` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7c6678` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7c6678` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7c6678` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7c6678` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7c6678` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7c6678` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7c6678` | **CAST** | `(unique, 0x10000579, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 411 | `0x7c6678` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000581, 8)` | Type cast without changing bit representation |
| 412 | `0x7c667c` | **CBRANCH** | `` | `(ram, 0x7c6690, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 413 | `0x7c6688` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point subtraction |
| 414 | `0x7c668c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 415 | `0x7c668c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7c668c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7c668c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7c668c` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7c668c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7c668c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7c6690` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 422 | `0x7c6690` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7c6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7c6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7c6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7c6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7c6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7c6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7c6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7c6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7c6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7c6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7c6690` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7c6690` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x7c6690` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x7c6690` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7c6690` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x7c6690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7c6694` | **COPY** | `(unique, 0x10000547, 8)` | `(stack, 0xffffffffffffff00, 8)` | Direct copy/assignment of a value |
| 440 | `0x7c6694` | **COPY** | `(unique, 0x10000557, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 441 | `0x7c6698` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 442 | `0x7c6698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7c669c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| 444 | `0x7c66a0` | **CBRANCH** | `` | `(ram, 0x7c67d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 445 | `0x7c66a0` | **COPY** | `(unique, 0x100004e7, 8)` | `(unique, 0x1000029c, 8)` | Direct copy/assignment of a value |
| 446 | `0x7c66a8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7c66a8` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7c66a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000223, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7c66b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002cc, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7c66b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 451 | `0x7c66b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 452 | `0x7c66b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000049f, 8), (unique, 0x100004a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7c66b8` | **COPY** | `(unique, 0x1000049f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 454 | `0x7c66b8` | **COPY** | `(unique, 0x100004a7, 8)` | `(unique, 0x10000599, 8)` | Direct copy/assignment of a value |
| 455 | `0x7c66b8` | **CAST** | `(unique, 0x10000599, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 456 | `0x7c66bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 457 | `0x7c66bc` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7c66bc` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7c66bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7c66c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100002b0, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 461 | `0x7c66c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 462 | `0x7c66c8` | **CBRANCH** | `` | `(ram, 0x7c67d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 463 | `0x7c66c8` | **COPY** | `(unique, 0x100004ef, 8)` | `(unique, 0x1000029c, 8)` | Direct copy/assignment of a value |
| 464 | `0x7c66d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7c66d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7c66e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7c66e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7c66f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 469 | `0x7c66f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100002b0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 470 | `0x7c6700` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 471 | `0x7c6700` | **INT_ZEXT** | `(unique, 0x100005a1, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 472 | `0x7c6700` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x100002a8, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7c6700` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7c6700` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10000537, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7c6700` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100002b0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7c6700` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100002b4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7c6700` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100002b8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7c6700` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100002bc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7c6700` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100002c0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7c6700` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100002c4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7c6700` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100002c8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7c6700` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x100002cc, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7c6700` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x100002d4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7c6700` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(unique, 0x100002d8, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7c6700` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(unique, 0x100002e0, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7c6700` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(unique, 0x100002e8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7c6700` | **COPY** | `(unique, 0x10000497, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 488 | `0x7c6700` | **COPY** | `(unique, 0x1000049b, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 489 | `0x7c6700` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005a1, 8)` | Type cast without changing bit representation |
| 490 | `0x7c6704` | **CBRANCH** | `` | `(ram, 0x7c67d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 491 | `0x7c6704` | **COPY** | `(unique, 0x100004f7, 8)` | `(stack, 0xffffffffffffff00, 8)` | Direct copy/assignment of a value |
| 492 | `0x7c6708` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 493 | `0x7c6708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7c6710` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 495 | `0x7c6714` | **CALLOTHER** | `(unique, 0x100005a9, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x425c0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 496 | `0x7c6714` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005a9, 4)` | Type cast without changing bit representation |
| 497 | `0x7c6718` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 498 | `0x7c671c` | **CBRANCH** | `` | `(ram, 0x7c67d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 499 | `0x7c6724` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 500 | `0x7c6730` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point less-than-or-equal |
| 501 | `0x7c6734` | **COPY** | `(unique, 0x100000ee, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 502 | `0x7c6738` | **CBRANCH** | `` | `(ram, 0x7c6750, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 503 | `0x7c673c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 504 | `0x7c6740` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 505 | `0x7c6744` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 506 | `0x7c6748` | **CALLOTHER** | `(unique, 0x100005ad, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 507 | `0x7c6748` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005ad, 4)` | Type cast without changing bit representation |
| 508 | `0x7c674c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 509 | `0x7c674c` | **CBRANCH** | `` | `(ram, 0x7c6750, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 510 | `0x7c674c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 511 | `0x7c6750` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000ee, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x7c6754` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x41a00000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 513 | `0x7c675c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xe21700, 4)` | Floating-point multiplication |
| 514 | `0x7c6760` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43660000, 4)` | Floating-point multiplication |
| 515 | `0x7c6764` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 516 | `0x7c6768` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 517 | `0x7c676c` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 518 | `0x7c6770` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 519 | `0x7c6770` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7c6770` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7c6770` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7c6770` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7c6770` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7c6770` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7c6770` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7c6770` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7c6770` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7c6770` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7c6770` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7c6770` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7c6770` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7c6770` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7c6770` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7c6778` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 535 | `0x7c6778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x7c6784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 537 | `0x7c6784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x7c6788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 539 | `0x7c6788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x7c678c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| 541 | `0x7c6790` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 542 | `0x7c6794` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 543 | `0x7c6798` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 544 | `0x7c6798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7c679c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 546 | `0x7c679c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x7c67a0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x40a0, 4)` | Integer multiplication |
| 548 | `0x7c67a0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 549 | `0x7c67a4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (register, 0x40a0, 4)` | Integer multiplication |
| 550 | `0x7c67a4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 551 | `0x7c67a8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 552 | `0x7c67b0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (register, 0x40a0, 4)` | Integer multiplication |
| 553 | `0x7c67b0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 554 | `0x7c67c0` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 555 | `0x7c67d4` | **CALL** | `` | `(ram, 0x329e20, 8), (unique, 0x10000497, 4), (unique, 0x1000049b, 4),...` | Direct function call |
| 556 | `0x7c67d4` | **SUBPIECE** | `(register, 0x4000, 1)` | `(unique, 0x1000048b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 557 | `0x7c67d4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7c67d4` | **SUBPIECE** | `(register, 0x4008, 1)` | `(unique, 0x1000048f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 559 | `0x7c67d4` | **SUBPIECE** | `(register, 0x4010, 1)` | `(unique, 0x10000493, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 560 | `0x7c67d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7c67d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7c67d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7c67d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7c67d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7c67d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7c67d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7c67d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7c67d4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7c67d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7c67d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7c67d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7c67d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7c67d4` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7c67d4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7c67d4` | **INT_RIGHT** | `(unique, 0x1000048b, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 576 | `0x7c67d4` | **INT_RIGHT** | `(unique, 0x1000048f, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 577 | `0x7c67d4` | **INT_RIGHT** | `(unique, 0x10000493, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 578 | `0x7c67d4` | **COPY** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 579 | `0x7c67d4` | **COPY** | `(unique, 0x10000507, 8)` | `(stack, 0xffffffffffffff00, 8)` | Direct copy/assignment of a value |
| 580 | `0x7c67d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 581 | `0x7c67d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x7c67d8` | **MULTIEQUAL** | `(unique, 0x10000517, 8)` | `(unique, 0x100004cf, 8), (unique, 0x100004cf, 8), (unique, 0x100004cf...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x7c67d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x7c67d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x7c67d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x7c67d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x7c67d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x7c67d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x7c67d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x7c67d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x7c67d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x7c67d8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x7c67d8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x7c67d8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x7c67d8` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x7c67d8` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x7c67d8` | **COPY** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x10000517, 8)` | Direct copy/assignment of a value |
| 598 | `0x7c67dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 599 | `0x7c67e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x7c67e4` | **CBRANCH** | `` | `(ram, 0x7c6568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 601 | `0x7c67e8` | **CALL** | `` | `(ram, 0x320ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 602 | `0x7c67e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7c67e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7c67e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7c67e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7c67e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7c67e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7c67e8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7c67e8` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7c67e8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7c67f4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 612 | `0x7c67f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7c67f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7c67f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7c67f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7c67f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7c67f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7c67f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7c67f4` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7c67f4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7c6800` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 622 | `0x7c6800` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7c6800` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7c6800` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7c6800` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7c6800` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7c6800` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7c6800` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7c6800` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7c6800` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7c680c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 632 | `0x7c680c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7c680c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7c680c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7c680c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7c680c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7c680c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7c680c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7c680c` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7c680c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7c6818` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 642 | `0x7c6818` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7c6818` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7c6818` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7c6818` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7c6818` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7c6818` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7c6818` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7c6818` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7c6818` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7c6824` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 652 | `0x7c6824` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7c6824` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7c6824` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7c6824` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7c6824` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7c6824` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7c6824` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7c6824` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7c6824` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7c6828` | **BRANCH** | `` | `(ram, 0x7c6854, 1)` | Unconditional jump to target address |
| 662 | `0x7c6834` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x40, 8)` | Direct copy/assignment of a value |
| 663 | `0x7c683c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x7c683c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000163, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x7c683c` | **COPY** | `(unique, 0x100004bf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 666 | `0x7c6840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 667 | `0x7c6840` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x7c6840` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100004bf, 8), (unique, 0x100004c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x7c6840` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x7c6840` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x7c6840` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x7c6840` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x7c6840` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x7c6844` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 675 | `0x7c6848` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 676 | `0x7c684c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x7c684c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 678 | `0x7c684c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7c684c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7c684c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7c684c` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7c684c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7c6850` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 684 | `0x7c6850` | **CBRANCH** | `` | `(ram, 0x7c6840, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 685 | `0x7c6850` | **COPY** | `(unique, 0x100004c7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 686 | `0x7c6854` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7c6854` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7c6854` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7c6854` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7c6854` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7c687c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 692 | `0x7c687c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 693 | `0x7c687c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 694 | `0x7c687c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 695 | `0x7c687c` | **COPY** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8)` | Direct copy/assignment of a value |
| 696 | `0x7c687c` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m | (register, 0x4000, 8) | ? | — | 215 | 1633 | 1418 |
| m | (register, 0x4000, 8) | ? | — | 194 | 1633 | 1439 |
| m | (register, 0x4000, 8) | ? | — | 212 | 1633 | 1421 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 1618 | 5272 | 3654 |
| this_00 | (unique, 0x10000294, 8) | ? | — | 1630 | 5186 | 3556 |
| this_00 | (unique, 0x100004af, 8) | ? | — | 1630 | 5271 | 3641 |
| this_00 | (unique, 0x100004b7, 8) | ? | — | 1631 | 5272 | 3641 |
| this_00 | (register, 0x4000, 8) | ? | — | 1634 | 5186 | 3552 |
| this_00 | (register, 0x4000, 8) | ? | — | 1634 | 5301 | 3667 |
| this_00 | (register, 0x4000, 8) | ? | — | 1631 | 1634 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 339 | 1637 | 1298 |
| this_00 | (register, 0x4000, 8) | ? | — | 1630 | 1637 | 7 |
| this_00 | (register, 0x4000, 8) | ? | — | 1630 | 5303 | 3673 |
| this_00 | (register, 0x4000, 8) | ? | — | 1634 | 5299 | 3665 |
| this_00 | (register, 0x4000, 8) | ? | — | 1637 | 5293 | 3656 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 1623 | 5271 | 3648 |
| ScreenY | (unique, 0x1000049b, 4) | ? | — | 819 | 5268 | 4449 |
| uVar3 | (unique, 0x1000029c, 8) | ? | — | 5187 | 5283 | 96 |
| uVar3 | (unique, 0x100004cf, 8) | ? | — | 4116 | 5275 | 1159 |
| uVar3 | (unique, 0x100004e7, 8) | ? | — | 4116 | 5278 | 1162 |
| uVar3 | (unique, 0x100004ef, 8) | ? | — | 4116 | 5279 | 1163 |
| uVar3 | (unique, 0x100004f7, 8) | ? | — | 4116 | 5280 | 1164 |
| uVar3 | (unique, 0x10000507, 8) | ? | — | 4116 | 5282 | 1166 |
| uVar3 | (unique, 0x1000050f, 8) | ? | — | 4116 | 5283 | 1167 |
| uVar3 | (unique, 0x10000517, 8) | ? | — | 4116 | 5284 | 1168 |
| uVar3 | (unique, 0x1000053f, 8) | ? | — | 5187 | 5289 | 102 |
| uVar3 | (unique, 0x10000547, 8) | ? | — | 5187 | 5290 | 103 |
| bVar4 | (register, 0x4000, 1) | ? | — | 882 | 1581 | 699 |
| bVar4 | (register, 0x4000, 1) | ? | — | 270 | 1579 | 1309 |
| bVar4 | (register, 0x4000, 1) | ? | — | 577 | 1583 | 1006 |
| uVar5 | (register, 0x4000, 4) | ? | — | 120 | 1597 | 1477 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1192 | 5233 | 4041 |
| pCVar1 | (unique, 0x1000049f, 8) | ? | — | 1192 | 5269 | 4077 |
| pCVar1 | (unique, 0x100004a7, 8) | ? | — | 1192 | 5270 | 4078 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 4028 | 5205 | 1177 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 304 | 5205 | 4901 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 821 | 5205 | 4384 |
| ScreenX | (unique, 0x10000497, 4) | ? | — | 819 | 5267 | 4448 |
| CStack_d8 | (unique, 0x100002b4, 4) | ? | — | 4231 | 5191 | 960 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4218 | 4218 | 0 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4218 | 4219 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4219 | 4220 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4220 | 4221 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4221 | 4222 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4222 | 4223 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4223 | 4224 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4224 | 4225 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4225 | 4247 | 22 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4226 | 4247 | 21 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4226 | 4227 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4227 | 4244 | 17 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4228 | 4244 | 16 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4228 | 4243 | 15 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4230 | 4243 | 13 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 291 | 5191 | 4900 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4229 | 4242 | 13 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 900 | 4241 | 3341 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4241 | 5191 | 950 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4231 | 4240 | 9 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4232 | 4233 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4233 | 4240 | 7 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 4240 | 4247 | 7 |
| fStack_a4 | (unique, 0x100002bc, 4) | ? | — | 4291 | 5193 | 902 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4278 | 4278 | 0 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4278 | 4279 | 1 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4279 | 4280 | 1 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4280 | 4281 | 1 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4281 | 4282 | 1 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4282 | 4283 | 1 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4283 | 4284 | 1 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4284 | 4285 | 1 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4285 | 4307 | 22 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4286 | 4307 | 21 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4286 | 4287 | 1 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4287 | 4304 | 17 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4288 | 4304 | 16 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4288 | 4303 | 15 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4290 | 4303 | 13 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4290 | 5193 | 903 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4289 | 4302 | 13 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4289 | 4301 | 12 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4301 | 5193 | 892 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4291 | 4300 | 9 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 757 | 4293 | 3536 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4293 | 4300 | 7 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4300 | 4307 | 7 |
| fVar11 | (register, 0x5000, 4) | ? | — | 732 | 762 | 30 |
| fVar11 | (register, 0x5120, 4) | ? | — | 447 | 3919 | 3472 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 215 | 4157 | 3942 |
| local_f0 | (unique, 0x10000537, 8) | ? | — | 4171 | 5288 | 1117 |
| local_f0 | (register, 0x4048, 8) | ? | — | 4183 | 5261 | 1078 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4158 | 4158 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4158 | 4159 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4159 | 4160 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4160 | 4161 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4161 | 4162 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4162 | 4163 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4163 | 4164 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4164 | 4165 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4165 | 4187 | 22 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4166 | 4187 | 21 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4166 | 4167 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4167 | 4182 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4168 | 4182 | 14 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4168 | 4168 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4157 | 4184 | 27 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4170 | 4184 | 14 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4170 | 5291 | 1121 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4169 | 4183 | 14 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4169 | 4181 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4181 | 5292 | 1111 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4171 | 4180 | 9 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4172 | 4173 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4173 | 4180 | 7 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4174 | 4187 | 13 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4174 | 4175 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4175 | 4176 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4176 | 4177 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4177 | 4178 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4178 | 4179 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4179 | 4179 | 0 |
| local_100 | (unique, 0x100002a8, 8) | ? | — | 4107 | 5288 | 1181 |
| local_100 | (unique, 0x1000054f, 8) | ? | — | 5189 | 5291 | 102 |
| local_100 | (unique, 0x10000557, 8) | ? | — | 5189 | 5292 | 103 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4094 | 4094 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4094 | 4095 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4095 | 4096 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4096 | 4097 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4097 | 4098 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4098 | 4099 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4099 | 4100 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4100 | 4101 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4101 | 4123 | 22 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4102 | 5275 | 1173 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4102 | 4103 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4103 | 4120 | 17 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4104 | 4120 | 16 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4104 | 4119 | 15 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4106 | 4119 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4106 | 5289 | 1183 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4105 | 4118 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4105 | 4117 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4117 | 5290 | 1173 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4107 | 5280 | 1173 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4108 | 4109 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4109 | 5282 | 1173 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4110 | 5284 | 1174 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4110 | 4111 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4111 | 4112 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4112 | 4113 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4113 | 4114 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4114 | 4115 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 4115 | 4115 | 0 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 315 | 2026 | 1711 |
| lVar8 | (register, 0x4040, 8) | ? | — | 939 | 1912 | 973 |
| lVar8 | (register, 0x4040, 8) | ? | — | 927 | 1912 | 985 |
| lVar8 | (register, 0x4040, 8) | ? | — | 939 | 1912 | 973 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 315 | 2026 | 1711 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 154 | 2026 | 1872 |
| local_a8 | (unique, 0x100002b8, 4) | ? | — | 4261 | 5192 | 931 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4248 | 4248 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4248 | 4249 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4249 | 4250 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4250 | 4251 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4251 | 4252 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4252 | 4253 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4253 | 4254 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4254 | 4255 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4255 | 4277 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4256 | 4277 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4256 | 4257 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4257 | 4274 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4258 | 4274 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4258 | 4273 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4260 | 4273 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4260 | 5192 | 932 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4259 | 4272 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4259 | 4271 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4271 | 5192 | 921 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4261 | 4270 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 767 | 4263 | 3496 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4263 | 4270 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4270 | 4277 | 7 |
| fVar9 | (register, 0x5000, 4) | ? | — | 620 | 5304 | 4684 |
| fVar9 | (register, 0x5040, 4) | ? | — | 620 | 3955 | 3335 |
| local_a0 | (unique, 0x100002c0, 4) | ? | — | 4321 | 5194 | 873 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4308 | 4308 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4308 | 4309 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4309 | 4310 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4310 | 4311 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4311 | 4312 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4312 | 4313 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4313 | 4314 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4314 | 4315 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4315 | 4337 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4316 | 4337 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4316 | 4317 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4317 | 4334 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4318 | 4334 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4318 | 4333 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4320 | 4333 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4320 | 5194 | 874 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4319 | 4332 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4319 | 4331 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4331 | 5194 | 863 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4321 | 5267 | 946 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4322 | 4323 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4323 | 4330 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4330 | 4337 | 7 |
| fVar10 | (unique, 0x100000ee, 4) | ? | — | 3968 | 3971 | 3 |
| fVar10 | (register, 0x5000, 4) | ? | — | 704 | 3968 | 3264 |
| fVar10 | (register, 0x5000, 4) | ? | — | 674 | 5305 | 4631 |
| fVar10 | (register, 0x5000, 4) | ? | — | 3968 | 3969 | 1 |
| ScreenZ | (register, 0x5000, 4) | ? | — | 727 | 819 | 92 |
| pbVar6 | (unique, 0x100004bf, 8) | ? | — | 1945 | 5273 | 3328 |
| pbVar6 | (unique, 0x100004c7, 8) | ? | — | 1945 | 5274 | 3329 |
| pbVar6 | (register, 0x4048, 8) | ? | — | 937 | 1945 | 1008 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| v | (unique, 0x23700, 8) | ? | — | 2011 | 5240 | 3229 |
| v | (register, 0x4098, 8) | ? | — | 2011 | 5296 | 3285 |
| v | (register, 0x4098, 8) | ? | — | 135 | 2011 | 1876 |
| iVar7 | (register, 0x40a0, 4) | ? | — | 724 | 792 | 68 |
| this_01 | (register, 0x40a0, 8) | ? | — | 190 | 5295 | 5105 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCoronas * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| m | (register, 0x4000, 8) | 0x7c65b0 | CALL@0x7c65b4 |
| this_00 | (unique, 0x10000294, 8) | 0x7c661c | MULTIEQUAL@0x7c67d8, MULTIEQUAL@0x7c67d8, MULTIEQUAL@0x7c67d8 |
| this_00 | (register, 0x4000, 8) | 0x7c6690 | MULTIEQUAL@0x7c661c |
| this_00 | (register, 0x4000, 8) | 0x7c663c | MULTIEQUAL@0x7c6690 |
| this_00 | (register, 0x4000, 8) | 0x7c67d8 | MULTIEQUAL@0x7c6568, CALL@0x7c67e8 |
| this_00 | (register, 0x4000, 8) | 0x7c6568 | MULTIEQUAL@0x7c663c, MULTIEQUAL@0x7c67d8, MULTIEQUAL@0x7c67d8, MULTIEQUAL@0x7c67d8 |
| uVar3 | (unique, 0x1000029c, 8) | 0x7c661c | COPY@0x7c661c, COPY@0x7c66a0, COPY@0x7c66c8 |
| uVar3 | (unique, 0x10000517, 8) | 0x7c67d8 | COPY@0x7c67d8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c66b8 | PTRSUB@0x7c66bc |
| bVar2 | (unique, 0x4a100, 1) | 0x7c661c | INT_RIGHT@0x7c661c |
| CStack_d8 | (unique, 0x100002b4, 4) | 0x7c661c | INDIRECT@0x7c6700, MULTIEQUAL@0x7c67d8, MULTIEQUAL@0x7c67d8, MULTIEQUAL@0x7c67d8 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | 0x7c6568 | INDIRECT@0x7c659c, MULTIEQUAL@0x7c65b0, MULTIEQUAL@0x7c663c, MULTIEQUAL@0x7c65c8, MULTI... |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | 0x7c65b0 | INDIRECT@0x7c65b4 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | 0x7c65c8 | INDIRECT@0x7c65f4 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | 0x7c663c | INDIRECT@0x7c6678, MULTIEQUAL@0x7c6690 |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | 0x7c6690 | MULTIEQUAL@0x7c661c |
| CStack_d8 | (stack, 0xffffffffffffff30, 4) | 0x7c67d8 | MULTIEQUAL@0x7c6568 |
| fStack_a4 | (unique, 0x100002bc, 4) | 0x7c661c | INDIRECT@0x7c6700, MULTIEQUAL@0x7c67d8, MULTIEQUAL@0x7c67d8, MULTIEQUAL@0x7c67d8 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7c6568 | INDIRECT@0x7c659c, MULTIEQUAL@0x7c65b0, MULTIEQUAL@0x7c663c, MULTIEQUAL@0x7c65c8, MULTI... |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7c65b0 | INDIRECT@0x7c65b4 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7c65c8 | INDIRECT@0x7c65f4 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7c663c | INDIRECT@0x7c6678, MULTIEQUAL@0x7c6690 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7c6690 | MULTIEQUAL@0x7c661c |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7c67d8 | MULTIEQUAL@0x7c6568 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7c6568 | INDIRECT@0x7c659c, MULTIEQUAL@0x7c65b0, MULTIEQUAL@0x7c67d8, MULTIEQUAL@0x7c67d8, MULTI... |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7c65b0 | INDIRECT@0x7c65b4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7c65c8 | INDIRECT@0x7c65f4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7c663c | INDIRECT@0x7c6678, MULTIEQUAL@0x7c6690 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7c6690 | COPY@0x7c6694 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7c67d8 | MULTIEQUAL@0x7c6568, INDIRECT@0x7c67e8 |
| local_100 | (unique, 0x100002a8, 8) | 0x7c661c | COPY@0x7c661c, INDIRECT@0x7c6700 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7c6568 | COPY@0x7c656c, INDIRECT@0x7c659c, MULTIEQUAL@0x7c65b0, MULTIEQUAL@0x7c663c, MULTIEQUAL@... |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7c65b0 | INDIRECT@0x7c65b4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7c65c8 | INDIRECT@0x7c65f4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7c663c | INDIRECT@0x7c6678, MULTIEQUAL@0x7c6690 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7c6690 | COPY@0x7c6694 |
| lVar8 | (register, 0x4040, 8) | 0x7c6840 | INT_ADD@0x7c6844 |
| lVar8 | (register, 0x40b0, 8) | 0x7c6568 | SUBPIECE@0x7c6640, INT_ADD@0x7c67d8 |
| local_a8 | (unique, 0x100002b8, 4) | 0x7c661c | INDIRECT@0x7c6700, MULTIEQUAL@0x7c67d8, MULTIEQUAL@0x7c67d8, MULTIEQUAL@0x7c67d8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c6568 | INDIRECT@0x7c659c, MULTIEQUAL@0x7c65b0, MULTIEQUAL@0x7c663c, MULTIEQUAL@0x7c65c8, MULTI... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c65b0 | INDIRECT@0x7c65b4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c65c8 | INDIRECT@0x7c65f4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c663c | INDIRECT@0x7c6678, MULTIEQUAL@0x7c6690 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c6690 | MULTIEQUAL@0x7c661c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c67d8 | MULTIEQUAL@0x7c6568 |
| local_a0 | (unique, 0x100002c0, 4) | 0x7c661c | INDIRECT@0x7c6700, MULTIEQUAL@0x7c67d8, MULTIEQUAL@0x7c67d8, MULTIEQUAL@0x7c67d8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c6568 | INDIRECT@0x7c659c, MULTIEQUAL@0x7c65b0, MULTIEQUAL@0x7c663c, MULTIEQUAL@0x7c65c8, MULTI... |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c65b0 | INDIRECT@0x7c65b4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c65c8 | INDIRECT@0x7c65f4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c663c | INDIRECT@0x7c6678, MULTIEQUAL@0x7c6690 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c6690 | MULTIEQUAL@0x7c661c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c67d8 | MULTIEQUAL@0x7c6568 |
| fVar10 | (register, 0x5000, 4) | 0x7c6750 | FLOAT_MULT@0x7c675c |
| pbVar6 | (register, 0x4048, 8) | 0x7c6840 | LOAD@0x7c6840, PTRADD@0x7c684c, STORE@0x7c684c |
| v | (register, 0x4098, 8) | 0x7c6568 | PTRSUB@0x7c6568, PTRSUB@0x7c6570, PTRSUB@0x7c6578, PTRSUB@0x7c6580, PTRSUB@0x7c6588, PT... |

### SSA Def-Use Graph

Nodes: 223 | Edges: 589

## Decompiler AST

Nodes: 1428 | Edges: 1427

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c647c | — |
| block_1 | BlockNode | B1 | 0x7c682c | — |
| block_2 | BlockNode | B2 | 0x7c6840 | — |
| block_3 | BlockNode | B3 | 0x7c64bc | — |
| block_4 | BlockNode | B4 | 0x7c6568 | — |
| block_5 | BlockNode | B5 | 0x7c6570 | — |
| block_6 | BlockNode | B6 | 0x7c6578 | — |
| block_7 | BlockNode | B7 | 0x7c6580 | — |
| block_8 | BlockNode | B8 | 0x7c6588 | — |
| block_9 | BlockNode | B9 | 0x7c6624 | — |
| block_10 | BlockNode | B10 | 0x7c6590 | — |
| block_11 | BlockNode | B11 | 0x7c6598 | — |
| block_12 | BlockNode | B12 | 0x7c65b0 | — |
| block_13 | BlockNode | B13 | 0x7c663c | — |
| block_14 | BlockNode | B14 | 0x7c664c | — |
| block_15 | BlockNode | B15 | 0x7c6680 | — |
| block_16 | BlockNode | B16 | 0x7c65c8 | — |
| block_17 | BlockNode | B17 | 0x7c6690 | — |
| block_18 | BlockNode | B18 | 0x7c65fc | — |
| block_19 | BlockNode | B19 | 0x7c661c | — |
| block_20 | BlockNode | B20 | 0x7c6698 | — |
| block_21 | BlockNode | B21 | 0x7c66a4 | — |
| block_22 | BlockNode | B22 | 0x7c66b8 | — |
| block_23 | BlockNode | B23 | 0x7c66b8 | — |
| block_24 | BlockNode | B24 | 0x7c66cc | — |
| block_25 | BlockNode | B25 | 0x7c6708 | — |
| block_26 | BlockNode | B26 | 0x7c6720 | — |
| block_27 | BlockNode | B27 | 0x7c673c | — |
| block_28 | BlockNode | B28 | 0x7c674c | — |
| block_29 | BlockNode | B29 | 0x7c6750 | — |
| block_30 | BlockNode | B30 | 0x7c67d8 | — |
| block_31 | BlockNode | B31 | 0x7c67e8 | — |
| block_32 | BlockNode | B32 | 0x7c6854 | — |
| stmt_0 | StmtNode | assignment | 0x7c64b8 | 0 |
| expr_1 | ExprNode | (unique, 0x2b00, 1) (ram, 0xe21700, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7c64b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x7c682c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7c64bc | 2 |
| expr_5 | ExprNode | None (ram, 0x326f80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c64bc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x50, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c64bc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x50, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c64bc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x50, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c64bc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x50, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c64bc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x50, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c64bc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c64bc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x50, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c64bc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x50, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c64bc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x50, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c64bc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x50, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c64bc | 13 |
| expr_27 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x50, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c64bc | 14 |
| expr_29 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x50, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c64bc | 15 |
| expr_31 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x50, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c64bc | 16 |
| expr_33 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x50, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c64bc | 17 |
| expr_35 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x50, 4) | — | — |
| stmt_36 | StmtNode | call | 0x7c64c8 | 18 |
| expr_37 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c64c8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x56, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c64c8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x56, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c64c8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x56, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c64c8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x56, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c64c8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x56, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c64c8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x56, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c64c8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x56, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c64c8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c64c8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x56, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c64c8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x56, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c64c8 | 29 |
| expr_59 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x56, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c64c8 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x56, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c64c8 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x56, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c64c8 | 32 |
| expr_65 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c64c8 | 33 |
| expr_67 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | call | 0x7c64d4 | 34 |
| expr_69 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c64d4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x5a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c64d4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x5a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c64d4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x5a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c64d4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x5a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c64d4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x5a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c64d4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x5a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c64d4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x5a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c64d4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x5a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c64d4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x5a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c64d4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x5a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c64d4 | 45 |
| expr_91 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c64d4 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x5a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c64d4 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x5a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c64d4 | 48 |
| expr_97 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x5a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c64d4 | 49 |
| expr_99 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x5a, 4) | — | — |
| stmt_100 | StmtNode | call | 0x7c64e0 | 50 |
| expr_101 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c64e0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x60, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c64e0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x60, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c64e0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x60, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c64e0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x60, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c64e0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x60, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c64e0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x60, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c64e0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x60, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c64e0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x60, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c64e0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x60, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c64e0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x60, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c64e0 | 61 |
| expr_123 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x60, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c64e0 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x60, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c64e0 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x60, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c64e0 | 64 |
| expr_129 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x60, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c64e0 | 65 |
| expr_131 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x60, 4) | — | — |
| stmt_132 | StmtNode | call | 0x7c64ec | 66 |
| expr_133 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c64ec | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x66, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c64ec | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x66, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c64ec | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x66, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c64ec | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x66, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c64ec | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x66, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c64ec | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x66, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c64ec | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x66, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c64ec | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x66, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c64ec | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x66, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c64ec | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x66, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c64ec | 77 |
| expr_155 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x66, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c64ec | 78 |
| expr_157 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x66, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c64ec | 79 |
| expr_159 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x66, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c64ec | 80 |
| expr_161 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x66, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c64ec | 81 |
| expr_163 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x66, 4) | — | — |
| stmt_164 | StmtNode | call | 0x7c64f8 | 82 |
| expr_165 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c64f8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x6a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c64f8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x6a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c64f8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x6a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c64f8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x6a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c64f8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x6a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c64f8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c64f8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x6a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c64f8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x6a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c64f8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x6a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c64f8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x6a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c64f8 | 93 |
| expr_187 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c64f8 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x6a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c64f8 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c64f8 | 96 |
| expr_193 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x6a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c64f8 | 97 |
| expr_195 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x6a, 4) | — | — |
| stmt_196 | StmtNode | call | 0x7c6504 | 98 |
| expr_197 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c6504 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x6e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c6504 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x6e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c6504 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x6e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c6504 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x6e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c6504 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x6e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c6504 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c6504 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x6e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c6504 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x6e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c6504 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x6e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c6504 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x6e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c6504 | 109 |
| expr_219 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c6504 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x6e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c6504 | 111 |
| expr_223 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c6504 | 112 |
| expr_225 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x6e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c6504 | 113 |
| expr_227 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x6e, 4) | — | — |
| stmt_228 | StmtNode | load | 0x7c6518 | 114 |
| expr_229 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000016b, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c6518 | 115 |
| expr_231 | ExprNode | (unique, 0x1000016b, 8) (ram, 0xdc6a30, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | call | 0x7c651c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c651c | 117 |
| expr_235 | ExprNode | (unique, 0x1000055f, 8) (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c651c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x78, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c651c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x78, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c651c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x78, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c651c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x78, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c651c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x78, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c651c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x78, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c651c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x78, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c651c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x78, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c651c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x78, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c651c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x78, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c651c | 128 |
| expr_257 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x78, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c651c | 129 |
| expr_259 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x78, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c651c | 130 |
| expr_261 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x78, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c651c | 131 |
| expr_263 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x78, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c651c | 132 |
| expr_265 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x78, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c651c | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (unique, 0x1000055f, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c6540 | 134 |
| expr_269 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c6558 | 135 |
| expr_271 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | load | 0x7c6568 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c6568 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c6568 | 138 |
| expr_277 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c6568 | 139 |
| expr_279 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c6568 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x7c6568 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x7c6568 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x7c6568 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x7c6568 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x7c6568 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x7c6568 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x7c6568 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x7c6568 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x7c6568 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x7c6568 | 150 |
| expr_301 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c6568 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c6568 | 152 |
| expr_305 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c6568 | 153 |
| expr_307 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c6568 | 154 |
| expr_309 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (ram, 0xe21700, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c6568 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c656c | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x7c656c | 157 |
| expr_315 | ExprNode | None (ram, 0x7c67d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c656c | 158 |
| expr_317 | ExprNode | (unique, 0x100004cf, 8) (stack, 0xffffffffffffff00, 8) | — | — |
| stmt_318 | StmtNode | load | 0x7c6570 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c6570 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x3c, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c6574 | 161 |
| expr_323 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x7c6574 | 162 |
| expr_325 | ExprNode | None (ram, 0x7c6580, 1), (unique, 0x31300, 1) | — | — |
| stmt_326 | StmtNode | load | 0x7c6578 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c6578 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x3b, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c657c | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x7c657c | 166 |
| expr_333 | ExprNode | None (ram, 0x7c67d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | load | 0x7c6580 | 167 |
| expr_335 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c6580 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x3f, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c6584 | 169 |
| expr_339 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x7c6584 | 170 |
| expr_341 | ExprNode | None (ram, 0x7c67d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_342 | StmtNode | load | 0x7c6588 | 171 |
| expr_343 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c6588 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x48, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c658c | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x7c658c | 174 |
| expr_349 | ExprNode | None (ram, 0x7c6624, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | load | 0x7c6590 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c6590 | 176 |
| expr_353 | ExprNode | (unique, 0x10000318, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c6590 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000318, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c6594 | 178 |
| expr_357 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x7c6594 | 179 |
| expr_359 | ExprNode | None (ram, 0x7c65b0, 1), (unique, 0x31400, 1) | — | — |
| stmt_360 | StmtNode | call | 0x7c659c | 180 |
| expr_361 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000568, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c659c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0xc7, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c659c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xc7, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c659c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xc7, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c659c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xc7, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c659c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xc7, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c659c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xc7, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c659c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xc7, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c659c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xc7, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c659c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xc7, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c659c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc7, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c659c | 191 |
| expr_383 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc7, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c659c | 192 |
| expr_385 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c659c | 193 |
| expr_387 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xc7, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c659c | 194 |
| expr_389 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0xc7, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c659c | 195 |
| expr_391 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0xc7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c659c | 196 |
| expr_393 | ExprNode | (unique, 0x10000568, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | load | 0x7c65a0 | 197 |
| expr_395 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c65a0 | 198 |
| expr_397 | ExprNode | (unique, 0x10000328, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c65a0 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000328, 8), (const, 0x18, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c65a4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000338, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c65a4 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000338, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | call | 0x7c65a8 | 202 |
| expr_405 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c65a8 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0xd2, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c65a8 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xd2, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c65a8 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xd2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c65a8 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xd2, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c65a8 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xd2, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c65a8 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xd2, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c65a8 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xd2, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c65a8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xd2, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c65a8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xd2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c65a8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xd2, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c65a8 | 213 |
| expr_427 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd2, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c65a8 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xd2, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c65a8 | 215 |
| expr_431 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xd2, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c65a8 | 216 |
| expr_433 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0xd2, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c65a8 | 217 |
| expr_435 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0xd2, 4) | — | — |
| stmt_436 | StmtNode | load | 0x7c65ac | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c65ac | 219 |
| expr_439 | ExprNode | (unique, 0x10000348, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c65ac | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000348, 8), (const, 0x18, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c65b0 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c65b0 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x7c65b0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x7c65b0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x7c65b0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x7c65b0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x7c65b0 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x7c65b0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x7c65b0 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x7c65b0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x7c65b0 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x7c65b0 | 232 |
| expr_465 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c64b8 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xe21700, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (ram, 0xe21700, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7c64b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c682c, 1) |  | (ram, 0x7c682c, 1), (unique, 0x2b00, 1) | inferred |
| 2 | 0x7c64bc | (ram, 0x326f80, 8)() |  | (ram, 0x326f80, 8) | inferred |
| 3 | 0x7c64bc | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x50, 4) | inferred |
| 4 | 0x7c64bc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x50, 4) | inferred |
| 5 | 0x7c64bc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x50, 4) | inferred |
| 6 | 0x7c64bc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x50, 4) | inferred |
| 7 | 0x7c64bc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x50, 4) | inferred |
| 8 | 0x7c64bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | inferred |
| 9 | 0x7c64bc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x50, 4) | inferred |
| 10 | 0x7c64bc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x50, 4) | inferred |
| 11 | 0x7c64bc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x50, 4) | inferred |
| 12 | 0x7c64bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x50, 4) | inferred |
| 13 | 0x7c64bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x50, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x50, 4) | inferred |
| 14 | 0x7c64bc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x50, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x50, 4) | inferred |
| 15 | 0x7c64bc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x50, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x50, 4) | inferred |
| 16 | 0x7c64bc | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x50, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x50, 4) | inferred |
| 17 | 0x7c64bc | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x50, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x50, 4) | inferred |
| 18 | 0x7c64c8 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 19 | 0x7c64c8 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x56, 4) | inferred |
| 20 | 0x7c64c8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x56, 4) | inferred |
| 21 | 0x7c64c8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x56, 4) | inferred |
| 22 | 0x7c64c8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x56, 4) | inferred |
| 23 | 0x7c64c8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x56, 4) | inferred |
| 24 | 0x7c64c8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x56, 4) | inferred |
| 25 | 0x7c64c8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x56, 4) | inferred |
| 26 | 0x7c64c8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x56, 4) | inferred |
| 27 | 0x7c64c8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x56, 4) | inferred |
| 28 | 0x7c64c8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x56, 4) | inferred |
| 29 | 0x7c64c8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x56, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x56, 4) | inferred |
| 30 | 0x7c64c8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x56, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x56, 4) | inferred |
| 31 | 0x7c64c8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x56, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x56, 4) | inferred |
| 32 | 0x7c64c8 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x56, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x56, 4) | inferred |
| 33 | 0x7c64c8 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x56, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x56, 4) | inferred |
| 34 | 0x7c64d4 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 35 | 0x7c64d4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x5a, 4) | inferred |
| 36 | 0x7c64d4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x5a, 4) | inferred |
| 37 | 0x7c64d4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x5a, 4) | inferred |
| 38 | 0x7c64d4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x5a, 4) | inferred |
| 39 | 0x7c64d4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x5a, 4) | inferred |
| 40 | 0x7c64d4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5a, 4) | inferred |
| 41 | 0x7c64d4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x5a, 4) | inferred |
| 42 | 0x7c64d4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x5a, 4) | inferred |
| 43 | 0x7c64d4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x5a, 4) | inferred |
| 44 | 0x7c64d4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x5a, 4) | inferred |
| 45 | 0x7c64d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5a, 4) | inferred |
| 46 | 0x7c64d4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5a, 4) | inferred |
| 47 | 0x7c64d4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x5a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x5a, 4) | inferred |
| 48 | 0x7c64d4 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x5a, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x5a, 4) | inferred |
| 49 | 0x7c64d4 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x5a, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x5a, 4) | inferred |
| 50 | 0x7c64e0 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 51 | 0x7c64e0 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x60, 4) | inferred |
| 52 | 0x7c64e0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x60, 4) | inferred |
| 53 | 0x7c64e0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x60, 4) | inferred |
| 54 | 0x7c64e0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x60, 4) | inferred |
| 55 | 0x7c64e0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x60, 4) | inferred |
| 56 | 0x7c64e0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x60, 4) | inferred |
| 57 | 0x7c64e0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x60, 4) | inferred |
| 58 | 0x7c64e0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x60, 4) | inferred |
| 59 | 0x7c64e0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x60, 4) | inferred |
| 60 | 0x7c64e0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x60, 4) | inferred |
| 61 | 0x7c64e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x60, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x60, 4) | inferred |
| 62 | 0x7c64e0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x60, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x60, 4) | inferred |
| 63 | 0x7c64e0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x60, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x60, 4) | inferred |
| 64 | 0x7c64e0 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x60, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x60, 4) | inferred |
| 65 | 0x7c64e0 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x60, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x60, 4) | inferred |
| 66 | 0x7c64ec | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 67 | 0x7c64ec | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x66, 4) | inferred |
| 68 | 0x7c64ec | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x66, 4) | inferred |
| 69 | 0x7c64ec | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x66, 4) | inferred |
| 70 | 0x7c64ec | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x66, 4) | inferred |
| 71 | 0x7c64ec | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x66, 4) | inferred |
| 72 | 0x7c64ec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x66, 4) | inferred |
| 73 | 0x7c64ec | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x66, 4) | inferred |
| 74 | 0x7c64ec | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x66, 4) | inferred |
| 75 | 0x7c64ec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x66, 4) | inferred |
| 76 | 0x7c64ec | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x66, 4) | inferred |
| 77 | 0x7c64ec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x66, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x66, 4) | inferred |
| 78 | 0x7c64ec | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x66, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x66, 4) | inferred |
| 79 | 0x7c64ec | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x66, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x66, 4) | inferred |
| 80 | 0x7c64ec | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x66, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x66, 4) | inferred |
| 81 | 0x7c64ec | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x66, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x66, 4) | inferred |
| 82 | 0x7c64f8 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 83 | 0x7c64f8 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x6a, 4) | inferred |
| 84 | 0x7c64f8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x6a, 4) | inferred |
| 85 | 0x7c64f8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x6a, 4) | inferred |
| 86 | 0x7c64f8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x6a, 4) | inferred |
| 87 | 0x7c64f8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x6a, 4) | inferred |
| 88 | 0x7c64f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6a, 4) | inferred |
| 89 | 0x7c64f8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x6a, 4) | inferred |
| 90 | 0x7c64f8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x6a, 4) | inferred |
| 91 | 0x7c64f8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x6a, 4) | inferred |
| 92 | 0x7c64f8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6a, 4) | inferred |
| 93 | 0x7c64f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6a, 4) | inferred |
| 94 | 0x7c64f8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x6a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x6a, 4) | inferred |
| 95 | 0x7c64f8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6a, 4) | inferred |
| 96 | 0x7c64f8 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x6a, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x6a, 4) | inferred |
| 97 | 0x7c64f8 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x6a, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x6a, 4) | inferred |
| 98 | 0x7c6504 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 99 | 0x7c6504 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x6e, 4) | inferred |
| 100 | 0x7c6504 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x6e, 4) | inferred |
| 101 | 0x7c6504 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x6e, 4) | inferred |
| 102 | 0x7c6504 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x6e, 4) | inferred |
| 103 | 0x7c6504 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x6e, 4) | inferred |
| 104 | 0x7c6504 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6e, 4) | inferred |
| 105 | 0x7c6504 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x6e, 4) | inferred |
| 106 | 0x7c6504 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x6e, 4) | inferred |
| 107 | 0x7c6504 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x6e, 4) | inferred |
| 108 | 0x7c6504 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6e, 4) | inferred |
| 109 | 0x7c6504 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6e, 4) | inferred |
| 110 | 0x7c6504 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x6e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x6e, 4) | inferred |
| 111 | 0x7c6504 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6e, 4) | inferred |
| 112 | 0x7c6504 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x6e, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x6e, 4) | inferred |
| 113 | 0x7c6504 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x6e, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x6e, 4) | inferred |
| 114 | 0x7c6518 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000016b, 8) | exact |
| 115 | 0x7c6518 | (unique, 0x1000016b, 8) = ptrsub((ram, 0xdc6a30, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (ram, 0xdc6a30, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7c651c | (register, 0x4000, 4) = (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 117 | 0x7c651c | (unique, 0x1000055f, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000055f, 8) | (register, 0x4000, 4) | inferred |
| 118 | 0x7c651c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x78, 4) | inferred |
| 119 | 0x7c651c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x78, 4) | inferred |
| 120 | 0x7c651c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x78, 4) | inferred |
| 121 | 0x7c651c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x78, 4) | inferred |
| 122 | 0x7c651c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x78, 4) | inferred |
| 123 | 0x7c651c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x78, 4) | inferred |
| 124 | 0x7c651c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x78, 4) | inferred |
| 125 | 0x7c651c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x78, 4) | inferred |
| 126 | 0x7c651c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x78, 4) | inferred |
| 127 | 0x7c651c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x78, 4) | inferred |
| 128 | 0x7c651c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x78, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x78, 4) | inferred |
| 129 | 0x7c651c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x78, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x78, 4) | inferred |
| 130 | 0x7c651c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x78, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x78, 4) | inferred |
| 131 | 0x7c651c | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x78, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x78, 4) | inferred |
| 132 | 0x7c651c | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x78, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x78, 4) | inferred |
| 133 | 0x7c651c | (register, 0x4000, 8) = cast((unique, 0x1000055f, 8)) | (register, 0x4000, 8) | (unique, 0x1000055f, 8) | inferred |
| 134 | 0x7c6540 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 135 | 0x7c6558 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 136 | 0x7c6568 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x7c6568 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x7c6568 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 139 | 0x7c6568 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x7c6568 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 141 | 0x7c6568 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 142 | 0x7c6568 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 143 | 0x7c6568 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 144 | 0x7c6568 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 145 | 0x7c6568 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 146 | 0x7c6568 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 147 | 0x7c6568 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 148 | 0x7c6568 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 149 | 0x7c6568 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 150 | 0x7c6568 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 151 | 0x7c6568 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 152 | 0x7c6568 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 153 | 0x7c6568 | (ram, 0xdc6a30, 8) = phi((ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | inferred |
| 154 | 0x7c6568 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 155 | 0x7c6568 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 156 | 0x7c656c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7c656c | if ((unique, 0x31600, 1)) goto (ram, 0x7c67d8, 1) |  | (ram, 0x7c67d8, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x7c656c | (unique, 0x100004cf, 8) = copy((stack, 0xffffffffffffff00, 8)) | (unique, 0x100004cf, 8) | (stack, 0xffffffffffffff00, 8) | inferred |
| 159 | 0x7c6570 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x7c6570 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x3c, 8) | inferred |
| 161 | 0x7c6574 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 162 | 0x7c6574 | if ((unique, 0x31300, 1)) goto (ram, 0x7c6580, 1) |  | (ram, 0x7c6580, 1), (unique, 0x31300, 1) | inferred |
| 163 | 0x7c6578 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x7c6578 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x3b, 8) | inferred |
| 165 | 0x7c657c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 166 | 0x7c657c | if ((unique, 0x31500, 1)) goto (ram, 0x7c67d8, 1) |  | (ram, 0x7c67d8, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x7c6580 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x7c6580 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x3f, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x3f, 8) | inferred |
| 169 | 0x7c6584 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 170 | 0x7c6584 | if ((unique, 0x31500, 1)) goto (ram, 0x7c67d8, 1) |  | (ram, 0x7c67d8, 1), (unique, 0x31500, 1) | inferred |
| 171 | 0x7c6588 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x7c6588 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 173 | 0x7c658c | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7c658c | if ((unique, 0x31600, 1)) goto (ram, 0x7c6624, 1) |  | (ram, 0x7c6624, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x7c6590 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x7c6590 | (unique, 0x10000318, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7c6590 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000318, 8), (const, 0x18, 8) | inferred |
| 178 | 0x7c6594 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7c6594 | if ((unique, 0x31400, 1)) goto (ram, 0x7c65b0, 1) |  | (ram, 0x7c65b0, 1), (unique, 0x31400, 1) | inferred |
| 180 | 0x7c659c | (ram, 0x325610, 8)((unique, 0x10000568, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000568, 8) | inferred |
| 181 | 0x7c659c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xc7, 4) | inferred |
| 182 | 0x7c659c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xc7, 4) | inferred |
| 183 | 0x7c659c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xc7, 4) | inferred |
| 184 | 0x7c659c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xc7, 4) | inferred |
| 185 | 0x7c659c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xc7, 4) | inferred |
| 186 | 0x7c659c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xc7, 4) | inferred |
| 187 | 0x7c659c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xc7, 4) | inferred |
| 188 | 0x7c659c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xc7, 4) | inferred |
| 189 | 0x7c659c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xc7, 4) | inferred |
| 190 | 0x7c659c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc7, 4) | inferred |
| 191 | 0x7c659c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc7, 4) | inferred |
| 192 | 0x7c659c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc7, 4) | inferred |
| 193 | 0x7c659c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xc7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xc7, 4) | inferred |
| 194 | 0x7c659c | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0xc7, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0xc7, 4) | inferred |
| 195 | 0x7c659c | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0xc7, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0xc7, 4) | inferred |
| 196 | 0x7c659c | (unique, 0x10000568, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000568, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 197 | 0x7c65a0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x7c65a0 | (unique, 0x10000328, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7c65a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000328, 8), (const, 0x18, 8) | inferred |
| 200 | 0x7c65a4 | (unique, 0x10000338, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7c65a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000338, 8), (const, 0x8, 8) | inferred |
| 202 | 0x7c65a8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 203 | 0x7c65a8 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xd2, 4) | inferred |
| 204 | 0x7c65a8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xd2, 4) | inferred |
| 205 | 0x7c65a8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xd2, 4) | inferred |
| 206 | 0x7c65a8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xd2, 4) | inferred |
| 207 | 0x7c65a8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xd2, 4) | inferred |
| 208 | 0x7c65a8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xd2, 4) | inferred |
| 209 | 0x7c65a8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xd2, 4) | inferred |
| 210 | 0x7c65a8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xd2, 4) | inferred |
| 211 | 0x7c65a8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xd2, 4) | inferred |
| 212 | 0x7c65a8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd2, 4) | inferred |
| 213 | 0x7c65a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd2, 4) | inferred |
| 214 | 0x7c65a8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd2, 4) | inferred |
| 215 | 0x7c65a8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd2, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd2, 4) | inferred |
| 216 | 0x7c65a8 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0xd2, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0xd2, 4) | inferred |
| 217 | 0x7c65a8 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0xd2, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0xd2, 4) | inferred |
| 218 | 0x7c65ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x7c65ac | (unique, 0x10000348, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7c65ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000348, 8), (const, 0x18, 8) | inferred |
| 221 | 0x7c65b0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x7c65b0 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 223 | 0x7c65b0 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 224 | 0x7c65b0 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 225 | 0x7c65b0 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 226 | 0x7c65b0 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 227 | 0x7c65b0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 228 | 0x7c65b0 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 229 | 0x7c65b0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 230 | 0x7c65b0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 231 | 0x7c65b0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 232 | 0x7c65b0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 233 | 0x7c65b0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 234 | 0x7c65b0 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 235 | 0x7c65b0 | (ram, 0xdc6a30, 8) = phi((ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | inferred |
| 236 | 0x7c65b0 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 237 | 0x7c65b4 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000570, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000570, 8) | inferred |
| 238 | 0x7c65b4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 239 | 0x7c65b4 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xd7, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xd7, 4) | inferred |
| 240 | 0x7c65b4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xd7, 4) | inferred |
| 241 | 0x7c65b4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xd7, 4) | inferred |
| 242 | 0x7c65b4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xd7, 4) | inferred |
| 243 | 0x7c65b4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xd7, 4) | inferred |
| 244 | 0x7c65b4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xd7, 4) | inferred |
| 245 | 0x7c65b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xd7, 4) | inferred |
| 246 | 0x7c65b4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xd7, 4) | inferred |
| 247 | 0x7c65b4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xd7, 4) | inferred |
| 248 | 0x7c65b4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xd7, 4) | inferred |
| 249 | 0x7c65b4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd7, 4) | inferred |
| 250 | 0x7c65b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd7, 4) | inferred |
| 251 | 0x7c65b4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd7, 4) | inferred |
| 252 | 0x7c65b4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd7, 4) | inferred |
| 253 | 0x7c65b4 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0xd7, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0xd7, 4) | inferred |
| 254 | 0x7c65b4 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0xd7, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0xd7, 4) | inferred |
| 255 | 0x7c65b4 | (unique, 0x10000570, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000570, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 256 | 0x7c65b8 | (stack, 0xffffffffffffff10, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff10, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 257 | 0x7c65c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 258 | 0x7c65c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x42, 8) | inferred |
| 259 | 0x7c65c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000135, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000135, 1), (const, 0x0, 1) | inferred |
| 260 | 0x7c65c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7c663c, 1) |  | (ram, 0x7c663c, 1), (unique, 0x30c00, 1) | inferred |
| 261 | 0x7c65c4 | (unique, 0x10000134, 1) = int_right((unique, 0x10000578, 1), (const, 0x2, 4)) | (unique, 0x10000134, 1) | (unique, 0x10000578, 1), (const, 0x2, 4) | inferred |
| 262 | 0x7c65c4 | (unique, 0x10000135, 1) = int_and((unique, 0x10000134, 1), (const, 0x1, 1)) | (unique, 0x10000135, 1) | (unique, 0x10000134, 1), (const, 0x1, 1) | inferred |
| 263 | 0x7c65c4 | (unique, 0x100004b7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100004b7, 8) | (register, 0x4000, 8) | inferred |
| 264 | 0x7c65c4 | (unique, 0x10000578, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000578, 1) | (unique, 0x4a100, 1) | inferred |
| 265 | 0x7c65c8 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 266 | 0x7c65c8 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 267 | 0x7c65c8 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (register, 0x4048, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (register, 0x4048, 8) | inferred |
| 268 | 0x7c65c8 | (stack, 0xffffffffffffff18, 4) = phi((register, 0x5040, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5040, 4), (unique, 0x48f00, 4) | inferred |
| 269 | 0x7c65c8 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 270 | 0x7c65c8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 271 | 0x7c65c8 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 272 | 0x7c65c8 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 273 | 0x7c65c8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 274 | 0x7c65c8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 275 | 0x7c65c8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 276 | 0x7c65c8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 277 | 0x7c65c8 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 278 | 0x7c65c8 | (ram, 0xdc6a30, 8) = phi((ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | inferred |
| 279 | 0x7c65c8 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 280 | 0x7c65c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 281 | 0x7c65cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 282 | 0x7c65d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 283 | 0x7c65f4 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x10000589, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x10000589, 8), (const, 0xc47a0000, 4)... | inferred |
| 284 | 0x7c65f4 | (unique, 0x10000591, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000591, 8) | (register, 0x4000, 1) | inferred |
| 285 | 0x7c65f4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x10e, 4) | inferred |
| 286 | 0x7c65f4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x10e, 4) | inferred |
| 287 | 0x7c65f4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x10e, 4) | inferred |
| 288 | 0x7c65f4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x10e, 4) | inferred |
| 289 | 0x7c65f4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x10e, 4) | inferred |
| 290 | 0x7c65f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x10e, 4) | inferred |
| 291 | 0x7c65f4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x10e, 4) | inferred |
| 292 | 0x7c65f4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x10e, 4) | inferred |
| 293 | 0x7c65f4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x10e, 4) | inferred |
| 294 | 0x7c65f4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x10e, 4) | inferred |
| 295 | 0x7c65f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10e, 4) | inferred |
| 296 | 0x7c65f4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x10e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x10e, 4) | inferred |
| 297 | 0x7c65f4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x10e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x10e, 4) | inferred |
| 298 | 0x7c65f4 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x10e, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x10e, 4) | inferred |
| 299 | 0x7c65f4 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x10e, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x10e, 4) | inferred |
| 300 | 0x7c65f4 | (unique, 0x10000589, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000589, 8) | (unique, 0x23700, 8) | inferred |
| 301 | 0x7c65f4 | (register, 0x4000, 8) = cast((unique, 0x10000591, 8)) | (register, 0x4000, 8) | (unique, 0x10000591, 8) | inferred |
| 302 | 0x7c65f8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 303 | 0x7c65f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7c6690, 1) |  | (ram, 0x7c6690, 1), (unique, 0x30c00, 1) | inferred |
| 304 | 0x7c6604 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 305 | 0x7c6604 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x42, 8) | inferred |
| 306 | 0x7c6608 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff30, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 307 | 0x7c660c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 308 | 0x7c6610 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 309 | 0x7c6610 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12b, 4) | inferred |
| 310 | 0x7c6610 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x12b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x12b, 4) | inferred |
| 311 | 0x7c6610 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x12b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x12b, 4) | inferred |
| 312 | 0x7c6610 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x12b, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x12b, 4) | inferred |
| 313 | 0x7c6610 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x12b, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x12b, 4) | inferred |
| 314 | 0x7c6610 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 315 | 0x7c6614 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 316 | 0x7c6614 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12e, 4) | inferred |
| 317 | 0x7c6614 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x12e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x12e, 4) | inferred |
| 318 | 0x7c6614 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x12e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x12e, 4) | inferred |
| 319 | 0x7c6614 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x12e, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x12e, 4) | inferred |
| 320 | 0x7c6614 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x12e, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x12e, 4) | inferred |
| 321 | 0x7c6614 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x42, 8) | inferred |
| 322 | 0x7c6618 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 323 | 0x7c6618 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x42, 8) | inferred |
| 324 | 0x7c661c | (unique, 0x10000293, 1) = int_notequal((unique, 0x100002ed, 1), (const, 0x0, 1)) | (unique, 0x10000293, 1) | (unique, 0x100002ed, 1), (const, 0x0, 1) | inferred |
| 325 | 0x7c661c | if ((unique, 0x10000293, 1)) goto (ram, 0x7c6698, 1) |  | (ram, 0x7c6698, 1), (unique, 0x10000293, 1) | inferred |
| 326 | 0x7c661c | (unique, 0x100002ee, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100002ee, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 327 | 0x7c661c | (unique, 0x100002ed, 1) = int_and((unique, 0x100002ee, 1), (const, 0x1, 1)) | (unique, 0x100002ed, 1) | (unique, 0x100002ee, 1), (const, 0x1, 1) | inferred |
| 328 | 0x7c661c | (unique, 0x10000294, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000294, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 329 | 0x7c661c | (unique, 0x1000029c, 8) = phi((unique, 0x1000053f, 8), (unique, 0x10000547, 8)) | (unique, 0x1000029c, 8) | (unique, 0x1000053f, 8), (unique, 0x10000547, 8) | inferred |
| 330 | 0x7c661c | (unique, 0x100002a4, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (unique, 0x100002a4, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 331 | 0x7c661c | (unique, 0x100002a8, 8) = phi((unique, 0x1000054f, 8), (unique, 0x10000557, 8)) | (unique, 0x100002a8, 8) | (unique, 0x1000054f, 8), (unique, 0x10000557, 8) | inferred |
| 332 | 0x7c661c | (unique, 0x100002b0, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (unique, 0x100002b0, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 333 | 0x7c661c | (unique, 0x100002b4, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (unique, 0x100002b4, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 334 | 0x7c661c | (unique, 0x100002b8, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x100002b8, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 335 | 0x7c661c | (unique, 0x100002bc, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (unique, 0x100002bc, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 336 | 0x7c661c | (unique, 0x100002c0, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x100002c0, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 337 | 0x7c661c | (unique, 0x100002c4, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (unique, 0x100002c4, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 338 | 0x7c661c | (unique, 0x100002c8, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x100002c8, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 339 | 0x7c661c | (unique, 0x100002cc, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (unique, 0x100002cc, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 340 | 0x7c661c | (unique, 0x100002d4, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (unique, 0x100002d4, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 341 | 0x7c661c | (unique, 0x100002d8, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (unique, 0x100002d8, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 342 | 0x7c661c | (unique, 0x100002e0, 8) = phi((ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)) | (unique, 0x100002e0, 8) | (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | inferred |
| 343 | 0x7c661c | (unique, 0x100002e8, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (unique, 0x100002e8, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 344 | 0x7c661c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 345 | 0x7c661c | (unique, 0x1000050f, 8) = copy((unique, 0x1000029c, 8)) | (unique, 0x1000050f, 8) | (unique, 0x1000029c, 8) | inferred |
| 346 | 0x7c661c | (unique, 0x10000537, 8) = copy((unique, 0x100002a8, 8)) | (unique, 0x10000537, 8) | (unique, 0x100002a8, 8) | inferred |
| 347 | 0x7c661c | (unique, 0x1000053f, 8) = copy((stack, 0xffffffffffffff00, 8)) | (unique, 0x1000053f, 8) | (stack, 0xffffffffffffff00, 8) | inferred |
| 348 | 0x7c661c | (unique, 0x1000054f, 8) = copy((stack, 0xffffffffffffff10, 8)) | (unique, 0x1000054f, 8) | (stack, 0xffffffffffffff10, 8) | inferred |
| 349 | 0x7c6624 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 350 | 0x7c6624 | (unique, 0x10000380, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 351 | 0x7c6624 | (unique, 0x10000423, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 352 | 0x7c6624 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000423, 8), (const, 0x8, 8) | inferred |
| 353 | 0x7c6628 | (unique, 0x1000045b, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 354 | 0x7c6628 | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (const, 0x0, 8) | inferred |
| 355 | 0x7c6628 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 356 | 0x7c6628 | (unique, 0x10000473, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 357 | 0x7c6628 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (const, 0x0, 8) | inferred |
| 358 | 0x7c6628 | (unique, 0x10000483, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x4, 8)) | (unique, 0x10000483, 8) | (unique, 0x1000047b, 8), (const, 0x4, 8) | inferred |
| 359 | 0x7c6628 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 360 | 0x7c6628 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x1000046b, 8) | exact |
| 361 | 0x7c6628 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000483, 8) | exact |
| 362 | 0x7c6634 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 363 | 0x7c6634 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x42, 8) | inferred |
| 364 | 0x7c6638 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000139, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000139, 1), (const, 0x0, 1) | inferred |
| 365 | 0x7c6638 | if ((unique, 0x30c00, 1)) goto (ram, 0x7c65c8, 1) |  | (ram, 0x7c65c8, 1), (unique, 0x30c00, 1) | inferred |
| 366 | 0x7c6638 | (unique, 0x10000138, 1) = int_right((unique, 0x10000567, 1), (const, 0x2, 4)) | (unique, 0x10000138, 1) | (unique, 0x10000567, 1), (const, 0x2, 4) | inferred |
| 367 | 0x7c6638 | (unique, 0x10000139, 1) = int_and((unique, 0x10000138, 1), (const, 0x1, 1)) | (unique, 0x10000139, 1) | (unique, 0x10000138, 1), (const, 0x1, 1) | inferred |
| 368 | 0x7c6638 | (unique, 0x10000567, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000567, 1) | (unique, 0x4a100, 1) | inferred |
| 369 | 0x7c663c | (register, 0x4000, 8) = phi((unique, 0x100004b7, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100004b7, 8), (register, 0x4000, 8) | inferred |
| 370 | 0x7c663c | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 371 | 0x7c663c | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 372 | 0x7c663c | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (register, 0x4048, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (register, 0x4048, 8) | inferred |
| 373 | 0x7c663c | (stack, 0xffffffffffffff18, 4) = phi((register, 0x5040, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5040, 4), (unique, 0x48f00, 4) | inferred |
| 374 | 0x7c663c | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 375 | 0x7c663c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 376 | 0x7c663c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 377 | 0x7c663c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 378 | 0x7c663c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 379 | 0x7c663c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 380 | 0x7c663c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 381 | 0x7c663c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 382 | 0x7c663c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 383 | 0x7c663c | (ram, 0xdc6a30, 8) = phi((ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | inferred |
| 384 | 0x7c663c | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 385 | 0x7c6640 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (ram, 0xcdc590, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (ram, 0xcdc590, 4) | exact |
| 386 | 0x7c6640 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 387 | 0x7c6644 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0xf, 4) | inferred |
| 388 | 0x7c6648 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 389 | 0x7c6648 | if ((unique, 0x31300, 1)) goto (ram, 0x7c6690, 1) |  | (ram, 0x7c6690, 1), (unique, 0x31300, 1) | inferred |
| 390 | 0x7c664c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 391 | 0x7c6650 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 392 | 0x7c6654 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 393 | 0x7c6678 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x10000579, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x10000579, 8), (const, 0xc47a0000, 4)... | inferred |
| 394 | 0x7c6678 | (unique, 0x10000581, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000581, 8) | (register, 0x4000, 1) | inferred |
| 395 | 0x7c6678 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x372, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x372, 4) | inferred |
| 396 | 0x7c6678 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x372, 4) | inferred |
| 397 | 0x7c6678 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x372, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x372, 4) | inferred |
| 398 | 0x7c6678 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x372, 4) | inferred |
| 399 | 0x7c6678 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x372, 4) | inferred |
| 400 | 0x7c6678 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x372, 4) | inferred |
| 401 | 0x7c6678 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x372, 4) | inferred |
| 402 | 0x7c6678 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x372, 4) | inferred |
| 403 | 0x7c6678 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x372, 4) | inferred |
| 404 | 0x7c6678 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x372, 4) | inferred |
| 405 | 0x7c6678 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x372, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x372, 4) | inferred |
| 406 | 0x7c6678 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x372, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x372, 4) | inferred |
| 407 | 0x7c6678 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x372, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x372, 4) | inferred |
| 408 | 0x7c6678 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x372, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x372, 4) | inferred |
| 409 | 0x7c6678 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x372, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x372, 4) | inferred |
| 410 | 0x7c6678 | (unique, 0x10000579, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000579, 8) | (unique, 0x23700, 8) | inferred |
| 411 | 0x7c6678 | (register, 0x4000, 8) = cast((unique, 0x10000581, 8)) | (register, 0x4000, 8) | (unique, 0x10000581, 8) | inferred |
| 412 | 0x7c667c | if ((register, 0x4000, 1)) goto (ram, 0x7c6690, 1) |  | (ram, 0x7c6690, 1), (register, 0x4000, 1) | inferred |
| 413 | 0x7c6688 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff30, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 414 | 0x7c668c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 415 | 0x7c668c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x38a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x38a, 4) | inferred |
| 416 | 0x7c668c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x38a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x38a, 4) | inferred |
| 417 | 0x7c668c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x38a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x38a, 4) | inferred |
| 418 | 0x7c668c | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x38a, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x38a, 4) | inferred |
| 419 | 0x7c668c | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x38a, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x38a, 4) | inferred |
| 420 | 0x7c668c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 421 | 0x7c6690 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 422 | 0x7c6690 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 423 | 0x7c6690 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (st... | inferred |
| 424 | 0x7c6690 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 425 | 0x7c6690 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 426 | 0x7c6690 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 427 | 0x7c6690 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 428 | 0x7c6690 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 429 | 0x7c6690 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 430 | 0x7c6690 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 431 | 0x7c6690 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 432 | 0x7c6690 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 433 | 0x7c6690 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 434 | 0x7c6690 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 435 | 0x7c6690 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0... | inferred |
| 436 | 0x7c6690 | (ram, 0xdc6a30, 8) = phi((ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8), (ram, 0... | inferred |
| 437 | 0x7c6690 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0... | inferred |
| 438 | 0x7c6690 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x42, 8) | inferred |
| 439 | 0x7c6694 | (unique, 0x10000547, 8) = copy((stack, 0xffffffffffffff00, 8)) | (unique, 0x10000547, 8) | (stack, 0xffffffffffffff00, 8) | inferred |
| 440 | 0x7c6694 | (unique, 0x10000557, 8) = copy((stack, 0xffffffffffffff10, 8)) | (unique, 0x10000557, 8) | (stack, 0xffffffffffffff10, 8) | inferred |
| 441 | 0x7c6698 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 442 | 0x7c6698 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 443 | 0x7c669c | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0x41a00000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0x41a00000, 4) | inferred |
| 444 | 0x7c66a0 | if ((register, 0x100, 1)) goto (ram, 0x7c67d8, 1) |  | (ram, 0x7c67d8, 1), (register, 0x100, 1) | inferred |
| 445 | 0x7c66a0 | (unique, 0x100004e7, 8) = copy((unique, 0x1000029c, 8)) | (unique, 0x100004e7, 8) | (unique, 0x1000029c, 8) | inferred |
| 446 | 0x7c66a8 | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 447 | 0x7c66a8 | (unique, 0x10000223, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 448 | 0x7c66a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000223, 8), (const, 0x8, 8) | inferred |
| 449 | 0x7c66b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x100002cc, 8), (const, 0x30, 8) | inferred |
| 450 | 0x7c66b4 | (register, 0x108, 1) = int_notequal((unique, 0x100002cc, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 451 | 0x7c66b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 452 | 0x7c66b8 | (unique, 0x3b500, 8) = phi((unique, 0x1000049f, 8), (unique, 0x100004a7, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000049f, 8), (unique, 0x100004a7, 8) | inferred |
| 453 | 0x7c66b8 | (unique, 0x1000049f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000049f, 8) | (unique, 0x23700, 8) | inferred |
| 454 | 0x7c66b8 | (unique, 0x100004a7, 8) = copy((unique, 0x10000599, 8)) | (unique, 0x100004a7, 8) | (unique, 0x10000599, 8) | inferred |
| 455 | 0x7c66b8 | (unique, 0x10000599, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000599, 8) | (unique, 0x23700, 8) | inferred |
| 456 | 0x7c66bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 457 | 0x7c66bc | (unique, 0x100003c0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 458 | 0x7c66bc | (unique, 0x1000043b, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 459 | 0x7c66bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043b, 8), (const, 0x8, 8) | inferred |
| 460 | 0x7c66c0 | (register, 0x5000, 4) = float_sub((unique, 0x100002b0, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (unique, 0x100002b0, 4), (register, 0x5120, 4) | inferred |
| 461 | 0x7c66c4 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 462 | 0x7c66c8 | if ((register, 0x100, 1)) goto (ram, 0x7c67d8, 1) |  | (ram, 0x7c67d8, 1), (register, 0x100, 1) | inferred |
| 463 | 0x7c66c8 | (unique, 0x100004ef, 8) = copy((unique, 0x1000029c, 8)) | (unique, 0x100004ef, 8) | (unique, 0x1000029c, 8) | inferred |
| 464 | 0x7c66d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 465 | 0x7c66d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 466 | 0x7c66e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 467 | 0x7c66e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 468 | 0x7c66f0 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0xc0000000, 4) | inferred |
| 469 | 0x7c66f0 | (register, 0x5000, 4) = float_add((unique, 0x100002b0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x100002b0, 4), (unique, 0x176400, 4) | inferred |
| 470 | 0x7c6700 | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 471 | 0x7c6700 | (unique, 0x100005a1, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x100005a1, 8) | (register, 0x4000, 1) | inferred |
| 472 | 0x7c6700 | (stack, 0xffffffffffffff00, 8) = indirect((unique, 0x100002a8, 8), (const, 0x241, 4)) | (stack, 0xffffffffffffff00, 8) | (unique, 0x100002a8, 8), (const, 0x241, 4) | inferred |
| 473 | 0x7c6700 | (stack, 0xffffffffffffff08, 4) = indirect((register, 0x5000, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff08, 4) | (register, 0x5000, 4), (const, 0x241, 4) | inferred |
| 474 | 0x7c6700 | (stack, 0xffffffffffffff10, 8) = indirect((unique, 0x10000537, 8), (const, 0x241, 4)) | (stack, 0xffffffffffffff10, 8) | (unique, 0x10000537, 8), (const, 0x241, 4) | inferred |
| 475 | 0x7c6700 | (stack, 0xffffffffffffff18, 4) = indirect((unique, 0x100002b0, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x100002b0, 4), (const, 0x241, 4) | inferred |
| 476 | 0x7c6700 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100002b4, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100002b4, 4), (const, 0x241, 4) | inferred |
| 477 | 0x7c6700 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x100002b8, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100002b8, 4), (const, 0x241, 4) | inferred |
| 478 | 0x7c6700 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x100002bc, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x100002bc, 4), (const, 0x241, 4) | inferred |
| 479 | 0x7c6700 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x100002c0, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x100002c0, 4), (const, 0x241, 4) | inferred |
| 480 | 0x7c6700 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x100002c4, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x100002c4, 4), (const, 0x241, 4) | inferred |
| 481 | 0x7c6700 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100002c8, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100002c8, 4), (const, 0x241, 4) | inferred |
| 482 | 0x7c6700 | (ram, 0xcba8e8, 8) = indirect((unique, 0x100002cc, 8), (const, 0x241, 4)) | (ram, 0xcba8e8, 8) | (unique, 0x100002cc, 8), (const, 0x241, 4) | inferred |
| 483 | 0x7c6700 | (ram, 0xcdc590, 4) = indirect((unique, 0x100002d4, 4), (const, 0x241, 4)) | (ram, 0xcdc590, 4) | (unique, 0x100002d4, 4), (const, 0x241, 4) | inferred |
| 484 | 0x7c6700 | (ram, 0xd9b378, 8) = indirect((unique, 0x100002d8, 8), (const, 0x241, 4)) | (ram, 0xd9b378, 8) | (unique, 0x100002d8, 8), (const, 0x241, 4) | inferred |
| 485 | 0x7c6700 | (ram, 0xdc6a30, 8) = indirect((unique, 0x100002e0, 8), (const, 0x241, 4)) | (ram, 0xdc6a30, 8) | (unique, 0x100002e0, 8), (const, 0x241, 4) | inferred |
| 486 | 0x7c6700 | (ram, 0xe21700, 4) = indirect((unique, 0x100002e8, 4), (const, 0x241, 4)) | (ram, 0xe21700, 4) | (unique, 0x100002e8, 4), (const, 0x241, 4) | inferred |
| 487 | 0x7c6700 | (unique, 0x10000497, 4) = copy((stack, 0xffffffffffffff60, 4)) | (unique, 0x10000497, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 488 | 0x7c6700 | (unique, 0x1000049b, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x1000049b, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 489 | 0x7c6700 | (register, 0x4000, 8) = cast((unique, 0x100005a1, 8)) | (register, 0x4000, 8) | (unique, 0x100005a1, 8) | inferred |
| 490 | 0x7c6704 | if ((register, 0x4000, 1)) goto (ram, 0x7c67d8, 1) |  | (ram, 0x7c67d8, 1), (register, 0x4000, 1) | inferred |
| 491 | 0x7c6704 | (unique, 0x100004f7, 8) = copy((stack, 0xffffffffffffff00, 8)) | (unique, 0x100004f7, 8) | (stack, 0xffffffffffffff00, 8) | inferred |
| 492 | 0x7c6708 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 493 | 0x7c6708 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 494 | 0x7c6710 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 495 | 0x7c6714 | (unique, 0x100005a9, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x425c0000, 4)) | (unique, 0x100005a9, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x425c0000, 4) | inferred |
| 496 | 0x7c6714 | (register, 0x5000, 4) = cast((unique, 0x100005a9, 4)) | (register, 0x5000, 4) | (unique, 0x100005a9, 4) | inferred |
| 497 | 0x7c6718 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff68, 4), (register, 0x5000, 4) | inferred |
| 498 | 0x7c671c | if ((register, 0x100, 1)) goto (ram, 0x7c67d8, 1) |  | (ram, 0x7c67d8, 1), (register, 0x100, 1) | inferred |
| 499 | 0x7c6724 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 33 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x7c647c\n0x7c64b8"]
    BB1["Block 1\n0x7c682c\n0x7c683c"]
    BB2["Block 2\n0x7c6840\n0x7c6850"]
    BB3["Block 3\n0x7c64bc\n0x7c6564"]
    BB4["Block 4\n0x7c6568\n0x7c656c"]
    BB5["Block 5\n0x7c6570\n0x7c6574"]
    BB6["Block 6\n0x7c6578\n0x7c657c"]
    BB7["Block 7\n0x7c6580\n0x7c6584"]
    BB8["Block 8\n0x7c6588\n0x7c658c"]
    BB9["Block 9\n0x7c6624\n0x7c6638"]
    BB10["Block 10\n0x7c6590\n0x7c6594"]
    BB11["Block 11\n0x7c6598\n0x7c65ac"]
    BB12["Block 12\n0x7c65b0\n0x7c65c4"]
    BB13["Block 13\n0x7c663c\n0x7c6648"]
    BB14["Block 14\n0x7c664c\n0x7c667c"]
    BB15["Block 15\n0x7c6680\n0x7c668c"]
    BB16["Block 16\n0x7c65c8\n0x7c65f8"]
    BB17["Block 17\n0x7c6690\n0x7c6694"]
    BB18["Block 18\n0x7c65fc\n0x7c661c"]
    BB19["Block 19\n0x7c661c\n0x7c661c"]
    BB20["Block 20\n0x7c6698\n0x7c66a0"]
    BB21["Block 21\n0x7c66a4\n0x7c66b8"]
    BB22["Block 22\n0x7c66b8\n0x7c66b8"]
    BB23["Block 23\n0x7c66b8\n0x7c66c8"]
    BB24["Block 24\n0x7c66cc\n0x7c6704"]
    BB25["Block 25\n0x7c6708\n0x7c671c"]
    BB26["Block 26\n0x7c6720\n0x7c6738"]
    BB27["Block 27\n0x7c673c\n0x7c674c"]
    BB28["Block 28\n0x7c674c\n0x7c674c"]
    BB29["Block 29\n0x7c6750\n0x7c67d4"]
    BB30["Block 30\n0x7c67d8\n0x7c67e4"]
    BB31["Block 31\n0x7c67e8\n0x7c6828"]
    BB32["Block 32\n0x7c6854\n0x7c687c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB32
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB30
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB30
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB4
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c647c | 0x7c64b8 | 0 | 2 |
| 1 | 0x7c682c | 0x7c683c | 1 | 1 |
| 2 | 0x7c6840 | 0x7c6850 | 2 | 2 |
| 3 | 0x7c64bc | 0x7c6564 | 1 | 1 |
| 4 | 0x7c6568 | 0x7c656c | 2 | 2 |
| 5 | 0x7c6570 | 0x7c6574 | 1 | 2 |
| 6 | 0x7c6578 | 0x7c657c | 1 | 2 |
| 7 | 0x7c6580 | 0x7c6584 | 2 | 2 |
| 8 | 0x7c6588 | 0x7c658c | 1 | 2 |
| 9 | 0x7c6624 | 0x7c6638 | 1 | 2 |
| 10 | 0x7c6590 | 0x7c6594 | 1 | 2 |
| 11 | 0x7c6598 | 0x7c65ac | 1 | 1 |
| 12 | 0x7c65b0 | 0x7c65c4 | 2 | 2 |
| 13 | 0x7c663c | 0x7c6648 | 2 | 2 |
| 14 | 0x7c664c | 0x7c667c | 1 | 2 |
| 15 | 0x7c6680 | 0x7c668c | 1 | 1 |
| 16 | 0x7c65c8 | 0x7c65f8 | 2 | 2 |
| 17 | 0x7c6690 | 0x7c6694 | 4 | 1 |
| 18 | 0x7c65fc | 0x7c661c | 1 | 1 |
| 19 | 0x7c661c | 0x7c661c | 2 | 2 |
| 20 | 0x7c6698 | 0x7c66a0 | 1 | 2 |
| 21 | 0x7c66a4 | 0x7c66b8 | 1 | 2 |
| 22 | 0x7c66b8 | 0x7c66b8 | 1 | 1 |
| 23 | 0x7c66b8 | 0x7c66c8 | 2 | 2 |
| 24 | 0x7c66cc | 0x7c6704 | 1 | 2 |
| 25 | 0x7c6708 | 0x7c671c | 1 | 2 |
| 26 | 0x7c6720 | 0x7c6738 | 1 | 2 |
| 27 | 0x7c673c | 0x7c674c | 1 | 2 |
| 28 | 0x7c674c | 0x7c674c | 1 | 1 |
| 29 | 0x7c6750 | 0x7c67d4 | 3 | 1 |
| 30 | 0x7c67d8 | 0x7c67e4 | 9 | 2 |
| 31 | 0x7c67e8 | 0x7c6828 | 1 | 1 |
| 32 | 0x7c6854 | 0x7c687c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x7c647c\n0x7c64bb"]
    BB1["Block 1\n0x7c64bc\n0x7c6567"]
    BB2["Block 2\n0x7c6568\n0x7c656f"]
    BB3["Block 3\n0x7c6570\n0x7c6577"]
    BB4["Block 4\n0x7c6578\n0x7c657f"]
    BB5["Block 5\n0x7c6580\n0x7c6587"]
    BB6["Block 6\n0x7c6588\n0x7c658f"]
    BB7["Block 7\n0x7c6590\n0x7c6597"]
    BB8["Block 8\n0x7c6598\n0x7c65af"]
    BB9["Block 9\n0x7c65b0\n0x7c65c7"]
    BB10["Block 10\n0x7c65c8\n0x7c65fb"]
    BB11["Block 11\n0x7c65fc\n0x7c661f"]
    BB12["Block 12\n0x7c6620\n0x7c6623"]
    BB13["Block 13\n0x7c6624\n0x7c663b"]
    BB14["Block 14\n0x7c663c\n0x7c664b"]
    BB15["Block 15\n0x7c664c\n0x7c667f"]
    BB16["Block 16\n0x7c6680\n0x7c668f"]
    BB17["Block 17\n0x7c6690\n0x7c6697"]
    BB18["Block 18\n0x7c6698\n0x7c66a3"]
    BB19["Block 19\n0x7c66a4\n0x7c66cb"]
    BB20["Block 20\n0x7c66cc\n0x7c6707"]
    BB21["Block 21\n0x7c6708\n0x7c671f"]
    BB22["Block 22\n0x7c6720\n0x7c673b"]
    BB23["Block 23\n0x7c673c\n0x7c674f"]
    BB24["Block 24\n0x7c6750\n0x7c67d7"]
    BB25["Block 25\n0x7c67d8\n0x7c67e7"]
    BB26["Block 26\n0x7c67e8\n0x7c682b"]
    BB27["Block 27\n0x7c682c\n0x7c683f"]
    BB28["Block 28\n0x7c6840\n0x7c6853"]
    BB29["Block 29\n0x7c6854\n0x7c687f"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB25
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB25
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB25
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB25
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB2
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c647c | 0x7c64bb | 16 |
| 1 | 0x7c64bc | 0x7c6567 | 43 |
| 2 | 0x7c6568 | 0x7c656f | 2 |
| 3 | 0x7c6570 | 0x7c6577 | 2 |
| 4 | 0x7c6578 | 0x7c657f | 2 |
| 5 | 0x7c6580 | 0x7c6587 | 2 |
| 6 | 0x7c6588 | 0x7c658f | 2 |
| 7 | 0x7c6590 | 0x7c6597 | 2 |
| 8 | 0x7c6598 | 0x7c65af | 6 |
| 9 | 0x7c65b0 | 0x7c65c7 | 6 |
| 10 | 0x7c65c8 | 0x7c65fb | 13 |
| 11 | 0x7c65fc | 0x7c661f | 9 |
| 12 | 0x7c6620 | 0x7c6623 | 1 |
| 13 | 0x7c6624 | 0x7c663b | 6 |
| 14 | 0x7c663c | 0x7c664b | 4 |
| 15 | 0x7c664c | 0x7c667f | 13 |
| 16 | 0x7c6680 | 0x7c668f | 4 |
| 17 | 0x7c6690 | 0x7c6697 | 2 |
| 18 | 0x7c6698 | 0x7c66a3 | 3 |
| 19 | 0x7c66a4 | 0x7c66cb | 10 |
| 20 | 0x7c66cc | 0x7c6707 | 15 |
| 21 | 0x7c6708 | 0x7c671f | 6 |
| 22 | 0x7c6720 | 0x7c673b | 7 |
| 23 | 0x7c673c | 0x7c674f | 5 |
| 24 | 0x7c6750 | 0x7c67d7 | 34 |
| 25 | 0x7c67d8 | 0x7c67e7 | 4 |
| 26 | 0x7c67e8 | 0x7c682b | 17 |
| 27 | 0x7c682c | 0x7c683f | 5 |
| 28 | 0x7c6840 | 0x7c6853 | 5 |
| 29 | 0x7c6854 | 0x7c687f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 8 | 16 |
| 8 | 17 |
| 16 | 18 |
| 8 | 19 |
| 19 | 20 |
| 20 | 21 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 30 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCoronas * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326f80, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x329e20, 8) |
| call_arg | callee: (ram, 0x320ba0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderReflections["RenderReflections"]
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> RenderReflections
    InitSpriteBuffer_callee["InitSpriteBuffer"]
    RenderReflections -->|"call"| InitSpriteBuffer_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflections -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflections -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflections -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflections -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflections -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflections -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflections -->|"call"| RwRenderStateSet_callee
    AllocateMatrix_callee["AllocateMatrix"]
    RenderReflections -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    RenderReflections -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    RenderReflections -->|"call"| operator__callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    RenderReflections -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    RenderReflections -->|"call"| ProcessVerticalLine_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    RenderReflections -->|"call"| CalcScreenCoors_callee
    None_callee[""]
    RenderReflections -->|"call"| None_callee
    None_callee[""]
    RenderReflections -->|"call"| None_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    RenderReflections -->|"call"| RwIm2DGetNearScreenZ_callee
    RenderBufferedOneXLUSprite_callee["RenderBufferedOneXLUSprite"]
    RenderReflections -->|"call"| RenderBufferedOneXLUSprite_callee
    FlushSpriteBuffer_callee["FlushSpriteBuffer"]
    RenderReflections -->|"call"| FlushSpriteBuffer_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflections -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflections -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflections -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflections -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflections -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderReflections` | `CCoronas` | `0x329f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitSpriteBuffer` | `CSprite` | `0x326f80` | `0x7c64bc` | No | Yes | InitSpriteBuffer |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c64c8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c64d4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c64e0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c64ec` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c64f8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6504` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c651c` | No | Yes | RwRenderStateSet |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7c659c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7c65a8` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x7c65b4` | No | Yes | operator* |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x7c65f4` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x7c6678` | No | Yes | ProcessVerticalLine |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x7c6700` | No | Yes | CalcScreenCoors |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7c6714` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7c6748` | No | No |  |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7c6770` | No | Yes | RwIm2DGetNearScreenZ |
| `RenderBufferedOneXLUSprite` | `CSprite` | `0x329e20` | `0x7c67d4` | No | Yes | RenderBufferedOneXLUSprite |
| `FlushSpriteBuffer` | `CSprite` | `0x320ba0` | `0x7c67e8` | No | Yes | FlushSpriteBuffer |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c67f4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6800` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c680c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6818` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6824` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946040` | — | — | DATA | No | Yes |
| `0x329f2c` | CCoronas::RenderReflections | CCoronas | COMPUTED_CALL | Yes | Yes |
| `0x886118` | — | — | INDIRECTION | No | Yes |
| `0x909260` | — | — | DATA | No | Yes |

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

