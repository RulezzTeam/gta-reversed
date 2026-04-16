# Function: `Render`

> **Qualified Name:** `CWaterCannon::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7efad8` |
| **Signature** | `void Render(CWaterCannon * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterCannon` |
| **Class** | `CWaterCannon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 456 |
| **Body Range** | `0x7efad8` .. `0x7f01f7` |

## Function Metadata

**Comment:**

watercannon.cpp:165
DWARF DIE: 12ad6d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CWaterCannon * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7efad8
 * Qualified namespace: CWaterCannon
 * Class / struct (namespace): CWaterCannon
 * Signature: void Render(CWaterCannon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ClearSplashInfo @ 0x323f70 | CAEWaterCannonAudioEntity
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: SetSplashInfo @ 0x327b00 | CAEWaterCannonAudioEntity
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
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
 * TYPE: float[3] | float[3
 * TYPE: RwReal * | RwReal
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: RwIm3DVertex * | RwIm3DVertex
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: CWaterCannon * | CWaterCannon
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* watercannon.cpp:165
   DWARF DIE: 12ad6d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CWaterCannon * this) */

void __thiscall CWaterCannon::Render(CWaterCannon *this)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  long lVar7;
  RwIm3DVertex *pRVar8;
  RwReal *pRVar9;
  CVector *vecEnd;
  uint uVar10;
  CVector *vecStart;
  int iVar11;
  RwReal *pRVar12;
  RwReal *pRVar13;
  RwReal *pRVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  CVector CVar21;
  RwV3d local_150;
  RwV3d local_140;
  FxPrtMult_c FStack_130;
  CEntity *pCStack_110;
  CColPoint local_108;
  CVector local_d8;
  float local_c8 [3];
  CVector local_bc;
  CVector local_b0;
  
                    /* Unresolved local var: CVector[3] Offset@[DW_OP_fbreg: -184]
                       Unresolved local var: bool8 bFinished@[???]
                       Unresolved local var: bool bOffsetCalculated@[???]
                       Unresolved local var: Int16 i@[???]
                       Unresolved local var: float Wider@[???]
                       Unresolved local var: Int16 Index@[???]
                       Unresolved local var: Int16 NextIndex@[???]
                       Unresolved local var: float TextCo@[???] */
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTION,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x0);
  rand();
  uVar6 = (uint)this->PointClosestToOrigin;
  uVar1 = (int)this->PointClosestToOrigin + 0x1f;
  if (-1 < (int)uVar6) {
    uVar1 = uVar6;
  }
  uVar6 = uVar6 - (uVar1 & 0xffffffe0);
  uVar1 = uVar6 + 0xffff;
  uVar10 = (int)(short)uVar1 + 0x20;
  if (-1 < (int)(uVar1 * 0x10000)) {
    uVar10 = uVar1;
  }
  CAEWaterCannonAudioEntity::ClearSplashInfo(&this->m_AEWaterCannonAudioEntity);
  bVar2 = false;
  iVar11 = 0;
  do {
    if ((this->aPointsUsed[(short)uVar6] == false) || (this->aPointsUsed[(short)uVar10] == false)) {
LAB_007f0174:
      bVar3 = false;
    }
    else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CVector Diff@[???] */
      vecStart = this->aPoints + (short)uVar10;
      vecEnd = this->aPoints + (short)uVar6;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pRVar12 = &(vecStart->super_RwV3d).y;
      pRVar13 = &(vecEnd->super_RwV3d).y;
      pRVar9 = &(vecStart->super_RwV3d).z;
      pRVar14 = &(vecEnd->super_RwV3d).z;
      local_d8.super_RwV3d.x = (vecStart->super_RwV3d).x - (vecEnd->super_RwV3d).x;
      local_d8.super_RwV3d.y = *pRVar12 - *pRVar13;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      local_d8.super_RwV3d.z = *pRVar9 - *pRVar14;
      if (25.0 <= local_d8.super_RwV3d.y * local_d8.super_RwV3d.y +
                  local_d8.super_RwV3d.x * local_d8.super_RwV3d.x +
                  local_d8.super_RwV3d.z * local_d8.super_RwV3d.z) goto LAB_007f0174;
                    /* Begin: lexical_block_1_2
                       Unresolved local var: int32 alpha@[???]
                       Unresolved local var: CEntity * testEntity@[???]
                       Unresolved local var: CColPoint testColPoint@[???] */
      if (!bVar2) {
                    /* Begin: lexical_block_1_2_0
                       Unresolved local var: float Length@[???] */
        CVar21 = CrossProduct(&local_d8,(CVector *)&TheCamera.m_cameraMatrix.xy);
        local_c8[2] = CVar21.super_RwV3d.z;
        local_c8[1] = CVar21.super_RwV3d.y;
        local_c8[0] = CVar21.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar16 = 0.05 / SQRT(local_c8[1] * local_c8[1] + local_c8[0] * local_c8[0] +
                             local_c8[2] * local_c8[2]);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        local_c8[0] = local_c8[0] * fVar16;
        local_c8[1] = local_c8[1] * fVar16;
        local_c8[2] = local_c8[2] * fVar16;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
        iVar4 = rand();
        local_bc.super_RwV3d.x = (float)iVar4 * 4.656613e-10 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
        iVar4 = rand();
        local_bc.super_RwV3d.y = (float)iVar4 * 4.656613e-10 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
        iVar4 = rand();
        local_bc.super_RwV3d.z = (float)iVar4 * 4.656613e-10 + 0.0;
        CVector::Normalise(&local_bc);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        local_bc.super_RwV3d.x = local_bc.super_RwV3d.x * 0.05;
        local_bc.super_RwV3d.y = local_bc.super_RwV3d.y * 0.05;
        local_bc.super_RwV3d.z = local_bc.super_RwV3d.z * 0.05;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
        iVar4 = rand();
        local_b0.super_RwV3d.x = (float)iVar4 * 4.656613e-10 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
        iVar4 = rand();
        local_b0.super_RwV3d.y = (float)iVar4 * 4.656613e-10 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
        iVar4 = rand();
        local_b0.super_RwV3d.z = (float)iVar4 * 4.656613e-10 + 0.0;
        CVector::Normalise(&local_b0);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        local_b0.super_RwV3d.x = local_b0.super_RwV3d.x * 0.05;
        local_b0.super_RwV3d.y = local_b0.super_RwV3d.y * 0.05;
        local_b0.super_RwV3d.z = local_b0.super_RwV3d.z * 0.05;
      }
      WaterCannonVertices[0].color.super_RwRGBA_Base.field_0 =
           (RwRGBA_Base)
           ((int)(64.0 - (float)(int)(short)iVar11 * 0.03125 * 64.0) << 0x18 | 0xffc8c8);
      lVar7 = 0;
                    /* Begin: lexical_block_1_2_1
                       Unresolved local var: int32 vtx@[???]
                       Begin: lexical_block_1_2_1_0
                       Unresolved local var: RwRGBA tempRGBA@[???] */
      pRVar8 = WaterCannonVertices + 2;
      fVar16 = (float)(iVar11 * iVar11) * 0.03125 + 3.0;
      WaterCannonVertices[1].color.super_RwRGBA_Base.field_0 =
           WaterCannonVertices[0].color.super_RwRGBA_Base.field_0;
      WaterCannonVertices[2].color.super_RwRGBA_Base.field_0 =
           WaterCannonVertices[0].color.super_RwRGBA_Base.field_0;
      WaterCannonVertices[3].color.super_RwRGBA_Base.field_0 =
           WaterCannonVertices[0].color.super_RwRGBA_Base.field_0;
      WaterCannonVertices[4].color.super_RwRGBA_Base.field_0 =
           WaterCannonVertices[0].color.super_RwRGBA_Base.field_0;
      WaterCannonVertices[5].color.super_RwRGBA_Base.field_0 =
           WaterCannonVertices[0].color.super_RwRGBA_Base.field_0;
      WaterCannonVertices[6].color.super_RwRGBA_Base.field_0 =
           WaterCannonVertices[0].color.super_RwRGBA_Base.field_0;
      WaterCannonVertices[7].color.super_RwRGBA_Base.field_0 =
           WaterCannonVertices[0].color.super_RwRGBA_Base.field_0;
      WaterCannonVertices[8].color.super_RwRGBA_Base.field_0 =
           WaterCannonVertices[0].color.super_RwRGBA_Base.field_0;
      WaterCannonVertices[9].color.super_RwRGBA_Base.field_0 =
           WaterCannonVertices[0].color.super_RwRGBA_Base.field_0;
      WaterCannonVertices[10].color.super_RwRGBA_Base.field_0 =
           WaterCannonVertices[0].color.super_RwRGBA_Base.field_0;
      WaterCannonVertices[0xb].color.super_RwRGBA_Base.field_0 =
           WaterCannonVertices[0].color.super_RwRGBA_Base.field_0;
      do {
                    /* Begin: lexical_block_1_2_2
                       Unresolved local var: int32 offId@[???]
                       Begin: lexical_block_1_2_2_0
                       Unresolved local var: RwV3d tempV3d@[???] */
        fVar15 = *pRVar13;
        fVar20 = *pRVar14;
        fVar17 = fVar16 * *(float *)((long)local_c8 + lVar7);
        fVar18 = fVar16 * *(float *)((long)local_c8 + lVar7 + 4);
        fVar19 = fVar16 * *(float *)((long)local_c8 + lVar7 + 8);
        pRVar8[-2].position.x = (vecEnd->super_RwV3d).x - fVar17;
        pRVar8[-2].position.y = fVar15 - fVar18;
        pRVar8[-2].position.z = fVar20 - fVar19;
                    /* Begin: lexical_block_1_2_2_1 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
        fVar15 = *pRVar13;
        fVar20 = *pRVar14;
        lVar7 = lVar7 + 0xc;
        pRVar8[-1].position.x = (vecEnd->super_RwV3d).x + fVar17;
        pRVar8[-1].position.y = fVar15 + fVar18;
        pRVar8[-1].position.z = fVar20 + fVar19;
                    /* Begin: lexical_block_1_2_2_2 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
        fVar15 = *pRVar12;
        fVar20 = *pRVar9;
        (pRVar8->position).x = (vecStart->super_RwV3d).x - fVar17;
        (pRVar8->position).y = fVar15 - fVar18;
        (pRVar8->position).z = fVar20 - fVar19;
                    /* Begin: lexical_block_1_2_2_3
                       Unresolved local var: RwV3d tempV3d@[???] */
        fVar15 = *pRVar12;
        fVar20 = *pRVar9;
        pRVar8[1].position.x = (vecStart->super_RwV3d).x + fVar17;
        pRVar8[1].position.y = fVar15 + fVar18;
        pRVar8[1].position.z = fVar20 + fVar19;
        pRVar8 = pRVar8 + 4;
      } while (lVar7 != 0x24);
      bVar3 = CWorld::ProcessLineOfSight
                        (vecStart,vecEnd,&local_108,&pCStack_110,true,true,false,false,false,false,
                         false,false);
      if (bVar3) {
                    /* Begin: lexical_block_1_2_3
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector vel@[???]
                       Unresolved local var: CVector vel2@[???] */
        FxPrtMult_c::FxPrtMult_c(&FStack_130,1.0,1.0,1.0,0.15,0.75,1.0,0.2);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        local_140.x = local_108.m_vecNormal.super_RwV3d.x * 3.0;
        local_140.y = local_108.m_vecNormal.super_RwV3d.y * 3.0;
        local_140.z = local_108.m_vecNormal.super_RwV3d.z * 3.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
        iVar4 = rand();
        local_140.x = local_140.x * ((float)iVar4 * 4.656613e-10 * 1.5999999 + 0.2);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar4 = rand();
        local_140.y = local_140.y * ((float)iVar4 * 4.656613e-10 * 1.5999999 + 0.2);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
        iVar4 = rand();
                    /* Begin: lexical_block_1_2_3_4 - Disjoint
                       Unresolved local var: int32 k@[???]
                       Begin: lexical_block_1_2_3_4_0 - Disjoint
                       Unresolved local var: float timeSince@[???]
                       Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
        local_140.z = local_140.z * ((float)iVar4 * 4.656613e-10 * 1.5999999 + 0.2);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        local_150.z = local_140.z * 0.6;
        local_150.x = local_140.x * 0.6;
        local_150.y = local_140.y * 0.6;
        fVar16 = 0.0 / (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysWaterSplash,(RwV3d *)&local_108,&local_140,fVar16,&FStack_130,-1.0,
                   1.2,0.6,'\0');
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysSmoke2,(RwV3d *)&local_108,&local_150,fVar16,&FStack_130,-1.0,1.2,0.6
                   ,'\0');
        fVar16 = 1.0 / (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysWaterSplash,(RwV3d *)&local_108,&local_140,fVar16,&FStack_130,-1.0,
                   1.2,0.6,'\0');
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysSmoke2,(RwV3d *)&local_108,&local_150,fVar16,&FStack_130,-1.0,1.2,0.6
                   ,'\0');
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        CAEWaterCannonAudioEntity::SetSplashInfo
                  (&this->m_AEWaterCannonAudioEntity,(CVector)local_108.m_vecPosition.super_RwV3d,
                   SQRT(local_140.y * local_140.y + local_140.x * local_140.x +
                        local_140.z * local_140.z));
      }
      pvVar5 = RwIm3DTransform(WaterCannonVertices,0xc,(RwMatrix *)0x0,0x10);
      if (pvVar5 != (void *)0x0) {
        RwIm3DRenderIndexedPrimitive(rwPRIMTYPETRILIST,WaterCannonIndexList,0x12);
        RwIm3DEnd();
      }
      bVar2 = true;
    }
    uVar1 = (uVar10 & 0xffff) + 0xffff;
    if ((uVar1 & 0x8000) != 0) {
      uVar1 = (uVar1 & 0xffff) + 0x20;
    }
    if ((bVar3 != false) ||
       (bVar3 = 0x1d < iVar11, uVar6 = uVar10, uVar10 = uVar1, iVar11 = iVar11 + 1, bVar3)) {
      RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
      RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7efb14` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 1 | `0x7efb14` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7efb14` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7efb14` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7efb14` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7efb14` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7efb14` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7efb14` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7efb14` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7efb14` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7efb14` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7efb14` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7efb14` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7efb14` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7efb14` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7efb14` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7efb14` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7efb14` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7efb14` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7efb14` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7efb14` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7efb14` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7efb14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7efb14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7efb14` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7efb14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7efb14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7efb14` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7efb14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7efb14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7efb14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7efb14` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7efb14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7efb14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7efb14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7efb14` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7efb14` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7efb14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7efb20` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 39 | `0x7efb20` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7efb20` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7efb20` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7efb20` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7efb20` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7efb20` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7efb20` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7efb20` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7efb20` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7efb20` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7efb20` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7efb20` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7efb20` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7efb20` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7efb20` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7efb20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7efb20` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7efb20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7efb20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7efb20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7efb20` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7efb20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7efb20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7efb20` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7efb20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7efb20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7efb20` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7efb20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7efb20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7efb20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7efb20` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7efb20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7efb20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7efb20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7efb20` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7efb20` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7efb20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7efb2c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 77 | `0x7efb2c` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7efb2c` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7efb2c` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7efb2c` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7efb2c` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7efb2c` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7efb2c` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7efb2c` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7efb2c` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7efb2c` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7efb2c` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7efb2c` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7efb2c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7efb2c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7efb2c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7efb2c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7efb2c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7efb2c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7efb2c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7efb2c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7efb2c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7efb2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7efb2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7efb2c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7efb2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7efb2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7efb2c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7efb2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7efb2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7efb2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7efb2c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7efb2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7efb2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7efb2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7efb2c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7efb2c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7efb2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7efb38` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 115 | `0x7efb38` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7efb38` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7efb38` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7efb38` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7efb38` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7efb38` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7efb38` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7efb38` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7efb38` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7efb38` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7efb38` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7efb38` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7efb38` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7efb38` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7efb38` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7efb38` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7efb38` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7efb38` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7efb38` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7efb38` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7efb38` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7efb38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7efb38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7efb38` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7efb38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7efb38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7efb38` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7efb38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7efb38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7efb38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7efb38` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7efb38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7efb38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7efb38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7efb38` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7efb38` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7efb38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7efb44` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 153 | `0x7efb44` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7efb44` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7efb44` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7efb44` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7efb44` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7efb44` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7efb44` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7efb44` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7efb44` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7efb44` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7efb44` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7efb44` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7efb44` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7efb44` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7efb44` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7efb44` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7efb44` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7efb44` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7efb44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7efb44` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7efb44` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7efb44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7efb44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7efb44` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7efb44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7efb44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7efb44` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7efb44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7efb44` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7efb44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7efb44` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7efb44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7efb44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7efb44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7efb44` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7efb44` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7efb44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7efb50` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8)` | Direct function call |
| 191 | `0x7efb50` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7efb50` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7efb50` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7efb50` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7efb50` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7efb50` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7efb50` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7efb50` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7efb50` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7efb50` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7efb50` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7efb50` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7efb50` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7efb50` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7efb50` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7efb50` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7efb50` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7efb50` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7efb50` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7efb50` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7efb50` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7efb50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7efb50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7efb50` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7efb50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7efb50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7efb50` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7efb50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7efb50` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7efb50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7efb50` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7efb50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7efb50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7efb50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7efb50` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7efb50` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7efb50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7efb5c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 229 | `0x7efb5c` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7efb5c` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7efb5c` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7efb5c` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7efb5c` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7efb5c` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7efb5c` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7efb5c` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7efb5c` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7efb5c` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7efb5c` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7efb5c` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7efb5c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7efb5c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7efb5c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7efb5c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7efb5c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7efb5c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7efb5c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7efb5c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7efb5c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7efb5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7efb5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7efb5c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7efb5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7efb5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7efb5c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7efb5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7efb5c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7efb5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7efb5c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7efb5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7efb5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7efb5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7efb5c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7efb5c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7efb5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7efb68` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8)` | Direct function call |
| 267 | `0x7efb68` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7efb68` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7efb68` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7efb68` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7efb68` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7efb68` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7efb68` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7efb68` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7efb68` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7efb68` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7efb68` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7efb68` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7efb68` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7efb68` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7efb68` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7efb68` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7efb68` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7efb68` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7efb68` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7efb68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7efb68` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7efb68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7efb68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7efb68` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7efb68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7efb68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7efb68` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7efb68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7efb68` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7efb68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7efb68` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7efb68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7efb68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7efb68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7efb68` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7efb68` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7efb68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7efb74` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8)` | Direct function call |
| 305 | `0x7efb74` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7efb74` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7efb74` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7efb74` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7efb74` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7efb74` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7efb74` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7efb74` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7efb74` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7efb74` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7efb74` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7efb74` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7efb74` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7efb74` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7efb74` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7efb74` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7efb74` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7efb74` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7efb74` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7efb74` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7efb74` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7efb74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7efb74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7efb74` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7efb74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7efb74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7efb74` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7efb74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7efb74` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7efb74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7efb74` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7efb74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7efb74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7efb74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7efb74` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7efb74` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7efb74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7efb78` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 343 | `0x7efb78` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7efb78` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7efb78` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7efb78` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7efb78` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7efb78` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7efb78` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7efb78` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7efb78` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7efb78` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7efb78` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7efb78` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7efb78` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7efb78` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7efb78` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7efb78` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7efb78` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7efb78` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7efb78` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7efb78` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7efb78` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7efb78` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7efb78` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7efb78` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7efb78` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7efb78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7efb78` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7efb78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7efb78` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7efb78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7efb78` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7efb78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7efb78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7efb78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7efb78` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7efb78` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7efb78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7efb7c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 381 | `0x7efb7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7efb84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7efb8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Integer addition |
| 384 | `0x7efb8c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 385 | `0x7efb90` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100006ef, 4)` | Signed integer less-than (<) |
| 386 | `0x7efb90` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 387 | `0x7efb90` | **CAST** | `(unique, 0x100006ef, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 388 | `0x7efb94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 389 | `0x7efb94` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100006a3, 4), (unique, 0x100006a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7efb94` | **COPY** | `(unique, 0x100006a3, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 391 | `0x7efb94` | **COPY** | `(unique, 0x100006a7, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 392 | `0x7efb98` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffffffe0, 4)` | Bitwise AND |
| 393 | `0x7efb9c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 394 | `0x7efba0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (const, 0xffff, 4)` | Integer addition |
| 395 | `0x7efba4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x10000, 4)` | Integer multiplication |
| 396 | `0x7efba8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 397 | `0x7efba8` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 398 | `0x7efbac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7cb00, 4), (const, 0x20, 4)` | Integer addition |
| 399 | `0x7efbb0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100006f3, 4)` | Signed integer less-than (<) |
| 400 | `0x7efbb0` | **CAST** | `(unique, 0x100006f3, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 401 | `0x7efbb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 402 | `0x7efbb4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000069b, 4), (unique, 0x1000069f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x7efbb4` | **COPY** | `(unique, 0x1000069b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 404 | `0x7efbb4` | **COPY** | `(unique, 0x1000069f, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 405 | `0x7efbb8` | **CALL** | `` | `(ram, 0x323f70, 8), (unique, 0x23700, 8)` | Direct function call |
| 406 | `0x7efbb8` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7efbb8` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7efbb8` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7efbb8` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7efbb8` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7efbb8` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7efbb8` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7efbb8` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7efbb8` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7efbb8` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7efbb8` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7efbb8` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7efbb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7efbb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7efbb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7efbb8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7efbb8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7efbb8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7efbb8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7efbb8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7efbb8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7efbb8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7efbb8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7efbb8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7efbb8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7efbb8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7efbb8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7efbb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7efbb8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7efbb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7efbb8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7efbb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7efbb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7efbb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7efbb8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7efbb8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7efbb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7efc18` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 444 | `0x7efc1c` | **COPY** | `(unique, 0x10000205, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 445 | `0x7efc28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7efc30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7efc70` | **COPY** | `(unique, 0x100006ab, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 448 | `0x7efc70` | **COPY** | `(unique, 0x100006b3, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 449 | `0x7efc70` | **COPY** | `(unique, 0x100006bb, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 450 | `0x7efc74` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 451 | `0x7efc74` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100006ab, 4), (unique, 0x100006af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x7efc74` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100006b3, 4), (unique, 0x100006b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7efc74` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100006bb, 4), (unique, 0x100006bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7efc74` | **MULTIEQUAL** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (ram, 0xe21480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7efc74` | **MULTIEQUAL** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (ram, 0xe214a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7efc74` | **MULTIEQUAL** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (ram, 0xe214c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7efc74` | **MULTIEQUAL** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (ram, 0xe214ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7efc74` | **MULTIEQUAL** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (ram, 0xe21510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7efc74` | **MULTIEQUAL** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (ram, 0xe21534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7efc74` | **MULTIEQUAL** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (ram, 0xe21558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7efc74` | **MULTIEQUAL** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (ram, 0xe2157c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7efc74` | **MULTIEQUAL** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (ram, 0xe215a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7efc74` | **MULTIEQUAL** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (ram, 0xe215c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7efc74` | **MULTIEQUAL** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (ram, 0xe215e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7efc74` | **MULTIEQUAL** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (ram, 0xe2160c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (stack, 0xfffffffffffffef8, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x7efc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x7efc74` | **MULTIEQUAL** | `(unique, 0x10000202, 1)` | `(unique, 0x10000205, 1), (unique, 0x10000203, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x7efc74` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x7efc74` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x7efc74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x7efc74` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 493 | `0x7efc74` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 494 | `0x7efc7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 495 | `0x7efc7c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x7efc7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026b, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x7efc80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 498 | `0x7efc80` | **CBRANCH** | `` | `(ram, 0x7f0174, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 499 | `0x7efc84` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 500 | `0x7efc84` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 501 | `0x7efc84` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 502 | `0x7efc8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 503 | `0x7efc8c` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7efc8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028b, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x7efc90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 506 | `0x7efc90` | **CBRANCH** | `` | `(ram, 0x7f0174, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 507 | `0x7efc9c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x7efc9c` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x100002b3, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x7efca0` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x7efca0` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x100002cb, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x7efcac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8)` | Load value from memory address |
| 512 | `0x7efcac` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x7efcac` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x7efcb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8)` | Load value from memory address |
| 515 | `0x7efcb0` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7efcb0` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7efcb4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 518 | `0x7efcb4` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x7efcb4` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x100002eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7efcb8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 521 | `0x7efcb8` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x7efcb8` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x100002fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x7efcc4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 524 | `0x7efcc4` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7efcc4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000030b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7efcc8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 527 | `0x7efcc8` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x7efcc8` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x1000031b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7efccc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 530 | `0x7efcd0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 531 | `0x7efcd4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 532 | `0x7efcd8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 533 | `0x7efcdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 534 | `0x7efcdc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 535 | `0x7efce0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 536 | `0x7efce0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 537 | `0x7efce8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41c80000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 538 | `0x7efcf4` | **CBRANCH** | `` | `(ram, 0x7f0174, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 539 | `0x7efcf8` | **CBRANCH** | `` | `(ram, 0x7efdf8, 1), (unique, 0x10000206, 1)` | Conditional branch based on boolean condition |
| 540 | `0x7efcf8` | **BOOL_NEGATE** | `(unique, 0x10000206, 1)` | `(unique, 0x10000202, 1)` | Boolean NOT (logical negation) |
| 541 | `0x7efd00` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x7efd0c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x4000, 8), (unique, 0x100006f7, 8)` | Direct function call |
| 543 | `0x7efd0c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 544 | `0x7efd0c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 545 | `0x7efd0c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 546 | `0x7efd0c` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7efd0c` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7efd0c` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7efd0c` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7efd0c` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7efd0c` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7efd0c` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7efd0c` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7efd0c` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7efd0c` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7efd0c` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7efd0c` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7efd0c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7efd0c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7efd0c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7efd0c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7efd0c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7efd0c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7efd0c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7efd0c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7efd0c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7efd0c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7efd0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7efd0c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5020, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7efd0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7efd0c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7efd0c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7efd0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7efd0c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7efd0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7efd0c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7efd0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7efd0c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7efd0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7efd0c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7efd0c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7efd0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7efd0c` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7efd0c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x1000020b, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7efd0c` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x10000333, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x7efd0c` | **CAST** | `(unique, 0x100006f7, 8)` | `(unique, 0x10000213, 8)` | Type cast without changing bit representation |
| 587 | `0x7efd10` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 588 | `0x7efd18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 589 | `0x7efd18` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 590 | `0x7efd1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 591 | `0x7efd1c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 592 | `0x7efd20` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 593 | `0x7efd24` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3d4ccccd, 4), (register, 0x5060, 4)` | Floating-point division |
| 594 | `0x7efd28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 595 | `0x7efd2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 596 | `0x7efd30` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 597 | `0x7efd3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 598 | `0x7efd3c` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7efd3c` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7efd3c` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7efd3c` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7efd3c` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7efd3c` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7efd3c` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7efd3c` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7efd3c` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7efd3c` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7efd3c` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7efd3c` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7efd3c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7efd3c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7efd3c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7efd3c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7efd3c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7efd3c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7efd3c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7efd3c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7efd3c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7efd3c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7efd3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7efd3c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7efd3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7efd3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7efd3c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7efd3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7efd3c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7efd3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7efd3c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7efd3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7efd3c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7efd3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7efd3c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7efd3c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7efd3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7efd40` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 636 | `0x7efd48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 637 | `0x7efd48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 638 | `0x7efd50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 639 | `0x7efd50` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7efd50` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7efd50` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7efd50` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7efd50` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7efd50` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7efd50` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7efd50` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7efd50` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7efd50` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7efd50` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7efd50` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7efd50` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7efd50` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7efd50` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7efd50` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7efd50` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7efd50` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7efd50` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7efd50` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7efd50` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7efd50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7efd50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7efd50` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7efd50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7efd50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7efd50` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7efd50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7efd50` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7efd50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7efd50` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7efd50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7efd50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7efd50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7efd50` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7efd50` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7efd50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7efd54` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 677 | `0x7efd58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 678 | `0x7efd58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 679 | `0x7efd60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 680 | `0x7efd60` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7efd60` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7efd60` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7efd60` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7efd60` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7efd60` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7efd60` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7efd60` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7efd60` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7efd60` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7efd60` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7efd60` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7efd60` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7efd60` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7efd60` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7efd60` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7efd60` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7efd60` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7efd60` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7efd60` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7efd60` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7efd60` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7efd60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7efd60` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7efd60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7efd60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7efd60` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7efd60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7efd60` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7efd60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7efd60` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7efd60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7efd60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7efd60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7efd60` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7efd60` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7efd60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7efd64` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 718 | `0x7efd6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 719 | `0x7efd6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 720 | `0x7efd74` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 721 | `0x7efd74` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7efd74` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7efd74` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7efd74` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7efd74` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7efd74` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7efd74` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7efd74` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7efd74` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7efd74` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7efd74` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7efd74` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7efd74` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7efd74` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7efd74` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7efd74` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7efd74` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7efd74` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7efd74` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7efd74` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7efd74` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7efd74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7efd74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7efd74` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7efd74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7efd74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7efd74` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7efd74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7efd74` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7efd74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7efd74` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7efd74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7efd74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7efd74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7efd74` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7efd74` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7efd74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7efd7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 759 | `0x7efd88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 760 | `0x7efd94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 761 | `0x7efd9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 762 | `0x7efd9c` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7efd9c` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7efd9c` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7efd9c` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7efd9c` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7efd9c` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7efd9c` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7efd9c` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7efd9c` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7efd9c` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7efd9c` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7efd9c` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7efd9c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7efd9c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7efd9c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7efd9c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7efd9c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7efd9c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7efd9c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7efd9c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7efd9c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7efd9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7efd9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7efd9c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7efd9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7efd9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7efd9c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7efd9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7efd9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7efd9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7efd9c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7efd9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7efd9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7efd9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7efd9c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7efd9c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7efd9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7efda0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 800 | `0x7efda4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 801 | `0x7efda4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 802 | `0x7efdac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 803 | `0x7efdac` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7efdac` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7efdac` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7efdac` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7efdac` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7efdac` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7efdac` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7efdac` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7efdac` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7efdac` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7efdac` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7efdac` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7efdac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7efdac` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7efdac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7efdac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7efdac` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7efdac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7efdac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7efdac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7efdac` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7efdac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7efdac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7efdac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7efdac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7efdac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7efdac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7efdac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7efdac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7efdac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7efdac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7efdac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7efdac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7efdac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7efdac` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7efdac` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7efdac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7efdb0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 841 | `0x7efdb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 842 | `0x7efdb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 843 | `0x7efdbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 844 | `0x7efdbc` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7efdbc` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7efdbc` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7efdbc` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7efdbc` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7efdbc` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7efdbc` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7efdbc` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7efdbc` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7efdbc` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7efdbc` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7efdbc` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7efdbc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7efdbc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7efdbc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7efdbc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7efdbc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7efdbc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7efdbc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7efdbc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7efdbc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7efdbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7efdbc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7efdbc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7efdbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7efdbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7efdbc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7efdbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7efdbc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7efdbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7efdbc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7efdbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7efdbc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7efdbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7efdbc` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7efdbc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7efdbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7efdc0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 882 | `0x7efdc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 883 | `0x7efdc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 884 | `0x7efdd0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 885 | `0x7efdd0` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7efdd0` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7efdd0` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7efdd0` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7efdd0` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7efdd0` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7efdd0` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7efdd0` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7efdd0` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7efdd0` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7efdd0` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7efdd0` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7efdd0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7efdd0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7efdd0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7efdd0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7efdd0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7efdd0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7efdd0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7efdd0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7efdd0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7efdd0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7efdd0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7efdd0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7efdd0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7efdd0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7efdd0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7efdd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7efdd0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7efdd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7efdd0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7efdd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7efdd0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7efdd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7efdd0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7efdd0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7efdd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7efdd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 923 | `0x7efddc` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 924 | `0x7efde4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 925 | `0x7efde8` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 926 | `0x7efdf0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 927 | `0x7efdf4` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 928 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (stack, 0xfffffffffffffef8, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x7efdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x7efdf8` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x7efdf8` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x7efdf8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x7efdfc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 954 | `0x7efdfc` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 955 | `0x7efe00` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 956 | `0x7efe04` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | Integer multiplication |
| 957 | `0x7efe08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| 958 | `0x7efe0c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55e00, 4)` | P-code operation |
| 959 | `0x7efe14` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 960 | `0x7efe14` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x42800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 961 | `0x7efe1c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 962 | `0x7efe20` | **INT_OR** | `(unique, 0x100006ff, 4)` | `(unique, 0x100001b2, 4), (const, 0xffc8c8, 4)` | Bitwise OR |
| 963 | `0x7efe20` | **INT_LEFT** | `(unique, 0x100001b2, 4)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Left bit shift |
| 964 | `0x7efe20` | **CAST** | `(unique, 0x28400, 4)` | `(unique, 0x100006ff, 4)` | Type cast without changing bit representation |
| 965 | `0x7efe2c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 966 | `0x7efe60` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(const, 0x0, 8), (const, 0xe21468, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x7efe60` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000223, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 968 | `0x7efe64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| 969 | `0x7efe64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 970 | `0x7efe64` | **COPY** | `(unique, 0x100006c3, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 971 | `0x7efe64` | **COPY** | `(unique, 0x100006c7, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 972 | `0x7efe64` | **COPY** | `(unique, 0x100006cb, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 973 | `0x7efe64` | **COPY** | `(unique, 0x100006cf, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 974 | `0x7efe64` | **COPY** | `(unique, 0x100006d3, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 975 | `0x7efe64` | **COPY** | `(unique, 0x100006d7, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 976 | `0x7efe64` | **COPY** | `(unique, 0x100006db, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 977 | `0x7efe64` | **COPY** | `(unique, 0x100006df, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 978 | `0x7efe64` | **COPY** | `(unique, 0x100006e3, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 979 | `0x7efe64` | **COPY** | `(unique, 0x100006e7, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 980 | `0x7efe64` | **COPY** | `(unique, 0x100006eb, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 981 | `0x7efe68` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x7efe68` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x7efe68` | **MULTIEQUAL** | `(ram, 0xe21480, 4)` | `(unique, 0x28400, 4), (ram, 0xe21480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x7efe68` | **MULTIEQUAL** | `(ram, 0xe214a4, 4)` | `(unique, 0x100006c3, 4), (ram, 0xe214a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x7efe68` | **MULTIEQUAL** | `(ram, 0xe214c8, 4)` | `(unique, 0x100006c7, 4), (ram, 0xe214c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x7efe68` | **MULTIEQUAL** | `(ram, 0xe214ec, 4)` | `(unique, 0x100006cb, 4), (ram, 0xe214ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x7efe68` | **MULTIEQUAL** | `(ram, 0xe21510, 4)` | `(unique, 0x100006cf, 4), (ram, 0xe21510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x7efe68` | **MULTIEQUAL** | `(ram, 0xe21534, 4)` | `(unique, 0x100006d3, 4), (ram, 0xe21534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x7efe68` | **MULTIEQUAL** | `(ram, 0xe21558, 4)` | `(unique, 0x100006d7, 4), (ram, 0xe21558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x7efe68` | **MULTIEQUAL** | `(ram, 0xe2157c, 4)` | `(unique, 0x100006db, 4), (ram, 0xe2157c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x7efe68` | **MULTIEQUAL** | `(ram, 0xe215a0, 4)` | `(unique, 0x100006df, 4), (ram, 0xe215a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x7efe68` | **MULTIEQUAL** | `(ram, 0xe215c4, 4)` | `(unique, 0x100006e3, 4), (ram, 0xe215c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x7efe68` | **MULTIEQUAL** | `(ram, 0xe215e8, 4)` | `(unique, 0x100006e7, 4), (ram, 0xe215e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x7efe68` | **MULTIEQUAL** | `(ram, 0xe2160c, 4)` | `(unique, 0x100006eb, 4), (ram, 0xe2160c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x7efe68` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x7efe68` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x7efe68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x7efe68` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x7efe68` | **INT_ADD** | `(unique, 0x1000070b, 8)` | `(unique, 0x10000703, 8), (register, 0x4040, 8)` | Integer addition |
| 1000 | `0x7efe68` | **CAST** | `(unique, 0x10000703, 8)` | `(unique, 0x10000353, 8)` | Type cast without changing bit representation |
| 1001 | `0x7efe68` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000070b, 8)` | Type cast without changing bit representation |
| 1002 | `0x7efe6c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1003 | `0x7efe6c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1004 | `0x7efe6c` | **INT_ADD** | `(unique, 0x100004eb, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 1005 | `0x7efe6c` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x7efe6c` | **INT_ADD** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000713, 8), (unique, 0x100004eb, 8)` | Integer addition |
| 1007 | `0x7efe6c` | **CAST** | `(unique, 0x10000713, 8)` | `(unique, 0x100004f3, 8)` | Type cast without changing bit representation |
| 1008 | `0x7efe6c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000071b, 8)` | Type cast without changing bit representation |
| 1009 | `0x7efe70` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1010 | `0x7efe70` | **INT_ADD** | `(unique, 0x1000050b, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 1011 | `0x7efe70` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x7efe70` | **INT_ADD** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000723, 8), (unique, 0x1000050b, 8)` | Integer addition |
| 1013 | `0x7efe70` | **CAST** | `(unique, 0x10000723, 8)` | `(unique, 0x10000513, 8)` | Type cast without changing bit representation |
| 1014 | `0x7efe70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000072b, 8)` | Type cast without changing bit representation |
| 1015 | `0x7efe74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000523, 8)` | Load value from memory address |
| 1016 | `0x7efe74` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x7efe74` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x7efe78` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1019 | `0x7efe7c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 1020 | `0x7efe80` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1021 | `0x7efe84` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1022 | `0x7efe88` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1023 | `0x7efe8c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1024 | `0x7efe90` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1025 | `0x7efe94` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1026 | `0x7efe98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000633, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1027 | `0x7efe98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1028 | `0x7efe98` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7efe98` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7efe98` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7efe98` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7efe98` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7efe98` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7efe98` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7efe98` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7efe98` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7efe98` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7efe98` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7efe98` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7efe98` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7efe98` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7efe98` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7efe98` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7efe98` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7efe98` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7efe98` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7efe98` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7efe98` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7efe98` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7efe98` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7efe98` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7efe98` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7efe98` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7efe98` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7efe98` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7efe98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7efe98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7efe98` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x7efe98` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1060 | `0x7efe98` | **PTRADD** | `(unique, 0x1000053b, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1061 | `0x7efe98` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x1000053b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x7efe98` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x1000052b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x7efe98` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000543, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x7efe9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 1065 | `0x7efe9c` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7efe9c` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7efe9c` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7efe9c` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7efe9c` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7efe9c` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7efe9c` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7efe9c` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7efe9c` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7efe9c` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7efe9c` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7efe9c` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7efe9c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7efe9c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7efe9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7efe9c` | **PTRADD** | `(unique, 0x10000553, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1081 | `0x7efe9c` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x7efe9c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000055b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x7efea0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056b, 8)` | Load value from memory address |
| 1084 | `0x7efea0` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x7efea0` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x7efea4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1087 | `0x7efea8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 1088 | `0x7efeac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 1089 | `0x7efeb0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1090 | `0x7efeb4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1091 | `0x7efeb8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1092 | `0x7efebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064b, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1093 | `0x7efebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1094 | `0x7efebc` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7efebc` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7efebc` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7efebc` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7efebc` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7efebc` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7efebc` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7efebc` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7efebc` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x7efebc` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7efebc` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x7efebc` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x7efebc` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7efebc` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7efebc` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7efebc` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7efebc` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7efebc` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7efebc` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7efebc` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7efebc` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7efebc` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7efebc` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7efebc` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7efebc` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7efebc` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7efebc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7efebc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7efebc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7efebc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7efebc` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x7efebc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1126 | `0x7efebc` | **PTRADD** | `(unique, 0x10000583, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1127 | `0x7efebc` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000583, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x7efebc` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x7efebc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000058b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x7efec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 1131 | `0x7efec0` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7efec0` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7efec0` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7efec0` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7efec0` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7efec0` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7efec0` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7efec0` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7efec0` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7efec0` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7efec0` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7efec0` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7efec0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7efec0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7efec0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7efec0` | **PTRADD** | `(unique, 0x1000059b, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1147 | `0x7efec0` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000059b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x7efec0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100005a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x7efec4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b3, 8)` | Load value from memory address |
| 1150 | `0x7efec4` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x7efec4` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x7efec8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 1153 | `0x7efecc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1154 | `0x7efed0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x24, 8)` | Integer inequality comparison (!=) |
| 1155 | `0x7efed4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1156 | `0x7efed8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1157 | `0x7efedc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1158 | `0x7efee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000663, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1159 | `0x7efee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1160 | `0x7efee0` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7efee0` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7efee0` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7efee0` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7efee0` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7efee0` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7efee0` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7efee0` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7efee0` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7efee0` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7efee0` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7efee0` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7efee0` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7efee0` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7efee0` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7efee0` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7efee0` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7efee0` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7efee0` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7efee0` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7efee0` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7efee0` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7efee0` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7efee0` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7efee0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x7efee0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7efee0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x7efee0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x7efee0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x7efee0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7efee0` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x7efee0` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x7efee0` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x100005bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x7efee0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x7efee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 1195 | `0x7efee4` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7efee4` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x7efee4` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x7efee4` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x7efee4` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x7efee4` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x7efee4` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x7efee4` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x7efee4` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x7efee4` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x7efee4` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x7efee4` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x7efee4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x7efee4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x7efee4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7efee4` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x7efee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x7efee8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e3, 8)` | Load value from memory address |
| 1213 | `0x7efee8` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x7efee8` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x7efeec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 1216 | `0x7efef0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1217 | `0x7efef4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1218 | `0x7efef8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1219 | `0x7efefc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1220 | `0x7eff00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067b, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1221 | `0x7eff00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1222 | `0x7eff00` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7eff00` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7eff00` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7eff00` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7eff00` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7eff00` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7eff00` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7eff00` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7eff00` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7eff00` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7eff00` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7eff00` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7eff00` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7eff00` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7eff00` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7eff00` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7eff00` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7eff00` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x7eff00` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x7eff00` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7eff00` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7eff00` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7eff00` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x7eff00` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x7eff00` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x7eff00` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x7eff00` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x7eff00` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7eff00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x7eff00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x7eff00` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x7eff00` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1254 | `0x7eff00` | **PTRADD** | `(unique, 0x100005fb, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1255 | `0x7eff00` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100005fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x7eff00` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x100005eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x7eff00` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000603, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x7eff04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1259 | `0x7eff04` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7eff04` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7eff04` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7eff04` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7eff04` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7eff04` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7eff04` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7eff04` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7eff04` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7eff04` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7eff04` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7eff04` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7eff04` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7eff04` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7eff04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7eff04` | **PTRADD** | `(unique, 0x10000613, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1275 | `0x7eff04` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x10000613, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x7eff04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x7eff08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1278 | `0x7eff0c` | **CBRANCH** | `` | `(ram, 0x7efe68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1279 | `0x7eff10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x7eff14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x7eff40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x40c0, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 1282 | `0x7eff40` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7eff40` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7eff40` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7eff40` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7eff40` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7eff40` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7eff40` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7eff40` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7eff40` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7eff40` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7eff40` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7eff40` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7eff40` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7eff40` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7eff40` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7eff40` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7eff40` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7eff40` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7eff40` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7eff40` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7eff40` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7eff40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7eff40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7eff40` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7eff40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7eff40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7eff40` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7eff40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7eff40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7eff40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7eff40` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7eff40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7eff40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7eff40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7eff40` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7eff40` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7eff40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7eff48` | **CBRANCH** | `` | `(ram, 0x7f0134, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1320 | `0x7eff58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x7eff70` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (co...` | Direct function call |
| 1322 | `0x7eff70` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7eff70` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7eff70` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7eff70` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7eff70` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7eff70` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7eff70` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7eff70` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7eff70` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7eff70` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7eff70` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7eff70` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7eff70` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7eff70` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7eff70` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7eff70` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7eff70` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7eff70` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7eff70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7eff70` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7eff70` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7eff70` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7eff70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7eff70` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7eff70` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7eff70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7eff70` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7eff70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7eff70` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7eff70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7eff70` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7eff70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7eff70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7eff70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7eff70` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7eff70` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7eff70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7eff7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1360 | `0x7eff80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1361 | `0x7eff84` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1362 | `0x7eff90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1363 | `0x7eff90` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7eff90` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7eff90` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7eff90` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7eff90` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7eff90` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7eff90` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7eff90` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7eff90` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7eff90` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7eff90` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7eff90` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7eff90` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7eff90` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7eff90` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7eff90` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5000, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7eff90` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5020, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7eff90` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5040, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7eff90` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7eff90` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7eff90` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7eff90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7eff90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7eff90` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7eff90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7eff90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7eff90` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7eff90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7eff90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7eff90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7eff90` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7eff90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7eff90` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7eff90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7eff90` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7eff90` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7eff90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7eff9c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1401 | `0x7effa0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1402 | `0x7effa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3fcccccc, 4)` | Floating-point multiplication |
| 1403 | `0x7effa4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 1404 | `0x7effa8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffec0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1405 | `0x7effb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1406 | `0x7effb0` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x7effb0` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x7effb0` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x7effb0` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7effb0` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x7effb0` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x7effb0` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x7effb0` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x7effb0` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x7effb0` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x7effb0` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x7effb0` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x7effb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x7effb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x7effb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x7effb0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5000, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x7effb0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x7effb0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x7effb0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x7effb0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x7effb0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x7effb0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7effb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7effb0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7effb0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7effb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7effb0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7effb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7effb0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x7effb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7effb0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x7effb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x7effb0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x7effb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7effb0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x7effb0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x7effb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x7effb8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1444 | `0x7effbc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1445 | `0x7effc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3fcccccc, 4)` | Floating-point multiplication |
| 1446 | `0x7effc0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 1447 | `0x7effc4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffec4, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1448 | `0x7effcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1449 | `0x7effcc` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x7effcc` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x7effcc` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x7effcc` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x7effcc` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7effcc` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7effcc` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7effcc` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7effcc` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7effcc` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7effcc` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7effcc` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x7effcc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7effcc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x7effcc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x7effcc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x7effcc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5000, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x7effcc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x7effcc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x7effcc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7effcc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7effcc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7effcc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7effcc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7effcc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7effcc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7effcc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7effcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7effcc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7effcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7effcc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7effcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7effcc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7effcc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7effcc` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7effcc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7effcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7effdc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1487 | `0x7effe0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1488 | `0x7effe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fcccccc, 4)` | Floating-point multiplication |
| 1489 | `0x7effe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 1490 | `0x7efff8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffec8, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1491 | `0x7f0000` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1492 | `0x7f0004` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 1493 | `0x7f0008` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1494 | `0x7f0010` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 1495 | `0x7f001c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 1496 | `0x7f0024` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000733, 4)` | Zero-extend integer to a larger bit-width |
| 1497 | `0x7f0024` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1498 | `0x7f0024` | **CAST** | `(unique, 0x10000733, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1499 | `0x7f0030` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 1500 | `0x7f0044` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point division |
| 1501 | `0x7f0048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x7f004c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x7f0050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x7f0068` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb06318, 8), (unique, 0x10000737, 8), (uni...` | Direct function call |
| 1505 | `0x7f0068` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7f0068` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7f0068` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x7f0068` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7f0068` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x7f0068` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x7f0068` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x7f0068` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x7f0068` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7f0068` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7f0068` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7f0068` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7f0068` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5040, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7f0068` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(register, 0x5020, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7f0068` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x5000, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7f0068` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7f0068` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7f0068` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5000, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7f0068` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7f0068` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7f0068` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7f0068` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7f0068` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7f0068` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7f0068` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x7f0068` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x7f0068` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x7f0068` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x7f0068` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x7f0068` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x7f0068` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x7f0068` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x7f0068` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x7f0068` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7f0068` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x7f0068` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x7f0068` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x7f0068` | **CAST** | `(unique, 0x10000737, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1543 | `0x7f0070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x7f0074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x7f0078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x7f0090` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x1000073f, 8), (uni...` | Direct function call |
| 1547 | `0x7f0090` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x7f0090` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x7f0090` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x7f0090` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x7f0090` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x7f0090` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x7f0090` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x7f0090` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x7f0090` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x7f0090` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x7f0090` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x7f0090` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x7f0090` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x7f0090` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x7f0090` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x7f0090` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x7f0090` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x7f0090` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x7f0090` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7f0090` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x7f0090` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x7f0090` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x7f0090` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x7f0090` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x7f0090` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x7f0090` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7f0090` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x7f0090` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x7f0090` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x7f0090` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x7f0090` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x7f0090` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x7f0090` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x7f0090` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x7f0090` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x7f0090` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x7f0090` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x7f0090` | **CAST** | `(unique, 0x1000073f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1585 | `0x7f00a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x7f00a4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1587 | `0x7f00a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 1588 | `0x7f00ac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1589 | `0x7f00b0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000747, 4)` | Zero-extend integer to a larger bit-width |
| 1590 | `0x7f00b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1591 | `0x7f00b0` | **CAST** | `(unique, 0x10000747, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1592 | `0x7f00b8` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1593 | `0x7f00bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x7f00c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x7f00d8` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb06318, 8), (unique, 0x1000074b, 8), (uni...` | Direct function call |
| 1596 | `0x7f00d8` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7f00d8` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x7f00d8` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x7f00d8` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x7f00d8` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x7f00d8` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x7f00d8` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x7f00d8` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x7f00d8` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x7f00d8` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x7f00d8` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x7f00d8` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x7f00d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x7f00d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x7f00d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x7f00d8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x7f00d8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x7f00d8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x7f00d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7f00d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x7f00d8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x7f00d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x7f00d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x7f00d8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x7f00d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x7f00d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x7f00d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x7f00d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x7f00d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x7f00d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x7f00d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x7f00d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x7f00d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x7f00d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x7f00d8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7f00d8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7f00d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7f00d8` | **CAST** | `(unique, 0x1000074b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1634 | `0x7f00e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x7f00e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x7f00e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x7f0104` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x10000753, 8), (uni...` | Direct function call |
| 1638 | `0x7f0104` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x7f0104` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x7f0104` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x7f0104` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x7f0104` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x7f0104` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x7f0104` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7f0104` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7f0104` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7f0104` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7f0104` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7f0104` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7f0104` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7f0104` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7f0104` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7f0104` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7f0104` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7f0104` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x7f0104` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7f0104` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x7f0104` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x7f0104` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x7f0104` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7f0104` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x7f0104` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7f0104` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x7f0104` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x7f0104` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7f0104` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7f0104` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7f0104` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7f0104` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7f0104` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7f0104` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x7f0104` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x7f0104` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x7f0104` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x7f0104` | **CAST** | `(unique, 0x10000753, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1676 | `0x7f0118` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | Floating-point multiplication |
| 1677 | `0x7f0120` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | Floating-point multiplication |
| 1678 | `0x7f0120` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1679 | `0x7f0124` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | Floating-point multiplication |
| 1680 | `0x7f0124` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1681 | `0x7f0128` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 1682 | `0x7f012c` | **CALL** | `` | `(ram, 0x327b00, 8), (unique, 0x23700, 8), (unique, 0x1000075b, 12), (...` | Direct function call |
| 1683 | `0x7f012c` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7f012c` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7f012c` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7f012c` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7f012c` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x7f012c` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7f012c` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x7f012c` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x7f012c` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x7f012c` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x7f012c` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x7f012c` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x7f012c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x7f012c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x7f012c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x7f012c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x7f012c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x7f012c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x7f012c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x7f012c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x7f012c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x7f012c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x7f012c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x7f012c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x7f012c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x7f012c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x7f012c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x7f012c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x7f012c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x7f012c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x7f012c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x7f012c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x7f012c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x7f012c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x7f012c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x7f012c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x7f012c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x7f012c` | **CAST** | `(unique, 0x1000075b, 12)` | `(stack, 0xfffffffffffffef8, 12)` | Type cast without changing bit representation |
| 1721 | `0x7f0134` | **MULTIEQUAL** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (ram, 0xe21480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x7f0134` | **MULTIEQUAL** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (ram, 0xe214a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x7f0134` | **MULTIEQUAL** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (ram, 0xe214c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x7f0134` | **MULTIEQUAL** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (ram, 0xe214ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x7f0134` | **MULTIEQUAL** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (ram, 0xe21510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x7f0134` | **MULTIEQUAL** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (ram, 0xe21534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x7f0134` | **MULTIEQUAL** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (ram, 0xe21558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x7f0134` | **MULTIEQUAL** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (ram, 0xe2157c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x7f0134` | **MULTIEQUAL** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (ram, 0xe215a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x7f0134` | **MULTIEQUAL** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (ram, 0xe215c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x7f0134` | **MULTIEQUAL** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (ram, 0xe215e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x7f0134` | **MULTIEQUAL** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (ram, 0xe2160c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (stack, 0xfffffffffffffef8, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x7f0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x7f0134` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x7f0134` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x7f0134` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x7f0148` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x1000021b, 8), (const, 0xc, 4), (const,...` | Direct function call |
| 1759 | `0x7f0148` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x7f0148` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x7f0148` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x7f0148` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x7f0148` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x7f0148` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x7f0148` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x7f0148` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x7f0148` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x7f0148` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x7f0148` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x7f0148` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x7f0148` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x7f0148` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x7f0148` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x7f0148` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x7f0148` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x7f0148` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x7f0148` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x7f0148` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x7f0148` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x7f0148` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x7f0148` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x7f0148` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x7f0148` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x7f0148` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x7f0148` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x7f0148` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x7f0148` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x7f0148` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x7f0148` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x7f0148` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x7f0148` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x7f0148` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x7f0148` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x7f0148` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x7f0148` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x7f0148` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(const, 0x0, 8), (const, 0xe21468, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x7f014c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1798 | `0x7f014c` | **CBRANCH** | `` | `(ram, 0x7f0168, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1799 | `0x7f0160` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000022b, 8), (const,...` | Direct function call |
| 1800 | `0x7f0160` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x7f0160` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x7f0160` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x7f0160` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x7f0160` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x7f0160` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x7f0160` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x7f0160` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x7f0160` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x7f0160` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x7f0160` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x7f0160` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x7f0160` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x7f0160` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x7f0160` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x7f0160` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x7f0160` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x7f0160` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x7f0160` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x7f0160` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x7f0160` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x7f0160` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x7f0160` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x7f0160` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x7f0160` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x7f0160` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x7f0160` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x7f0160` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x7f0160` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x7f0160` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x7f0160` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x7f0160` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x7f0160` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x7f0160` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x7f0160` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x7f0160` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x7f0160` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x7f0160` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(const, 0x0, 8), (const, 0xe21620, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x7f0164` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 1839 | `0x7f0164` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x7f0164` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x7f0164` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x7f0164` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x7f0164` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x7f0164` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x7f0164` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x7f0164` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x7f0164` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x7f0164` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x7f0164` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x7f0164` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x7f0164` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x7f0164` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x7f0164` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x7f0164` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x7f0164` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x7f0164` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x7f0164` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x7f0164` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x7f0164` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x7f0164` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x7f0164` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x7f0164` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x7f0164` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x7f0164` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x7f0164` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x7f0164` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x7f0164` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x7f0164` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x7f0164` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x7f0164` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x7f0164` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x7f0164` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x7f0164` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x7f0164` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x7f0164` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x7f0168` | **MULTIEQUAL** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (ram, 0xe21480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x7f0168` | **MULTIEQUAL** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (ram, 0xe214a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x7f0168` | **MULTIEQUAL** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (ram, 0xe214c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x7f0168` | **MULTIEQUAL** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (ram, 0xe214ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x7f0168` | **MULTIEQUAL** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (ram, 0xe21510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x7f0168` | **MULTIEQUAL** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (ram, 0xe21534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x7f0168` | **MULTIEQUAL** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (ram, 0xe21558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x7f0168` | **MULTIEQUAL** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (ram, 0xe2157c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x7f0168` | **MULTIEQUAL** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (ram, 0xe215a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x7f0168` | **MULTIEQUAL** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (ram, 0xe215c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x7f0168` | **MULTIEQUAL** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (ram, 0xe215e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x7f0168` | **MULTIEQUAL** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (ram, 0xe2160c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (stack, 0xfffffffffffffef8, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x7f0168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x7f0168` | **COPY** | `(unique, 0x10000204, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1911 | `0x7f0168` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x7f0168` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x7f0168` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x7f0170` | **BRANCH** | `` | `(ram, 0x7f0178, 1)` | Unconditional jump to target address |
| 1915 | `0x7f0174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x7f0174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x7f0174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x7f0174` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1919 | `0x7f0178` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x40b0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1920 | `0x7f0178` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x9700, 4), (const, 0xffff, 4)` | Integer addition |
| 1921 | `0x7f0178` | **MULTIEQUAL** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (ram, 0xe21480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x7f0178` | **MULTIEQUAL** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (ram, 0xe214a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x7f0178` | **MULTIEQUAL** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (ram, 0xe214c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x7f0178` | **MULTIEQUAL** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (ram, 0xe214ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x7f0178` | **MULTIEQUAL** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (ram, 0xe21510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x7f0178` | **MULTIEQUAL** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (ram, 0xe21534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x7f0178` | **MULTIEQUAL** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (ram, 0xe21558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x7f0178` | **MULTIEQUAL** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (ram, 0xe2157c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x7f0178` | **MULTIEQUAL** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (ram, 0xe215a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x7f0178` | **MULTIEQUAL** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (ram, 0xe215c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x7f0178` | **MULTIEQUAL** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (ram, 0xe215e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x7f0178` | **MULTIEQUAL** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (ram, 0xe2160c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 12)` | `(stack, 0xfffffffffffffef8, 12), (stack, 0xfffffffffffffef8, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x7f0178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x7f0178` | **MULTIEQUAL** | `(unique, 0x10000203, 1)` | `(unique, 0x10000204, 1), (unique, 0x10000202, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x7f0178` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x7f0178` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x7f0178` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x7f0178` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x4000, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x7f017c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22400, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1961 | `0x7f0180` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x20, 4)` | Integer addition |
| 1962 | `0x7f0184` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x22400, 4), (const, 0x8000, 4)` | Bitwise AND |
| 1963 | `0x7f0184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1964 | `0x7f0188` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1965 | `0x7f0188` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000693, 4), (unique, 0x10000697, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x7f0188` | **COPY** | `(unique, 0x10000693, 4)` | `(unique, 0x22400, 4)` | Direct copy/assignment of a value |
| 1967 | `0x7f0188` | **COPY** | `(unique, 0x10000697, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1968 | `0x7f018c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40a0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1969 | `0x7f018c` | **CBRANCH** | `` | `(ram, 0x7f01a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1970 | `0x7f0194` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 1971 | `0x7f01a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1d, 4), (register, 0x40c8, 4)` | Signed integer less-than (<) |
| 1972 | `0x7f01a0` | **CBRANCH** | `` | `(ram, 0x7efc74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1973 | `0x7f01a0` | **COPY** | `(unique, 0x100006af, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 1974 | `0x7f01a0` | **COPY** | `(unique, 0x100006b7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1975 | `0x7f01a0` | **COPY** | `(unique, 0x100006bf, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1976 | `0x7f01ac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 1977 | `0x7f01ac` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x7f01ac` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x7f01ac` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x7f01ac` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x7f01ac` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x7f01ac` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x7f01ac` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x7f01ac` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x7f01ac` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x7f01ac` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x7f01ac` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x7f01ac` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x7f01ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x7f01ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x7f01ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x7f01ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x7f01ac` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x7f01ac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x7f01ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x7f01ac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x7f01ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x7f01ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x7f01ac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x7f01ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x7f01ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x7f01ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x7f01ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x7f01ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x7f01ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x7f01ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x7f01ac` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x7f01ac` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x7f01ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x7f01b8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 2011 | `0x7f01b8` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x7f01b8` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x7f01b8` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x7f01b8` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x7f01b8` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x7f01b8` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x7f01b8` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x7f01b8` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x7f01b8` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x7f01b8` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x7f01b8` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x7f01b8` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x7f01b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x7f01b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x7f01b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x7f01b8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x7f01b8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x7f01b8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x7f01b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x7f01b8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x7f01b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x7f01b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x7f01b8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x7f01b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x7f01b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x7f01b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x7f01b8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x7f01b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x7f01b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x7f01b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x7f01b8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x7f01b8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x7f01b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x7f01c4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 2045 | `0x7f01c4` | **INDIRECT** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x7f01c4` | **INDIRECT** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x7f01c4` | **INDIRECT** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x7f01c4` | **INDIRECT** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x7f01c4` | **INDIRECT** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x7f01c4` | **INDIRECT** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x7f01c4` | **INDIRECT** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x7f01c4` | **INDIRECT** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x7f01c4` | **INDIRECT** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x7f01c4` | **INDIRECT** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x7f01c4` | **INDIRECT** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x7f01c4` | **INDIRECT** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x7f01c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x7f01c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x7f01c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x7f01c4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x7f01c4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x7f01c4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x7f01c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x7f01c4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x7f01c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x7f01c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x7f01c4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x7f01c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x7f01c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x7f01c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x7f01c4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x7f01c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x7f01c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x7f01c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x7f01c4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x7f01c4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x7f01c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x7f01f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2079 | `0x7f01f4` | **COPY** | `(ram, 0xe21480, 4)` | `(ram, 0xe21480, 4)` | Direct copy/assignment of a value |
| 2080 | `0x7f01f4` | **COPY** | `(ram, 0xe214a4, 4)` | `(ram, 0xe214a4, 4)` | Direct copy/assignment of a value |
| 2081 | `0x7f01f4` | **COPY** | `(ram, 0xe214c8, 4)` | `(ram, 0xe214c8, 4)` | Direct copy/assignment of a value |
| 2082 | `0x7f01f4` | **COPY** | `(ram, 0xe214ec, 4)` | `(ram, 0xe214ec, 4)` | Direct copy/assignment of a value |
| 2083 | `0x7f01f4` | **COPY** | `(ram, 0xe21510, 4)` | `(ram, 0xe21510, 4)` | Direct copy/assignment of a value |
| 2084 | `0x7f01f4` | **COPY** | `(ram, 0xe21534, 4)` | `(ram, 0xe21534, 4)` | Direct copy/assignment of a value |
| 2085 | `0x7f01f4` | **COPY** | `(ram, 0xe21558, 4)` | `(ram, 0xe21558, 4)` | Direct copy/assignment of a value |
| 2086 | `0x7f01f4` | **COPY** | `(ram, 0xe2157c, 4)` | `(ram, 0xe2157c, 4)` | Direct copy/assignment of a value |
| 2087 | `0x7f01f4` | **COPY** | `(ram, 0xe215a0, 4)` | `(ram, 0xe215a0, 4)` | Direct copy/assignment of a value |
| 2088 | `0x7f01f4` | **COPY** | `(ram, 0xe215c4, 4)` | `(ram, 0xe215c4, 4)` | Direct copy/assignment of a value |
| 2089 | `0x7f01f4` | **COPY** | `(ram, 0xe215e8, 4)` | `(ram, 0xe215e8, 4)` | Direct copy/assignment of a value |
| 2090 | `0x7f01f4` | **COPY** | `(ram, 0xe2160c, 4)` | `(ram, 0xe2160c, 4)` | Direct copy/assignment of a value |
| 2091 | `0x7f01f4` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 2092 | `0x7f01f4` | **COPY** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8)` | Direct copy/assignment of a value |
| 2093 | `0x7f01f4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_140 | (register, 0x5000, 4) | ? | — | 1156 | 8436 | 7280 |
| local_140 | (register, 0x5000, 4) | ? | — | 1109 | 8435 | 7326 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8413 | 8413 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8413 | 8414 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8414 | 8415 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8415 | 8416 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8416 | 8417 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8417 | 8418 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8418 | 8419 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8419 | 8420 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8420 | 8421 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8421 | 8422 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8422 | 8423 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8423 | 8456 | 33 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8424 | 8456 | 32 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8424 | 8425 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8425 | 8426 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8426 | 8427 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8427 | 8428 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8428 | 8429 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8429 | 8430 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8430 | 8431 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8431 | 8432 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8432 | 8455 | 23 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8433 | 8455 | 22 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8433 | 8454 | 21 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8434 | 8434 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1156 | 8435 | 7279 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8436 | 8437 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1282 | 8438 | 7156 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8438 | 8439 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8439 | 8440 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8440 | 8441 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1561 | 8442 | 6881 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8442 | 8454 | 12 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8443 | 8454 | 11 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8443 | 8452 | 9 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8444 | 8445 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8445 | 8452 | 7 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8452 | 8453 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8446 | 8456 | 10 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8446 | 8447 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8447 | 8448 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8448 | 8448 | 0 |
| local_150 | (register, 0x5000, 4) | ? | — | 1269 | 8394 | 7125 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8369 | 8369 | 0 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8369 | 8370 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8370 | 8371 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8371 | 8372 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8372 | 8373 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8373 | 8374 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8374 | 8375 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8375 | 8376 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8376 | 8377 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8377 | 8378 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8378 | 8379 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8379 | 8412 | 33 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8380 | 8412 | 32 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8380 | 8381 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8381 | 8382 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8382 | 8383 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8383 | 8384 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8384 | 8385 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8385 | 8386 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8386 | 8387 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8387 | 8388 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8388 | 8411 | 23 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8389 | 8411 | 22 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8389 | 8410 | 21 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8390 | 8391 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8391 | 8392 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8392 | 8393 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8393 | 8393 | 0 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8394 | 8395 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8395 | 8396 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8396 | 8397 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8397 | 8398 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8398 | 8410 | 12 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8399 | 8410 | 11 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8399 | 8408 | 9 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8400 | 8401 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8401 | 8408 | 7 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8408 | 8409 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8402 | 8412 | 10 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8402 | 8403 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8403 | 8404 | 1 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 8404 | 8404 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8545 | 8545 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8545 | 8546 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8546 | 8547 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8547 | 8548 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8548 | 8549 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8549 | 8550 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8550 | 8551 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8551 | 8552 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8552 | 8553 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8553 | 8554 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8554 | 8555 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8555 | 8588 | 33 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8556 | 8588 | 32 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8556 | 8557 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8557 | 8558 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8558 | 8559 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8559 | 8560 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8560 | 8561 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8561 | 8562 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8562 | 8563 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8563 | 8564 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8564 | 8587 | 23 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8565 | 8587 | 22 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8565 | 8586 | 21 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8566 | 8567 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8567 | 8568 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8568 | 8569 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8569 | 8570 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8570 | 8571 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8571 | 8572 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8572 | 8573 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8573 | 10500 | 1927 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8574 | 8586 | 12 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8575 | 8586 | 11 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8575 | 8584 | 9 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8576 | 8577 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8577 | 8584 | 7 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8584 | 8585 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | ? | — | 8585 | 8588 | 3 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 814 | 844 | 30 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 868 | 890 | 22 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 914 | 939 | 25 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 963 | 978 | 15 |
| local_d8 | (register, 0x5000, 4) | ? | — | 429 | 8854 | 8425 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8811 | 8811 | 0 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8811 | 8812 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8812 | 8813 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8813 | 8814 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8814 | 8815 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8815 | 8816 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8816 | 8817 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8817 | 8818 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8818 | 8819 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8819 | 8820 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8820 | 8821 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8821 | 8855 | 34 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8854 | 8855 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8822 | 8823 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8823 | 8824 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8824 | 8825 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8825 | 8826 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8826 | 8827 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8827 | 8828 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8828 | 8829 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8829 | 8830 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8830 | 8853 | 23 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8831 | 8853 | 22 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8831 | 8852 | 21 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8832 | 8833 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8833 | 8834 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8834 | 8835 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8835 | 8836 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8836 | 8837 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8837 | 8838 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8838 | 8839 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8839 | 8840 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8840 | 8852 | 12 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8841 | 8852 | 11 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8841 | 8850 | 9 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8842 | 8843 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8843 | 8850 | 7 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8850 | 8851 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8851 | 8854 | 3 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8844 | 8855 | 11 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8844 | 8845 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8845 | 8846 | 1 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | ? | — | 8846 | 8846 | 0 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 478 | 1874 | 1396 |
| local_bc | (register, 0x5000, 4) | ? | — | 574 | 9004 | 8430 |
| local_bc | (register, 0x5000, 4) | ? | — | 539 | 9001 | 8462 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 8988 | 8988 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 8988 | 8989 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 8989 | 8990 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 8990 | 8991 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 8991 | 8992 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 8992 | 8993 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 8993 | 8994 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 8994 | 8995 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 8995 | 8996 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 8996 | 8997 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 8997 | 8998 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 8998 | 9031 | 33 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 8999 | 9031 | 32 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 8999 | 9000 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9000 | 9000 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9001 | 9002 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9002 | 9003 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 574 | 9003 | 8429 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9004 | 9005 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9005 | 9006 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9006 | 9007 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9007 | 9030 | 23 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9008 | 9030 | 22 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9008 | 9029 | 21 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9009 | 9010 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9010 | 9011 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9011 | 9012 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9012 | 9013 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9013 | 9014 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9014 | 9015 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9015 | 9016 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9016 | 9017 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9017 | 9029 | 12 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9018 | 9029 | 11 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9018 | 9027 | 9 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9019 | 9020 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9020 | 9027 | 7 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9027 | 9028 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9021 | 9031 | 10 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9021 | 9022 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9022 | 9023 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 9023 | 9023 | 0 |
| local_c8 | (register, 0x5000, 4) | ? | — | 504 | 8868 | 8364 |
| local_c8 | (register, 0x5000, 4) | ? | — | 490 | 1874 | 1384 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8856 | 8856 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8856 | 8857 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8857 | 8858 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8858 | 8859 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8859 | 8860 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8860 | 8861 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8861 | 8862 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8862 | 8863 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8863 | 8864 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8864 | 8865 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8865 | 8866 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8866 | 8899 | 33 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8867 | 8899 | 32 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8867 | 8867 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8868 | 8869 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8869 | 8870 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8870 | 8871 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8871 | 8872 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8872 | 8873 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8873 | 8874 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8874 | 8875 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8875 | 8898 | 23 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8876 | 8898 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8876 | 8897 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8877 | 8878 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8878 | 8879 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8879 | 8880 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8880 | 8881 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8881 | 8882 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8882 | 8883 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8883 | 8884 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8884 | 8885 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8885 | 8897 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8886 | 8897 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8886 | 8895 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8887 | 8888 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8888 | 8895 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8895 | 8896 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8889 | 8899 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8889 | 8890 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8890 | 8891 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8891 | 8891 | 0 |
| pRVar12 | (register, 0x40d0, 8) | ? | — | 389 | 10398 | 10009 |
| pRVar13 | (register, 0x40d8, 8) | ? | — | 395 | 10399 | 10004 |
| pRVar14 | (register, 0x40e0, 8) | ? | — | 409 | 10401 | 9992 |
| fVar15 | (register, 0x5040, 4) | ? | — | 808 | 839 | 31 |
| fVar15 | (register, 0x5040, 4) | ? | — | 862 | 885 | 23 |
| fVar15 | (register, 0x5040, 4) | ? | — | 908 | 934 | 26 |
| fVar15 | (register, 0x5040, 4) | ? | — | 957 | 973 | 16 |
| local_b0 | (register, 0x5000, 4) | ? | — | 615 | 9137 | 8522 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9120 | 9120 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9120 | 9121 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9121 | 9122 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9122 | 9123 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9123 | 9124 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9124 | 9125 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9125 | 9126 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9126 | 9127 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9127 | 9128 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9128 | 9129 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9129 | 9130 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9130 | 9163 | 33 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9131 | 9163 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9131 | 9132 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9132 | 9133 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9133 | 9134 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9134 | 9135 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9135 | 9136 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9136 | 9136 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9137 | 9138 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9138 | 9139 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 650 | 9139 | 8489 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 656 | 9162 | 8506 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9140 | 9162 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9140 | 9161 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9141 | 9142 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9142 | 9143 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9143 | 9144 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9144 | 9145 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9145 | 9146 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9146 | 9147 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9147 | 9148 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9148 | 9149 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9149 | 9161 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9150 | 9161 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9150 | 9159 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9151 | 9152 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9152 | 9159 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9159 | 9160 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9153 | 9163 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9153 | 9154 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9154 | 9155 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9155 | 9155 | 0 |
| fVar16 | (register, 0x5000, 4) | ? | — | 775 | 829 | 54 |
| fVar16 | (register, 0x5060, 4) | ? | — | 499 | 514 | 15 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 1316 | 1396 | 80 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 1441 | 1517 | 76 |
| fVar17 | (register, 0x5060, 4) | ? | — | 819 | 968 | 149 |
| fVar18 | (register, 0x5080, 4) | ? | — | 824 | 973 | 149 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 829 | 978 | 149 |
| uVar6 | (unique, 0x79a00, 4) | ? | — | 148 | 10467 | 10319 |
| uVar6 | (unique, 0x100006ab, 4) | ? | — | 6430 | 10467 | 4037 |
| uVar6 | (unique, 0x100006af, 4) | ? | — | 6430 | 10468 | 4038 |
| uVar6 | (register, 0x4040, 4) | ? | — | 148 | 10484 | 10336 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 2097 | 6430 | 4333 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 876 | 3025 | 2149 |
| lVar7 | (register, 0x4040, 8) | ? | — | 876 | 10408 | 9532 |
| lVar7 | (register, 0x4040, 8) | ? | — | 742 | 3025 | 2283 |
| pRVar8 | (unique, 0x23700, 8) | ? | — | 3092 | 10351 | 7259 |
| pRVar8 | (unique, 0x23700, 8) | ? | — | 3092 | 10444 | 7352 |
| pRVar8 | (register, 0x4048, 8) | ? | — | 3092 | 10444 | 7352 |
| pRVar9 | (register, 0x40a0, 8) | ? | — | 403 | 10400 | 9997 |
| vecEnd | (register, 0x40a8, 8) | ? | — | 1037 | 10395 | 9358 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 2075 | 10469 | 8394 |
| uVar10 | (unique, 0x1000069b, 4) | ? | — | 2075 | 10463 | 8388 |
| uVar10 | (unique, 0x1000069f, 4) | ? | — | 2075 | 10464 | 8389 |
| uVar10 | (unique, 0x100006b3, 4) | ? | — | 6438 | 10469 | 4031 |
| uVar10 | (unique, 0x100006b7, 4) | ? | — | 6438 | 10470 | 4032 |
| uVar10 | (register, 0x40b0, 4) | ? | — | 1612 | 10468 | 8856 |
| vecStart | (register, 0x40c0, 8) | ? | — | 1037 | 10394 | 9357 |
| iVar11 | (unique, 0x100006bb, 4) | ? | — | 6465 | 10471 | 4006 |
| iVar11 | (unique, 0x100006bf, 4) | ? | — | 6465 | 10472 | 4007 |
| iVar11 | (register, 0x40c8, 4) | ? | — | 697 | 6465 | 5768 |
| uVar1 | (unique, 0x22400, 4) | ? | — | 1618 | 10461 | 8843 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 153 | 10464 | 10311 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 146 | 2076 | 1930 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 2073 | 10470 | 8397 |
| uVar1 | (unique, 0x10000693, 4) | ? | — | 2073 | 10461 | 8388 |
| uVar1 | (unique, 0x10000697, 4) | ? | — | 2073 | 10462 | 8389 |
| uVar1 | (unique, 0x100006a3, 4) | ? | — | 2076 | 10465 | 8389 |
| uVar1 | (unique, 0x100006a7, 4) | ? | — | 2076 | 10466 | 8390 |
| bVar2 | (unique, 0x10000202, 1) | ? | — | 10135 | 10139 | 4 |
| bVar2 | (unique, 0x10000203, 1) | ? | — | 10135 | 10136 | 1 |
| bVar2 | (unique, 0x10000204, 1) | ? | — | 10136 | 10137 | 1 |
| bVar2 | (unique, 0x10000205, 1) | ? | — | 10135 | 10138 | 3 |
| bVar3 | (unique, 0x2400, 1) | ? | — | 1663 | 1664 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1037 | 10310 | 9273 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 1642 | 10310 | 8668 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 10310 | 10311 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 526 | 527 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 543 | 544 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 554 | 555 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 608 | 609 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 619 | 620 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 630 | 631 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1131 | 1144 | 13 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1164 | 1171 | 7 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1191 | 1201 | 10 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 1587 | 1588 | 1 |
| this | (register, 0x4000, 8) | ? | — | 10317 | 10336 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWaterCannon * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7efc74 | INDIRECT@0x7efd0c, MULTIEQUAL@0x7efdf8, MULTIEQUAL@0x7f0178 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7efdf8 | INDIRECT@0x7eff40 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7f0134 | INDIRECT@0x7f0148 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7f0168 | MULTIEQUAL@0x7f0178 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7f0178 | MULTIEQUAL@0x7efc74, INDIRECT@0x7f01ac |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | 0x7efc74 | INDIRECT@0x7efd0c, MULTIEQUAL@0x7efdf8, MULTIEQUAL@0x7f0178 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | 0x7efdf8 | INDIRECT@0x7eff40 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | 0x7f0134 | INDIRECT@0x7f0148 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | 0x7f0168 | MULTIEQUAL@0x7f0178 |
| local_150 | (stack, 0xfffffffffffffeb8, 4) | 0x7f0178 | MULTIEQUAL@0x7efc74, INDIRECT@0x7f01ac |
| local_108 | (stack, 0xfffffffffffffef8, 12) | 0x7efc74 | INDIRECT@0x7efd0c, MULTIEQUAL@0x7efdf8, MULTIEQUAL@0x7f0178 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | 0x7efdf8 | INDIRECT@0x7eff40 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | 0x7f0134 | INDIRECT@0x7f0148 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | 0x7f0168 | MULTIEQUAL@0x7f0178 |
| local_108 | (stack, 0xfffffffffffffef8, 12) | 0x7f0178 | MULTIEQUAL@0x7efc74 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | 0x7efc74 | MULTIEQUAL@0x7f0174, MULTIEQUAL@0x7f0174 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | 0x7efdf8 | INDIRECT@0x7eff40 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | 0x7f0134 | INDIRECT@0x7f0148 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | 0x7f0168 | MULTIEQUAL@0x7f0178 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | 0x7f0174 | MULTIEQUAL@0x7f0178 |
| local_d8 | (stack, 0xffffffffffffff30, 4) | 0x7f0178 | MULTIEQUAL@0x7efc74, INDIRECT@0x7f01ac |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7efc74 | INDIRECT@0x7efd0c, MULTIEQUAL@0x7efdf8, MULTIEQUAL@0x7f0178 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7efdf8 | INDIRECT@0x7eff40 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7f0134 | INDIRECT@0x7f0148 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7f0168 | MULTIEQUAL@0x7f0178 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7f0178 | MULTIEQUAL@0x7efc74, INDIRECT@0x7f01ac |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7efc74 | INDIRECT@0x7efd0c, MULTIEQUAL@0x7efdf8, MULTIEQUAL@0x7f0178 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7efdf8 | INDIRECT@0x7eff40 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7f0134 | INDIRECT@0x7f0148 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7f0168 | MULTIEQUAL@0x7f0178 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7f0178 | MULTIEQUAL@0x7efc74, INDIRECT@0x7f01ac |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7efc74 | INDIRECT@0x7efd0c, MULTIEQUAL@0x7efdf8, MULTIEQUAL@0x7f0178 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7efdf8 | INDIRECT@0x7eff40 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7f0134 | INDIRECT@0x7f0148 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7f0168 | MULTIEQUAL@0x7f0178 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7f0178 | MULTIEQUAL@0x7efc74, INDIRECT@0x7f01ac |
| uVar6 | (register, 0x40a0, 4) | 0x7efc74 | SUBPIECE@0x7efc74 |
| lVar7 | (register, 0x4040, 8) | 0x7efe68 | INT_ADD@0x7efe68, INT_ADD@0x7efe6c, INT_ADD@0x7efe70, INT_ADD@0x7efeac |
| pRVar8 | (register, 0x4048, 8) | 0x7efe68 | PTRADD@0x7efe98, PTRADD@0x7efe98, PTRADD@0x7efe9c, PTRADD@0x7efebc, PTRADD@0x7efebc, PT... |
| uVar10 | (unique, 0x3b200, 4) | 0x7efbb4 | COPY@0x7efc70 |
| uVar10 | (register, 0x40b0, 4) | 0x7efc74 | SUBPIECE@0x7efc84, INT_AND@0x7f0178, COPY@0x7f01a0 |
| iVar11 | (register, 0x40c8, 4) | 0x7efc74 | SUBPIECE@0x7efdfc, INT_MULT@0x7efe04, INT_MULT@0x7efe04, INT_ADD@0x7f0194, INT_SLESS@0x... |
| uVar1 | (unique, 0x3b200, 4) | 0x7efb94 | INT_AND@0x7efb98 |
| uVar1 | (unique, 0x3b200, 4) | 0x7f0188 | COPY@0x7f01a0 |
| bVar2 | (unique, 0x10000202, 1) | 0x7efc74 | BOOL_NEGATE@0x7efcf8, MULTIEQUAL@0x7f0178 |
| bVar2 | (unique, 0x10000203, 1) | 0x7f0178 | MULTIEQUAL@0x7efc74 |
| bVar3 | (register, 0x40a0, 1) | 0x7f0178 | INT_NOTEQUAL@0x7f018c |

### SSA Def-Use Graph

Nodes: 371 | Edges: 837

## Decompiler AST

Nodes: 4212 | Edges: 4211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7efad8 | — |
| block_1 | BlockNode | B1 | 0x7efb94 | — |
| block_2 | BlockNode | B2 | 0x7efb94 | — |
| block_3 | BlockNode | B3 | 0x7efbb4 | — |
| block_4 | BlockNode | B4 | 0x7efbb4 | — |
| block_5 | BlockNode | B5 | 0x7efc74 | — |
| block_6 | BlockNode | B6 | 0x7efc84 | — |
| block_7 | BlockNode | B7 | 0x7efc94 | — |
| block_8 | BlockNode | B8 | 0x7f0174 | — |
| block_9 | BlockNode | B9 | 0x7efcf8 | — |
| block_10 | BlockNode | B10 | 0x7efcfc | — |
| block_11 | BlockNode | B11 | 0x7efdf8 | — |
| block_12 | BlockNode | B12 | 0x7efe68 | — |
| block_13 | BlockNode | B13 | 0x7eff10 | — |
| block_14 | BlockNode | B14 | 0x7eff4c | — |
| block_15 | BlockNode | B15 | 0x7f0134 | — |
| block_16 | BlockNode | B16 | 0x7f0150 | — |
| block_17 | BlockNode | B17 | 0x7f0168 | — |
| block_18 | BlockNode | B18 | 0x7f0178 | — |
| block_19 | BlockNode | B19 | 0x7f0188 | — |
| block_20 | BlockNode | B20 | 0x7f0188 | — |
| block_21 | BlockNode | B21 | 0x7f0190 | — |
| block_22 | BlockNode | B22 | 0x7f01a4 | — |
| stmt_0 | StmtNode | call | 0x7efb14 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7efb14 | 1 |
| expr_3 | ExprNode | (ram, 0xe21480, 4) (ram, 0xe21480, 4), (const, 0x40, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7efb14 | 2 |
| expr_5 | ExprNode | (ram, 0xe214a4, 4) (ram, 0xe214a4, 4), (const, 0x40, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7efb14 | 3 |
| expr_7 | ExprNode | (ram, 0xe214c8, 4) (ram, 0xe214c8, 4), (const, 0x40, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7efb14 | 4 |
| expr_9 | ExprNode | (ram, 0xe214ec, 4) (ram, 0xe214ec, 4), (const, 0x40, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7efb14 | 5 |
| expr_11 | ExprNode | (ram, 0xe21510, 4) (ram, 0xe21510, 4), (const, 0x40, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7efb14 | 6 |
| expr_13 | ExprNode | (ram, 0xe21534, 4) (ram, 0xe21534, 4), (const, 0x40, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7efb14 | 7 |
| expr_15 | ExprNode | (ram, 0xe21558, 4) (ram, 0xe21558, 4), (const, 0x40, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7efb14 | 8 |
| expr_17 | ExprNode | (ram, 0xe2157c, 4) (ram, 0xe2157c, 4), (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7efb14 | 9 |
| expr_19 | ExprNode | (ram, 0xe215a0, 4) (ram, 0xe215a0, 4), (const, 0x40, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7efb14 | 10 |
| expr_21 | ExprNode | (ram, 0xe215c4, 4) (ram, 0xe215c4, 4), (const, 0x40, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7efb14 | 11 |
| expr_23 | ExprNode | (ram, 0xe215e8, 4) (ram, 0xe215e8, 4), (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7efb14 | 12 |
| expr_25 | ExprNode | (ram, 0xe2160c, 4) (ram, 0xe2160c, 4), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7efb14 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7efb14 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7efb14 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7efb14 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7efb14 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7efb14 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7efb14 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffef8, 12) (stack, 0xfffffffffffffef8, 12), (const, 0x40... | — | — |
| stmt_40 | StmtNode | assignment | 0x7efb14 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7efb14 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7efb14 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7efb14 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7efb14 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7efb14 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7efb14 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7efb14 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7efb14 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7efb14 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x40, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7efb14 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7efb14 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7efb14 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x40, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7efb14 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x40, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7efb14 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x40, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7efb14 | 35 |
| expr_71 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x40, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7efb14 | 36 |
| expr_73 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7efb14 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x40, 4) | — | — |
| stmt_76 | StmtNode | call | 0x7efb20 | 38 |
| expr_77 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7efb20 | 39 |
| expr_79 | ExprNode | (ram, 0xe21480, 4) (ram, 0xe21480, 4), (const, 0x46, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7efb20 | 40 |
| expr_81 | ExprNode | (ram, 0xe214a4, 4) (ram, 0xe214a4, 4), (const, 0x46, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7efb20 | 41 |
| expr_83 | ExprNode | (ram, 0xe214c8, 4) (ram, 0xe214c8, 4), (const, 0x46, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7efb20 | 42 |
| expr_85 | ExprNode | (ram, 0xe214ec, 4) (ram, 0xe214ec, 4), (const, 0x46, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7efb20 | 43 |
| expr_87 | ExprNode | (ram, 0xe21510, 4) (ram, 0xe21510, 4), (const, 0x46, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7efb20 | 44 |
| expr_89 | ExprNode | (ram, 0xe21534, 4) (ram, 0xe21534, 4), (const, 0x46, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7efb20 | 45 |
| expr_91 | ExprNode | (ram, 0xe21558, 4) (ram, 0xe21558, 4), (const, 0x46, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7efb20 | 46 |
| expr_93 | ExprNode | (ram, 0xe2157c, 4) (ram, 0xe2157c, 4), (const, 0x46, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7efb20 | 47 |
| expr_95 | ExprNode | (ram, 0xe215a0, 4) (ram, 0xe215a0, 4), (const, 0x46, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7efb20 | 48 |
| expr_97 | ExprNode | (ram, 0xe215c4, 4) (ram, 0xe215c4, 4), (const, 0x46, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7efb20 | 49 |
| expr_99 | ExprNode | (ram, 0xe215e8, 4) (ram, 0xe215e8, 4), (const, 0x46, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7efb20 | 50 |
| expr_101 | ExprNode | (ram, 0xe2160c, 4) (ram, 0xe2160c, 4), (const, 0x46, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7efb20 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x46, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7efb20 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x46, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7efb20 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x46, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7efb20 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x46, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7efb20 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x46, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7efb20 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x46, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7efb20 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffef8, 12) (stack, 0xfffffffffffffef8, 12), (const, 0x46... | — | — |
| stmt_116 | StmtNode | assignment | 0x7efb20 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x46, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7efb20 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x46, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7efb20 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x46, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7efb20 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x46, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7efb20 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x46, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7efb20 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x46, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7efb20 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x46, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7efb20 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x46, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7efb20 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x46, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7efb20 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x46, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7efb20 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x46, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7efb20 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x46, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7efb20 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x46, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7efb20 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x46, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7efb20 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x46, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7efb20 | 73 |
| expr_147 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x46, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7efb20 | 74 |
| expr_149 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0x46, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7efb20 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x46, 4) | — | — |
| stmt_152 | StmtNode | call | 0x7efb2c | 76 |
| expr_153 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7efb2c | 77 |
| expr_155 | ExprNode | (ram, 0xe21480, 4) (ram, 0xe21480, 4), (const, 0x4c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7efb2c | 78 |
| expr_157 | ExprNode | (ram, 0xe214a4, 4) (ram, 0xe214a4, 4), (const, 0x4c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7efb2c | 79 |
| expr_159 | ExprNode | (ram, 0xe214c8, 4) (ram, 0xe214c8, 4), (const, 0x4c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7efb2c | 80 |
| expr_161 | ExprNode | (ram, 0xe214ec, 4) (ram, 0xe214ec, 4), (const, 0x4c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7efb2c | 81 |
| expr_163 | ExprNode | (ram, 0xe21510, 4) (ram, 0xe21510, 4), (const, 0x4c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7efb2c | 82 |
| expr_165 | ExprNode | (ram, 0xe21534, 4) (ram, 0xe21534, 4), (const, 0x4c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7efb2c | 83 |
| expr_167 | ExprNode | (ram, 0xe21558, 4) (ram, 0xe21558, 4), (const, 0x4c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7efb2c | 84 |
| expr_169 | ExprNode | (ram, 0xe2157c, 4) (ram, 0xe2157c, 4), (const, 0x4c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7efb2c | 85 |
| expr_171 | ExprNode | (ram, 0xe215a0, 4) (ram, 0xe215a0, 4), (const, 0x4c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7efb2c | 86 |
| expr_173 | ExprNode | (ram, 0xe215c4, 4) (ram, 0xe215c4, 4), (const, 0x4c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7efb2c | 87 |
| expr_175 | ExprNode | (ram, 0xe215e8, 4) (ram, 0xe215e8, 4), (const, 0x4c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7efb2c | 88 |
| expr_177 | ExprNode | (ram, 0xe2160c, 4) (ram, 0xe2160c, 4), (const, 0x4c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7efb2c | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x4c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7efb2c | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x4c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7efb2c | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x4c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7efb2c | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x4c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7efb2c | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x4c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7efb2c | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x4c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7efb2c | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffef8, 12) (stack, 0xfffffffffffffef8, 12), (const, 0x4c... | — | — |
| stmt_192 | StmtNode | assignment | 0x7efb2c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x4c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7efb2c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x4c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7efb2c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x4c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7efb2c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x4c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7efb2c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x4c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7efb2c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x4c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7efb2c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x4c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7efb2c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x4c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7efb2c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x4c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7efb2c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x4c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7efb2c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7efb2c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x4c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7efb2c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7efb2c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x4c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7efb2c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7efb2c | 111 |
| expr_223 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x4c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7efb2c | 112 |
| expr_225 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0x4c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7efb2c | 113 |
| expr_227 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4c, 4) | — | — |
| stmt_228 | StmtNode | call | 0x7efb38 | 114 |
| expr_229 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7efb38 | 115 |
| expr_231 | ExprNode | (ram, 0xe21480, 4) (ram, 0xe21480, 4), (const, 0x50, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7efb38 | 116 |
| expr_233 | ExprNode | (ram, 0xe214a4, 4) (ram, 0xe214a4, 4), (const, 0x50, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7efb38 | 117 |
| expr_235 | ExprNode | (ram, 0xe214c8, 4) (ram, 0xe214c8, 4), (const, 0x50, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7efb38 | 118 |
| expr_237 | ExprNode | (ram, 0xe214ec, 4) (ram, 0xe214ec, 4), (const, 0x50, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7efb38 | 119 |
| expr_239 | ExprNode | (ram, 0xe21510, 4) (ram, 0xe21510, 4), (const, 0x50, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7efb38 | 120 |
| expr_241 | ExprNode | (ram, 0xe21534, 4) (ram, 0xe21534, 4), (const, 0x50, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7efb38 | 121 |
| expr_243 | ExprNode | (ram, 0xe21558, 4) (ram, 0xe21558, 4), (const, 0x50, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7efb38 | 122 |
| expr_245 | ExprNode | (ram, 0xe2157c, 4) (ram, 0xe2157c, 4), (const, 0x50, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7efb38 | 123 |
| expr_247 | ExprNode | (ram, 0xe215a0, 4) (ram, 0xe215a0, 4), (const, 0x50, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7efb38 | 124 |
| expr_249 | ExprNode | (ram, 0xe215c4, 4) (ram, 0xe215c4, 4), (const, 0x50, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7efb38 | 125 |
| expr_251 | ExprNode | (ram, 0xe215e8, 4) (ram, 0xe215e8, 4), (const, 0x50, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7efb38 | 126 |
| expr_253 | ExprNode | (ram, 0xe2160c, 4) (ram, 0xe2160c, 4), (const, 0x50, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7efb38 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x50, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7efb38 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x50, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7efb38 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x50, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7efb38 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x50, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7efb38 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x50, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7efb38 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x50, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7efb38 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffef8, 12) (stack, 0xfffffffffffffef8, 12), (const, 0x50... | — | — |
| stmt_268 | StmtNode | assignment | 0x7efb38 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x50, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7efb38 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x50, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7efb38 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x50, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7efb38 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x50, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7efb38 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x50, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7efb38 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x50, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7efb38 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x50, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7efb38 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x50, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7efb38 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x50, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7efb38 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x50, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7efb38 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x50, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7efb38 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x50, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7efb38 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x50, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7efb38 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x50, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7efb38 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7efb38 | 149 |
| expr_299 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x50, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7efb38 | 150 |
| expr_301 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0x50, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7efb38 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x50, 4) | — | — |
| stmt_304 | StmtNode | call | 0x7efb44 | 152 |
| expr_305 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7efb44 | 153 |
| expr_307 | ExprNode | (ram, 0xe21480, 4) (ram, 0xe21480, 4), (const, 0x56, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7efb44 | 154 |
| expr_309 | ExprNode | (ram, 0xe214a4, 4) (ram, 0xe214a4, 4), (const, 0x56, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7efb44 | 155 |
| expr_311 | ExprNode | (ram, 0xe214c8, 4) (ram, 0xe214c8, 4), (const, 0x56, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7efb44 | 156 |
| expr_313 | ExprNode | (ram, 0xe214ec, 4) (ram, 0xe214ec, 4), (const, 0x56, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7efb44 | 157 |
| expr_315 | ExprNode | (ram, 0xe21510, 4) (ram, 0xe21510, 4), (const, 0x56, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7efb44 | 158 |
| expr_317 | ExprNode | (ram, 0xe21534, 4) (ram, 0xe21534, 4), (const, 0x56, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7efb44 | 159 |
| expr_319 | ExprNode | (ram, 0xe21558, 4) (ram, 0xe21558, 4), (const, 0x56, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7efb44 | 160 |
| expr_321 | ExprNode | (ram, 0xe2157c, 4) (ram, 0xe2157c, 4), (const, 0x56, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7efb44 | 161 |
| expr_323 | ExprNode | (ram, 0xe215a0, 4) (ram, 0xe215a0, 4), (const, 0x56, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7efb44 | 162 |
| expr_325 | ExprNode | (ram, 0xe215c4, 4) (ram, 0xe215c4, 4), (const, 0x56, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7efb44 | 163 |
| expr_327 | ExprNode | (ram, 0xe215e8, 4) (ram, 0xe215e8, 4), (const, 0x56, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7efb44 | 164 |
| expr_329 | ExprNode | (ram, 0xe2160c, 4) (ram, 0xe2160c, 4), (const, 0x56, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7efb44 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x56, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7efb44 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x56, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7efb44 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x56, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7efb44 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x56, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7efb44 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x56, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7efb44 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x56, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7efb44 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffef8, 12) (stack, 0xfffffffffffffef8, 12), (const, 0x56... | — | — |
| stmt_344 | StmtNode | assignment | 0x7efb44 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x56, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7efb44 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x56, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7efb44 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x56, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7efb44 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x56, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7efb44 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x56, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7efb44 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x56, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7efb44 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x56, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7efb44 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x56, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7efb44 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x56, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7efb44 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x56, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7efb44 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x56, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7efb44 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x56, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7efb44 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x56, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7efb44 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x56, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7efb44 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x56, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7efb44 | 187 |
| expr_375 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x56, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7efb44 | 188 |
| expr_377 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0x56, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7efb44 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x56, 4) | — | — |
| stmt_380 | StmtNode | call | 0x7efb50 | 190 |
| expr_381 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7efb50 | 191 |
| expr_383 | ExprNode | (ram, 0xe21480, 4) (ram, 0xe21480, 4), (const, 0x5c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7efb50 | 192 |
| expr_385 | ExprNode | (ram, 0xe214a4, 4) (ram, 0xe214a4, 4), (const, 0x5c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7efb50 | 193 |
| expr_387 | ExprNode | (ram, 0xe214c8, 4) (ram, 0xe214c8, 4), (const, 0x5c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7efb50 | 194 |
| expr_389 | ExprNode | (ram, 0xe214ec, 4) (ram, 0xe214ec, 4), (const, 0x5c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7efb50 | 195 |
| expr_391 | ExprNode | (ram, 0xe21510, 4) (ram, 0xe21510, 4), (const, 0x5c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7efb50 | 196 |
| expr_393 | ExprNode | (ram, 0xe21534, 4) (ram, 0xe21534, 4), (const, 0x5c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7efb50 | 197 |
| expr_395 | ExprNode | (ram, 0xe21558, 4) (ram, 0xe21558, 4), (const, 0x5c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7efb50 | 198 |
| expr_397 | ExprNode | (ram, 0xe2157c, 4) (ram, 0xe2157c, 4), (const, 0x5c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7efb50 | 199 |
| expr_399 | ExprNode | (ram, 0xe215a0, 4) (ram, 0xe215a0, 4), (const, 0x5c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7efb50 | 200 |
| expr_401 | ExprNode | (ram, 0xe215c4, 4) (ram, 0xe215c4, 4), (const, 0x5c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7efb50 | 201 |
| expr_403 | ExprNode | (ram, 0xe215e8, 4) (ram, 0xe215e8, 4), (const, 0x5c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7efb50 | 202 |
| expr_405 | ExprNode | (ram, 0xe2160c, 4) (ram, 0xe2160c, 4), (const, 0x5c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7efb50 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x5c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7efb50 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x5c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7efb50 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x5c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7efb50 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x5c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7efb50 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x5c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7efb50 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x5c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7efb50 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffef8, 12) (stack, 0xfffffffffffffef8, 12), (const, 0x5c... | — | — |
| stmt_420 | StmtNode | assignment | 0x7efb50 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x5c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7efb50 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x5c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7efb50 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x5c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7efb50 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x5c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7efb50 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x5c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7efb50 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x5c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7efb50 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x5c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7efb50 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x5c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7efb50 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x5c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7efb50 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x5c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7efb50 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7efb50 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x5c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7efb50 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x5c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7efb50 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x5c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7efb50 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x5c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7efb50 | 225 |
| expr_451 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x5c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7efb50 | 226 |
| expr_453 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0x5c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7efb50 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5c, 4) | — | — |
| stmt_456 | StmtNode | call | 0x7efb5c | 228 |
| expr_457 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7efb5c | 229 |
| expr_459 | ExprNode | (ram, 0xe21480, 4) (ram, 0xe21480, 4), (const, 0x60, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7efb5c | 230 |
| expr_461 | ExprNode | (ram, 0xe214a4, 4) (ram, 0xe214a4, 4), (const, 0x60, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7efb5c | 231 |
| expr_463 | ExprNode | (ram, 0xe214c8, 4) (ram, 0xe214c8, 4), (const, 0x60, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7efb5c | 232 |
| expr_465 | ExprNode | (ram, 0xe214ec, 4) (ram, 0xe214ec, 4), (const, 0x60, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7efb5c | 233 |
| expr_467 | ExprNode | (ram, 0xe21510, 4) (ram, 0xe21510, 4), (const, 0x60, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7efb5c | 234 |
| expr_469 | ExprNode | (ram, 0xe21534, 4) (ram, 0xe21534, 4), (const, 0x60, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7efb5c | 235 |
| expr_471 | ExprNode | (ram, 0xe21558, 4) (ram, 0xe21558, 4), (const, 0x60, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7efb5c | 236 |
| expr_473 | ExprNode | (ram, 0xe2157c, 4) (ram, 0xe2157c, 4), (const, 0x60, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7efb5c | 237 |
| expr_475 | ExprNode | (ram, 0xe215a0, 4) (ram, 0xe215a0, 4), (const, 0x60, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7efb14 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 1 | 0x7efb14 | (ram, 0xe21480, 4) = indirect((ram, 0xe21480, 4), (const, 0x40, 4)) | (ram, 0xe21480, 4) | (ram, 0xe21480, 4), (const, 0x40, 4) | inferred |
| 2 | 0x7efb14 | (ram, 0xe214a4, 4) = indirect((ram, 0xe214a4, 4), (const, 0x40, 4)) | (ram, 0xe214a4, 4) | (ram, 0xe214a4, 4), (const, 0x40, 4) | inferred |
| 3 | 0x7efb14 | (ram, 0xe214c8, 4) = indirect((ram, 0xe214c8, 4), (const, 0x40, 4)) | (ram, 0xe214c8, 4) | (ram, 0xe214c8, 4), (const, 0x40, 4) | inferred |
| 4 | 0x7efb14 | (ram, 0xe214ec, 4) = indirect((ram, 0xe214ec, 4), (const, 0x40, 4)) | (ram, 0xe214ec, 4) | (ram, 0xe214ec, 4), (const, 0x40, 4) | inferred |
| 5 | 0x7efb14 | (ram, 0xe21510, 4) = indirect((ram, 0xe21510, 4), (const, 0x40, 4)) | (ram, 0xe21510, 4) | (ram, 0xe21510, 4), (const, 0x40, 4) | inferred |
| 6 | 0x7efb14 | (ram, 0xe21534, 4) = indirect((ram, 0xe21534, 4), (const, 0x40, 4)) | (ram, 0xe21534, 4) | (ram, 0xe21534, 4), (const, 0x40, 4) | inferred |
| 7 | 0x7efb14 | (ram, 0xe21558, 4) = indirect((ram, 0xe21558, 4), (const, 0x40, 4)) | (ram, 0xe21558, 4) | (ram, 0xe21558, 4), (const, 0x40, 4) | inferred |
| 8 | 0x7efb14 | (ram, 0xe2157c, 4) = indirect((ram, 0xe2157c, 4), (const, 0x40, 4)) | (ram, 0xe2157c, 4) | (ram, 0xe2157c, 4), (const, 0x40, 4) | inferred |
| 9 | 0x7efb14 | (ram, 0xe215a0, 4) = indirect((ram, 0xe215a0, 4), (const, 0x40, 4)) | (ram, 0xe215a0, 4) | (ram, 0xe215a0, 4), (const, 0x40, 4) | inferred |
| 10 | 0x7efb14 | (ram, 0xe215c4, 4) = indirect((ram, 0xe215c4, 4), (const, 0x40, 4)) | (ram, 0xe215c4, 4) | (ram, 0xe215c4, 4), (const, 0x40, 4) | inferred |
| 11 | 0x7efb14 | (ram, 0xe215e8, 4) = indirect((ram, 0xe215e8, 4), (const, 0x40, 4)) | (ram, 0xe215e8, 4) | (ram, 0xe215e8, 4), (const, 0x40, 4) | inferred |
| 12 | 0x7efb14 | (ram, 0xe2160c, 4) = indirect((ram, 0xe2160c, 4), (const, 0x40, 4)) | (ram, 0xe2160c, 4) | (ram, 0xe2160c, 4), (const, 0x40, 4) | inferred |
| 13 | 0x7efb14 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x40, 4) | inferred |
| 14 | 0x7efb14 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x40, 4) | inferred |
| 15 | 0x7efb14 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x40, 4) | inferred |
| 16 | 0x7efb14 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x40, 4) | inferred |
| 17 | 0x7efb14 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x40, 4) | inferred |
| 18 | 0x7efb14 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x40, 4) | inferred |
| 19 | 0x7efb14 | (stack, 0xfffffffffffffef8, 12) = indirect((stack, 0xfffffffffffffef8, 12), (const, 0x40, 4)) | (stack, 0xfffffffffffffef8, 12) | (stack, 0xfffffffffffffef8, 12), (const, 0x40, 4) | inferred |
| 20 | 0x7efb14 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x40, 4) | inferred |
| 21 | 0x7efb14 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x40, 4) | inferred |
| 22 | 0x7efb14 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x40, 4) | inferred |
| 23 | 0x7efb14 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x40, 4) | inferred |
| 24 | 0x7efb14 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x40, 4) | inferred |
| 25 | 0x7efb14 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x40, 4) | inferred |
| 26 | 0x7efb14 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x40, 4) | inferred |
| 27 | 0x7efb14 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x40, 4) | inferred |
| 28 | 0x7efb14 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x40, 4) | inferred |
| 29 | 0x7efb14 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x40, 4) | inferred |
| 30 | 0x7efb14 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x40, 4) | inferred |
| 31 | 0x7efb14 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x40, 4) | inferred |
| 32 | 0x7efb14 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x40, 4) | inferred |
| 33 | 0x7efb14 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x40, 4) | inferred |
| 34 | 0x7efb14 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x40, 4) | inferred |
| 35 | 0x7efb14 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x40, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x40, 4) | inferred |
| 36 | 0x7efb14 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x40, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x40, 4) | inferred |
| 37 | 0x7efb14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x40, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x40, 4) | inferred |
| 38 | 0x7efb20 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 39 | 0x7efb20 | (ram, 0xe21480, 4) = indirect((ram, 0xe21480, 4), (const, 0x46, 4)) | (ram, 0xe21480, 4) | (ram, 0xe21480, 4), (const, 0x46, 4) | inferred |
| 40 | 0x7efb20 | (ram, 0xe214a4, 4) = indirect((ram, 0xe214a4, 4), (const, 0x46, 4)) | (ram, 0xe214a4, 4) | (ram, 0xe214a4, 4), (const, 0x46, 4) | inferred |
| 41 | 0x7efb20 | (ram, 0xe214c8, 4) = indirect((ram, 0xe214c8, 4), (const, 0x46, 4)) | (ram, 0xe214c8, 4) | (ram, 0xe214c8, 4), (const, 0x46, 4) | inferred |
| 42 | 0x7efb20 | (ram, 0xe214ec, 4) = indirect((ram, 0xe214ec, 4), (const, 0x46, 4)) | (ram, 0xe214ec, 4) | (ram, 0xe214ec, 4), (const, 0x46, 4) | inferred |
| 43 | 0x7efb20 | (ram, 0xe21510, 4) = indirect((ram, 0xe21510, 4), (const, 0x46, 4)) | (ram, 0xe21510, 4) | (ram, 0xe21510, 4), (const, 0x46, 4) | inferred |
| 44 | 0x7efb20 | (ram, 0xe21534, 4) = indirect((ram, 0xe21534, 4), (const, 0x46, 4)) | (ram, 0xe21534, 4) | (ram, 0xe21534, 4), (const, 0x46, 4) | inferred |
| 45 | 0x7efb20 | (ram, 0xe21558, 4) = indirect((ram, 0xe21558, 4), (const, 0x46, 4)) | (ram, 0xe21558, 4) | (ram, 0xe21558, 4), (const, 0x46, 4) | inferred |
| 46 | 0x7efb20 | (ram, 0xe2157c, 4) = indirect((ram, 0xe2157c, 4), (const, 0x46, 4)) | (ram, 0xe2157c, 4) | (ram, 0xe2157c, 4), (const, 0x46, 4) | inferred |
| 47 | 0x7efb20 | (ram, 0xe215a0, 4) = indirect((ram, 0xe215a0, 4), (const, 0x46, 4)) | (ram, 0xe215a0, 4) | (ram, 0xe215a0, 4), (const, 0x46, 4) | inferred |
| 48 | 0x7efb20 | (ram, 0xe215c4, 4) = indirect((ram, 0xe215c4, 4), (const, 0x46, 4)) | (ram, 0xe215c4, 4) | (ram, 0xe215c4, 4), (const, 0x46, 4) | inferred |
| 49 | 0x7efb20 | (ram, 0xe215e8, 4) = indirect((ram, 0xe215e8, 4), (const, 0x46, 4)) | (ram, 0xe215e8, 4) | (ram, 0xe215e8, 4), (const, 0x46, 4) | inferred |
| 50 | 0x7efb20 | (ram, 0xe2160c, 4) = indirect((ram, 0xe2160c, 4), (const, 0x46, 4)) | (ram, 0xe2160c, 4) | (ram, 0xe2160c, 4), (const, 0x46, 4) | inferred |
| 51 | 0x7efb20 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x46, 4) | inferred |
| 52 | 0x7efb20 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x46, 4) | inferred |
| 53 | 0x7efb20 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x46, 4) | inferred |
| 54 | 0x7efb20 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x46, 4) | inferred |
| 55 | 0x7efb20 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x46, 4) | inferred |
| 56 | 0x7efb20 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x46, 4) | inferred |
| 57 | 0x7efb20 | (stack, 0xfffffffffffffef8, 12) = indirect((stack, 0xfffffffffffffef8, 12), (const, 0x46, 4)) | (stack, 0xfffffffffffffef8, 12) | (stack, 0xfffffffffffffef8, 12), (const, 0x46, 4) | inferred |
| 58 | 0x7efb20 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x46, 4) | inferred |
| 59 | 0x7efb20 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x46, 4) | inferred |
| 60 | 0x7efb20 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x46, 4) | inferred |
| 61 | 0x7efb20 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x46, 4) | inferred |
| 62 | 0x7efb20 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x46, 4) | inferred |
| 63 | 0x7efb20 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x46, 4) | inferred |
| 64 | 0x7efb20 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x46, 4) | inferred |
| 65 | 0x7efb20 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x46, 4) | inferred |
| 66 | 0x7efb20 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x46, 4) | inferred |
| 67 | 0x7efb20 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x46, 4) | inferred |
| 68 | 0x7efb20 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x46, 4) | inferred |
| 69 | 0x7efb20 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x46, 4) | inferred |
| 70 | 0x7efb20 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x46, 4) | inferred |
| 71 | 0x7efb20 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x46, 4) | inferred |
| 72 | 0x7efb20 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x46, 4) | inferred |
| 73 | 0x7efb20 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x46, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x46, 4) | inferred |
| 74 | 0x7efb20 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x46, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x46, 4) | inferred |
| 75 | 0x7efb20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x46, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x46, 4) | inferred |
| 76 | 0x7efb2c | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 77 | 0x7efb2c | (ram, 0xe21480, 4) = indirect((ram, 0xe21480, 4), (const, 0x4c, 4)) | (ram, 0xe21480, 4) | (ram, 0xe21480, 4), (const, 0x4c, 4) | inferred |
| 78 | 0x7efb2c | (ram, 0xe214a4, 4) = indirect((ram, 0xe214a4, 4), (const, 0x4c, 4)) | (ram, 0xe214a4, 4) | (ram, 0xe214a4, 4), (const, 0x4c, 4) | inferred |
| 79 | 0x7efb2c | (ram, 0xe214c8, 4) = indirect((ram, 0xe214c8, 4), (const, 0x4c, 4)) | (ram, 0xe214c8, 4) | (ram, 0xe214c8, 4), (const, 0x4c, 4) | inferred |
| 80 | 0x7efb2c | (ram, 0xe214ec, 4) = indirect((ram, 0xe214ec, 4), (const, 0x4c, 4)) | (ram, 0xe214ec, 4) | (ram, 0xe214ec, 4), (const, 0x4c, 4) | inferred |
| 81 | 0x7efb2c | (ram, 0xe21510, 4) = indirect((ram, 0xe21510, 4), (const, 0x4c, 4)) | (ram, 0xe21510, 4) | (ram, 0xe21510, 4), (const, 0x4c, 4) | inferred |
| 82 | 0x7efb2c | (ram, 0xe21534, 4) = indirect((ram, 0xe21534, 4), (const, 0x4c, 4)) | (ram, 0xe21534, 4) | (ram, 0xe21534, 4), (const, 0x4c, 4) | inferred |
| 83 | 0x7efb2c | (ram, 0xe21558, 4) = indirect((ram, 0xe21558, 4), (const, 0x4c, 4)) | (ram, 0xe21558, 4) | (ram, 0xe21558, 4), (const, 0x4c, 4) | inferred |
| 84 | 0x7efb2c | (ram, 0xe2157c, 4) = indirect((ram, 0xe2157c, 4), (const, 0x4c, 4)) | (ram, 0xe2157c, 4) | (ram, 0xe2157c, 4), (const, 0x4c, 4) | inferred |
| 85 | 0x7efb2c | (ram, 0xe215a0, 4) = indirect((ram, 0xe215a0, 4), (const, 0x4c, 4)) | (ram, 0xe215a0, 4) | (ram, 0xe215a0, 4), (const, 0x4c, 4) | inferred |
| 86 | 0x7efb2c | (ram, 0xe215c4, 4) = indirect((ram, 0xe215c4, 4), (const, 0x4c, 4)) | (ram, 0xe215c4, 4) | (ram, 0xe215c4, 4), (const, 0x4c, 4) | inferred |
| 87 | 0x7efb2c | (ram, 0xe215e8, 4) = indirect((ram, 0xe215e8, 4), (const, 0x4c, 4)) | (ram, 0xe215e8, 4) | (ram, 0xe215e8, 4), (const, 0x4c, 4) | inferred |
| 88 | 0x7efb2c | (ram, 0xe2160c, 4) = indirect((ram, 0xe2160c, 4), (const, 0x4c, 4)) | (ram, 0xe2160c, 4) | (ram, 0xe2160c, 4), (const, 0x4c, 4) | inferred |
| 89 | 0x7efb2c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x4c, 4) | inferred |
| 90 | 0x7efb2c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x4c, 4) | inferred |
| 91 | 0x7efb2c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x4c, 4) | inferred |
| 92 | 0x7efb2c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x4c, 4) | inferred |
| 93 | 0x7efb2c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x4c, 4) | inferred |
| 94 | 0x7efb2c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x4c, 4) | inferred |
| 95 | 0x7efb2c | (stack, 0xfffffffffffffef8, 12) = indirect((stack, 0xfffffffffffffef8, 12), (const, 0x4c, 4)) | (stack, 0xfffffffffffffef8, 12) | (stack, 0xfffffffffffffef8, 12), (const, 0x4c, 4) | inferred |
| 96 | 0x7efb2c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x4c, 4) | inferred |
| 97 | 0x7efb2c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x4c, 4) | inferred |
| 98 | 0x7efb2c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x4c, 4) | inferred |
| 99 | 0x7efb2c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x4c, 4) | inferred |
| 100 | 0x7efb2c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x4c, 4) | inferred |
| 101 | 0x7efb2c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x4c, 4) | inferred |
| 102 | 0x7efb2c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4c, 4) | inferred |
| 103 | 0x7efb2c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x4c, 4) | inferred |
| 104 | 0x7efb2c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4c, 4) | inferred |
| 105 | 0x7efb2c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4c, 4) | inferred |
| 106 | 0x7efb2c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4c, 4) | inferred |
| 107 | 0x7efb2c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x4c, 4) | inferred |
| 108 | 0x7efb2c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4c, 4) | inferred |
| 109 | 0x7efb2c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4c, 4) | inferred |
| 110 | 0x7efb2c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4c, 4) | inferred |
| 111 | 0x7efb2c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x4c, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x4c, 4) | inferred |
| 112 | 0x7efb2c | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x4c, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x4c, 4) | inferred |
| 113 | 0x7efb2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4c, 4) | inferred |
| 114 | 0x7efb38 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 115 | 0x7efb38 | (ram, 0xe21480, 4) = indirect((ram, 0xe21480, 4), (const, 0x50, 4)) | (ram, 0xe21480, 4) | (ram, 0xe21480, 4), (const, 0x50, 4) | inferred |
| 116 | 0x7efb38 | (ram, 0xe214a4, 4) = indirect((ram, 0xe214a4, 4), (const, 0x50, 4)) | (ram, 0xe214a4, 4) | (ram, 0xe214a4, 4), (const, 0x50, 4) | inferred |
| 117 | 0x7efb38 | (ram, 0xe214c8, 4) = indirect((ram, 0xe214c8, 4), (const, 0x50, 4)) | (ram, 0xe214c8, 4) | (ram, 0xe214c8, 4), (const, 0x50, 4) | inferred |
| 118 | 0x7efb38 | (ram, 0xe214ec, 4) = indirect((ram, 0xe214ec, 4), (const, 0x50, 4)) | (ram, 0xe214ec, 4) | (ram, 0xe214ec, 4), (const, 0x50, 4) | inferred |
| 119 | 0x7efb38 | (ram, 0xe21510, 4) = indirect((ram, 0xe21510, 4), (const, 0x50, 4)) | (ram, 0xe21510, 4) | (ram, 0xe21510, 4), (const, 0x50, 4) | inferred |
| 120 | 0x7efb38 | (ram, 0xe21534, 4) = indirect((ram, 0xe21534, 4), (const, 0x50, 4)) | (ram, 0xe21534, 4) | (ram, 0xe21534, 4), (const, 0x50, 4) | inferred |
| 121 | 0x7efb38 | (ram, 0xe21558, 4) = indirect((ram, 0xe21558, 4), (const, 0x50, 4)) | (ram, 0xe21558, 4) | (ram, 0xe21558, 4), (const, 0x50, 4) | inferred |
| 122 | 0x7efb38 | (ram, 0xe2157c, 4) = indirect((ram, 0xe2157c, 4), (const, 0x50, 4)) | (ram, 0xe2157c, 4) | (ram, 0xe2157c, 4), (const, 0x50, 4) | inferred |
| 123 | 0x7efb38 | (ram, 0xe215a0, 4) = indirect((ram, 0xe215a0, 4), (const, 0x50, 4)) | (ram, 0xe215a0, 4) | (ram, 0xe215a0, 4), (const, 0x50, 4) | inferred |
| 124 | 0x7efb38 | (ram, 0xe215c4, 4) = indirect((ram, 0xe215c4, 4), (const, 0x50, 4)) | (ram, 0xe215c4, 4) | (ram, 0xe215c4, 4), (const, 0x50, 4) | inferred |
| 125 | 0x7efb38 | (ram, 0xe215e8, 4) = indirect((ram, 0xe215e8, 4), (const, 0x50, 4)) | (ram, 0xe215e8, 4) | (ram, 0xe215e8, 4), (const, 0x50, 4) | inferred |
| 126 | 0x7efb38 | (ram, 0xe2160c, 4) = indirect((ram, 0xe2160c, 4), (const, 0x50, 4)) | (ram, 0xe2160c, 4) | (ram, 0xe2160c, 4), (const, 0x50, 4) | inferred |
| 127 | 0x7efb38 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x50, 4) | inferred |
| 128 | 0x7efb38 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x50, 4) | inferred |
| 129 | 0x7efb38 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x50, 4) | inferred |
| 130 | 0x7efb38 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x50, 4) | inferred |
| 131 | 0x7efb38 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x50, 4) | inferred |
| 132 | 0x7efb38 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x50, 4) | inferred |
| 133 | 0x7efb38 | (stack, 0xfffffffffffffef8, 12) = indirect((stack, 0xfffffffffffffef8, 12), (const, 0x50, 4)) | (stack, 0xfffffffffffffef8, 12) | (stack, 0xfffffffffffffef8, 12), (const, 0x50, 4) | inferred |
| 134 | 0x7efb38 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x50, 4) | inferred |
| 135 | 0x7efb38 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x50, 4) | inferred |
| 136 | 0x7efb38 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x50, 4) | inferred |
| 137 | 0x7efb38 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x50, 4) | inferred |
| 138 | 0x7efb38 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x50, 4) | inferred |
| 139 | 0x7efb38 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x50, 4) | inferred |
| 140 | 0x7efb38 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x50, 4) | inferred |
| 141 | 0x7efb38 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x50, 4) | inferred |
| 142 | 0x7efb38 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x50, 4) | inferred |
| 143 | 0x7efb38 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x50, 4) | inferred |
| 144 | 0x7efb38 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x50, 4) | inferred |
| 145 | 0x7efb38 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x50, 4) | inferred |
| 146 | 0x7efb38 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x50, 4) | inferred |
| 147 | 0x7efb38 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x50, 4) | inferred |
| 148 | 0x7efb38 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | inferred |
| 149 | 0x7efb38 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x50, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x50, 4) | inferred |
| 150 | 0x7efb38 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x50, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x50, 4) | inferred |
| 151 | 0x7efb38 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x50, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x50, 4) | inferred |
| 152 | 0x7efb44 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 153 | 0x7efb44 | (ram, 0xe21480, 4) = indirect((ram, 0xe21480, 4), (const, 0x56, 4)) | (ram, 0xe21480, 4) | (ram, 0xe21480, 4), (const, 0x56, 4) | inferred |
| 154 | 0x7efb44 | (ram, 0xe214a4, 4) = indirect((ram, 0xe214a4, 4), (const, 0x56, 4)) | (ram, 0xe214a4, 4) | (ram, 0xe214a4, 4), (const, 0x56, 4) | inferred |
| 155 | 0x7efb44 | (ram, 0xe214c8, 4) = indirect((ram, 0xe214c8, 4), (const, 0x56, 4)) | (ram, 0xe214c8, 4) | (ram, 0xe214c8, 4), (const, 0x56, 4) | inferred |
| 156 | 0x7efb44 | (ram, 0xe214ec, 4) = indirect((ram, 0xe214ec, 4), (const, 0x56, 4)) | (ram, 0xe214ec, 4) | (ram, 0xe214ec, 4), (const, 0x56, 4) | inferred |
| 157 | 0x7efb44 | (ram, 0xe21510, 4) = indirect((ram, 0xe21510, 4), (const, 0x56, 4)) | (ram, 0xe21510, 4) | (ram, 0xe21510, 4), (const, 0x56, 4) | inferred |
| 158 | 0x7efb44 | (ram, 0xe21534, 4) = indirect((ram, 0xe21534, 4), (const, 0x56, 4)) | (ram, 0xe21534, 4) | (ram, 0xe21534, 4), (const, 0x56, 4) | inferred |
| 159 | 0x7efb44 | (ram, 0xe21558, 4) = indirect((ram, 0xe21558, 4), (const, 0x56, 4)) | (ram, 0xe21558, 4) | (ram, 0xe21558, 4), (const, 0x56, 4) | inferred |
| 160 | 0x7efb44 | (ram, 0xe2157c, 4) = indirect((ram, 0xe2157c, 4), (const, 0x56, 4)) | (ram, 0xe2157c, 4) | (ram, 0xe2157c, 4), (const, 0x56, 4) | inferred |
| 161 | 0x7efb44 | (ram, 0xe215a0, 4) = indirect((ram, 0xe215a0, 4), (const, 0x56, 4)) | (ram, 0xe215a0, 4) | (ram, 0xe215a0, 4), (const, 0x56, 4) | inferred |
| 162 | 0x7efb44 | (ram, 0xe215c4, 4) = indirect((ram, 0xe215c4, 4), (const, 0x56, 4)) | (ram, 0xe215c4, 4) | (ram, 0xe215c4, 4), (const, 0x56, 4) | inferred |
| 163 | 0x7efb44 | (ram, 0xe215e8, 4) = indirect((ram, 0xe215e8, 4), (const, 0x56, 4)) | (ram, 0xe215e8, 4) | (ram, 0xe215e8, 4), (const, 0x56, 4) | inferred |
| 164 | 0x7efb44 | (ram, 0xe2160c, 4) = indirect((ram, 0xe2160c, 4), (const, 0x56, 4)) | (ram, 0xe2160c, 4) | (ram, 0xe2160c, 4), (const, 0x56, 4) | inferred |
| 165 | 0x7efb44 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x56, 4) | inferred |
| 166 | 0x7efb44 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x56, 4) | inferred |
| 167 | 0x7efb44 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x56, 4) | inferred |
| 168 | 0x7efb44 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x56, 4) | inferred |
| 169 | 0x7efb44 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x56, 4) | inferred |
| 170 | 0x7efb44 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x56, 4) | inferred |
| 171 | 0x7efb44 | (stack, 0xfffffffffffffef8, 12) = indirect((stack, 0xfffffffffffffef8, 12), (const, 0x56, 4)) | (stack, 0xfffffffffffffef8, 12) | (stack, 0xfffffffffffffef8, 12), (const, 0x56, 4) | inferred |
| 172 | 0x7efb44 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x56, 4) | inferred |
| 173 | 0x7efb44 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x56, 4) | inferred |
| 174 | 0x7efb44 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x56, 4) | inferred |
| 175 | 0x7efb44 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x56, 4) | inferred |
| 176 | 0x7efb44 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x56, 4) | inferred |
| 177 | 0x7efb44 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x56, 4) | inferred |
| 178 | 0x7efb44 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x56, 4) | inferred |
| 179 | 0x7efb44 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x56, 4) | inferred |
| 180 | 0x7efb44 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x56, 4) | inferred |
| 181 | 0x7efb44 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x56, 4) | inferred |
| 182 | 0x7efb44 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x56, 4) | inferred |
| 183 | 0x7efb44 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x56, 4) | inferred |
| 184 | 0x7efb44 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x56, 4) | inferred |
| 185 | 0x7efb44 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x56, 4) | inferred |
| 186 | 0x7efb44 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x56, 4) | inferred |
| 187 | 0x7efb44 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x56, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x56, 4) | inferred |
| 188 | 0x7efb44 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x56, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x56, 4) | inferred |
| 189 | 0x7efb44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x56, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x56, 4) | inferred |
| 190 | 0x7efb50 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | inferred |
| 191 | 0x7efb50 | (ram, 0xe21480, 4) = indirect((ram, 0xe21480, 4), (const, 0x5c, 4)) | (ram, 0xe21480, 4) | (ram, 0xe21480, 4), (const, 0x5c, 4) | inferred |
| 192 | 0x7efb50 | (ram, 0xe214a4, 4) = indirect((ram, 0xe214a4, 4), (const, 0x5c, 4)) | (ram, 0xe214a4, 4) | (ram, 0xe214a4, 4), (const, 0x5c, 4) | inferred |
| 193 | 0x7efb50 | (ram, 0xe214c8, 4) = indirect((ram, 0xe214c8, 4), (const, 0x5c, 4)) | (ram, 0xe214c8, 4) | (ram, 0xe214c8, 4), (const, 0x5c, 4) | inferred |
| 194 | 0x7efb50 | (ram, 0xe214ec, 4) = indirect((ram, 0xe214ec, 4), (const, 0x5c, 4)) | (ram, 0xe214ec, 4) | (ram, 0xe214ec, 4), (const, 0x5c, 4) | inferred |
| 195 | 0x7efb50 | (ram, 0xe21510, 4) = indirect((ram, 0xe21510, 4), (const, 0x5c, 4)) | (ram, 0xe21510, 4) | (ram, 0xe21510, 4), (const, 0x5c, 4) | inferred |
| 196 | 0x7efb50 | (ram, 0xe21534, 4) = indirect((ram, 0xe21534, 4), (const, 0x5c, 4)) | (ram, 0xe21534, 4) | (ram, 0xe21534, 4), (const, 0x5c, 4) | inferred |
| 197 | 0x7efb50 | (ram, 0xe21558, 4) = indirect((ram, 0xe21558, 4), (const, 0x5c, 4)) | (ram, 0xe21558, 4) | (ram, 0xe21558, 4), (const, 0x5c, 4) | inferred |
| 198 | 0x7efb50 | (ram, 0xe2157c, 4) = indirect((ram, 0xe2157c, 4), (const, 0x5c, 4)) | (ram, 0xe2157c, 4) | (ram, 0xe2157c, 4), (const, 0x5c, 4) | inferred |
| 199 | 0x7efb50 | (ram, 0xe215a0, 4) = indirect((ram, 0xe215a0, 4), (const, 0x5c, 4)) | (ram, 0xe215a0, 4) | (ram, 0xe215a0, 4), (const, 0x5c, 4) | inferred |
| 200 | 0x7efb50 | (ram, 0xe215c4, 4) = indirect((ram, 0xe215c4, 4), (const, 0x5c, 4)) | (ram, 0xe215c4, 4) | (ram, 0xe215c4, 4), (const, 0x5c, 4) | inferred |
| 201 | 0x7efb50 | (ram, 0xe215e8, 4) = indirect((ram, 0xe215e8, 4), (const, 0x5c, 4)) | (ram, 0xe215e8, 4) | (ram, 0xe215e8, 4), (const, 0x5c, 4) | inferred |
| 202 | 0x7efb50 | (ram, 0xe2160c, 4) = indirect((ram, 0xe2160c, 4), (const, 0x5c, 4)) | (ram, 0xe2160c, 4) | (ram, 0xe2160c, 4), (const, 0x5c, 4) | inferred |
| 203 | 0x7efb50 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x5c, 4) | inferred |
| 204 | 0x7efb50 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x5c, 4) | inferred |
| 205 | 0x7efb50 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x5c, 4) | inferred |
| 206 | 0x7efb50 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x5c, 4) | inferred |
| 207 | 0x7efb50 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x5c, 4) | inferred |
| 208 | 0x7efb50 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x5c, 4) | inferred |
| 209 | 0x7efb50 | (stack, 0xfffffffffffffef8, 12) = indirect((stack, 0xfffffffffffffef8, 12), (const, 0x5c, 4)) | (stack, 0xfffffffffffffef8, 12) | (stack, 0xfffffffffffffef8, 12), (const, 0x5c, 4) | inferred |
| 210 | 0x7efb50 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x5c, 4) | inferred |
| 211 | 0x7efb50 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x5c, 4) | inferred |
| 212 | 0x7efb50 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x5c, 4) | inferred |
| 213 | 0x7efb50 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x5c, 4) | inferred |
| 214 | 0x7efb50 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x5c, 4) | inferred |
| 215 | 0x7efb50 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x5c, 4) | inferred |
| 216 | 0x7efb50 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x5c, 4) | inferred |
| 217 | 0x7efb50 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x5c, 4) | inferred |
| 218 | 0x7efb50 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x5c, 4) | inferred |
| 219 | 0x7efb50 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x5c, 4) | inferred |
| 220 | 0x7efb50 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5c, 4) | inferred |
| 221 | 0x7efb50 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x5c, 4) | inferred |
| 222 | 0x7efb50 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x5c, 4) | inferred |
| 223 | 0x7efb50 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x5c, 4) | inferred |
| 224 | 0x7efb50 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5c, 4) | inferred |
| 225 | 0x7efb50 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x5c, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x5c, 4) | inferred |
| 226 | 0x7efb50 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x5c, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x5c, 4) | inferred |
| 227 | 0x7efb50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5c, 4) | inferred |
| 228 | 0x7efb5c | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 229 | 0x7efb5c | (ram, 0xe21480, 4) = indirect((ram, 0xe21480, 4), (const, 0x60, 4)) | (ram, 0xe21480, 4) | (ram, 0xe21480, 4), (const, 0x60, 4) | inferred |
| 230 | 0x7efb5c | (ram, 0xe214a4, 4) = indirect((ram, 0xe214a4, 4), (const, 0x60, 4)) | (ram, 0xe214a4, 4) | (ram, 0xe214a4, 4), (const, 0x60, 4) | inferred |
| 231 | 0x7efb5c | (ram, 0xe214c8, 4) = indirect((ram, 0xe214c8, 4), (const, 0x60, 4)) | (ram, 0xe214c8, 4) | (ram, 0xe214c8, 4), (const, 0x60, 4) | inferred |
| 232 | 0x7efb5c | (ram, 0xe214ec, 4) = indirect((ram, 0xe214ec, 4), (const, 0x60, 4)) | (ram, 0xe214ec, 4) | (ram, 0xe214ec, 4), (const, 0x60, 4) | inferred |
| 233 | 0x7efb5c | (ram, 0xe21510, 4) = indirect((ram, 0xe21510, 4), (const, 0x60, 4)) | (ram, 0xe21510, 4) | (ram, 0xe21510, 4), (const, 0x60, 4) | inferred |
| 234 | 0x7efb5c | (ram, 0xe21534, 4) = indirect((ram, 0xe21534, 4), (const, 0x60, 4)) | (ram, 0xe21534, 4) | (ram, 0xe21534, 4), (const, 0x60, 4) | inferred |
| 235 | 0x7efb5c | (ram, 0xe21558, 4) = indirect((ram, 0xe21558, 4), (const, 0x60, 4)) | (ram, 0xe21558, 4) | (ram, 0xe21558, 4), (const, 0x60, 4) | inferred |
| 236 | 0x7efb5c | (ram, 0xe2157c, 4) = indirect((ram, 0xe2157c, 4), (const, 0x60, 4)) | (ram, 0xe2157c, 4) | (ram, 0xe2157c, 4), (const, 0x60, 4) | inferred |
| 237 | 0x7efb5c | (ram, 0xe215a0, 4) = indirect((ram, 0xe215a0, 4), (const, 0x60, 4)) | (ram, 0xe215a0, 4) | (ram, 0xe215a0, 4), (const, 0x60, 4) | inferred |
| 238 | 0x7efb5c | (ram, 0xe215c4, 4) = indirect((ram, 0xe215c4, 4), (const, 0x60, 4)) | (ram, 0xe215c4, 4) | (ram, 0xe215c4, 4), (const, 0x60, 4) | inferred |
| 239 | 0x7efb5c | (ram, 0xe215e8, 4) = indirect((ram, 0xe215e8, 4), (const, 0x60, 4)) | (ram, 0xe215e8, 4) | (ram, 0xe215e8, 4), (const, 0x60, 4) | inferred |
| 240 | 0x7efb5c | (ram, 0xe2160c, 4) = indirect((ram, 0xe2160c, 4), (const, 0x60, 4)) | (ram, 0xe2160c, 4) | (ram, 0xe2160c, 4), (const, 0x60, 4) | inferred |
| 241 | 0x7efb5c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x60, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x60, 4) | inferred |
| 242 | 0x7efb5c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x60, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x60, 4) | inferred |
| 243 | 0x7efb5c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x60, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x60, 4) | inferred |
| 244 | 0x7efb5c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x60, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x60, 4) | inferred |
| 245 | 0x7efb5c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x60, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x60, 4) | inferred |
| 246 | 0x7efb5c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x60, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x60, 4) | inferred |
| 247 | 0x7efb5c | (stack, 0xfffffffffffffef8, 12) = indirect((stack, 0xfffffffffffffef8, 12), (const, 0x60, 4)) | (stack, 0xfffffffffffffef8, 12) | (stack, 0xfffffffffffffef8, 12), (const, 0x60, 4) | inferred |
| 248 | 0x7efb5c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x60, 4) | inferred |
| 249 | 0x7efb5c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x60, 4) | inferred |
| 250 | 0x7efb5c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x60, 4) | inferred |
| 251 | 0x7efb5c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x60, 4) | inferred |
| 252 | 0x7efb5c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x60, 4) | inferred |
| 253 | 0x7efb5c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x60, 4) | inferred |
| 254 | 0x7efb5c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x60, 4) | inferred |
| 255 | 0x7efb5c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x60, 4) | inferred |
| 256 | 0x7efb5c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x60, 4) | inferred |
| 257 | 0x7efb5c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x60, 4) | inferred |
| 258 | 0x7efb5c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x60, 4) | inferred |
| 259 | 0x7efb5c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x60, 4) | inferred |
| 260 | 0x7efb5c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x60, 4) | inferred |
| 261 | 0x7efb5c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x60, 4) | inferred |
| 262 | 0x7efb5c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x60, 4) | inferred |
| 263 | 0x7efb5c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x60, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x60, 4) | inferred |
| 264 | 0x7efb5c | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x60, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x60, 4) | inferred |
| 265 | 0x7efb5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x60, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x60, 4) | inferred |
| 266 | 0x7efb68 | (ram, 0x321f40, 8)((const, 0x1d, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8) | inferred |
| 267 | 0x7efb68 | (ram, 0xe21480, 4) = indirect((ram, 0xe21480, 4), (const, 0x64, 4)) | (ram, 0xe21480, 4) | (ram, 0xe21480, 4), (const, 0x64, 4) | inferred |
| 268 | 0x7efb68 | (ram, 0xe214a4, 4) = indirect((ram, 0xe214a4, 4), (const, 0x64, 4)) | (ram, 0xe214a4, 4) | (ram, 0xe214a4, 4), (const, 0x64, 4) | inferred |
| 269 | 0x7efb68 | (ram, 0xe214c8, 4) = indirect((ram, 0xe214c8, 4), (const, 0x64, 4)) | (ram, 0xe214c8, 4) | (ram, 0xe214c8, 4), (const, 0x64, 4) | inferred |
| 270 | 0x7efb68 | (ram, 0xe214ec, 4) = indirect((ram, 0xe214ec, 4), (const, 0x64, 4)) | (ram, 0xe214ec, 4) | (ram, 0xe214ec, 4), (const, 0x64, 4) | inferred |
| 271 | 0x7efb68 | (ram, 0xe21510, 4) = indirect((ram, 0xe21510, 4), (const, 0x64, 4)) | (ram, 0xe21510, 4) | (ram, 0xe21510, 4), (const, 0x64, 4) | inferred |
| 272 | 0x7efb68 | (ram, 0xe21534, 4) = indirect((ram, 0xe21534, 4), (const, 0x64, 4)) | (ram, 0xe21534, 4) | (ram, 0xe21534, 4), (const, 0x64, 4) | inferred |
| 273 | 0x7efb68 | (ram, 0xe21558, 4) = indirect((ram, 0xe21558, 4), (const, 0x64, 4)) | (ram, 0xe21558, 4) | (ram, 0xe21558, 4), (const, 0x64, 4) | inferred |
| 274 | 0x7efb68 | (ram, 0xe2157c, 4) = indirect((ram, 0xe2157c, 4), (const, 0x64, 4)) | (ram, 0xe2157c, 4) | (ram, 0xe2157c, 4), (const, 0x64, 4) | inferred |
| 275 | 0x7efb68 | (ram, 0xe215a0, 4) = indirect((ram, 0xe215a0, 4), (const, 0x64, 4)) | (ram, 0xe215a0, 4) | (ram, 0xe215a0, 4), (const, 0x64, 4) | inferred |
| 276 | 0x7efb68 | (ram, 0xe215c4, 4) = indirect((ram, 0xe215c4, 4), (const, 0x64, 4)) | (ram, 0xe215c4, 4) | (ram, 0xe215c4, 4), (const, 0x64, 4) | inferred |
| 277 | 0x7efb68 | (ram, 0xe215e8, 4) = indirect((ram, 0xe215e8, 4), (const, 0x64, 4)) | (ram, 0xe215e8, 4) | (ram, 0xe215e8, 4), (const, 0x64, 4) | inferred |
| 278 | 0x7efb68 | (ram, 0xe2160c, 4) = indirect((ram, 0xe2160c, 4), (const, 0x64, 4)) | (ram, 0xe2160c, 4) | (ram, 0xe2160c, 4), (const, 0x64, 4) | inferred |
| 279 | 0x7efb68 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x64, 4) | inferred |
| 280 | 0x7efb68 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x64, 4) | inferred |
| 281 | 0x7efb68 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x64, 4) | inferred |
| 282 | 0x7efb68 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x64, 4) | inferred |
| 283 | 0x7efb68 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x64, 4) | inferred |
| 284 | 0x7efb68 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x64, 4) | inferred |
| 285 | 0x7efb68 | (stack, 0xfffffffffffffef8, 12) = indirect((stack, 0xfffffffffffffef8, 12), (const, 0x64, 4)) | (stack, 0xfffffffffffffef8, 12) | (stack, 0xfffffffffffffef8, 12), (const, 0x64, 4) | inferred |
| 286 | 0x7efb68 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x64, 4) | inferred |
| 287 | 0x7efb68 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x64, 4) | inferred |
| 288 | 0x7efb68 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x64, 4) | inferred |
| 289 | 0x7efb68 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x64, 4) | inferred |
| 290 | 0x7efb68 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x64, 4) | inferred |
| 291 | 0x7efb68 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x64, 4) | inferred |
| 292 | 0x7efb68 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x64, 4) | inferred |
| 293 | 0x7efb68 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x64, 4) | inferred |
| 294 | 0x7efb68 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x64, 4) | inferred |
| 295 | 0x7efb68 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x64, 4) | inferred |
| 296 | 0x7efb68 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x64, 4) | inferred |
| 297 | 0x7efb68 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x64, 4) | inferred |
| 298 | 0x7efb68 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x64, 4) | inferred |
| 299 | 0x7efb68 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x64, 4) | inferred |
| 300 | 0x7efb68 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x64, 4) | inferred |
| 301 | 0x7efb68 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x64, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x64, 4) | inferred |
| 302 | 0x7efb68 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x64, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x64, 4) | inferred |
| 303 | 0x7efb68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x64, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x64, 4) | inferred |
| 304 | 0x7efb74 | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8) | inferred |
| 305 | 0x7efb74 | (ram, 0xe21480, 4) = indirect((ram, 0xe21480, 4), (const, 0x6a, 4)) | (ram, 0xe21480, 4) | (ram, 0xe21480, 4), (const, 0x6a, 4) | inferred |
| 306 | 0x7efb74 | (ram, 0xe214a4, 4) = indirect((ram, 0xe214a4, 4), (const, 0x6a, 4)) | (ram, 0xe214a4, 4) | (ram, 0xe214a4, 4), (const, 0x6a, 4) | inferred |
| 307 | 0x7efb74 | (ram, 0xe214c8, 4) = indirect((ram, 0xe214c8, 4), (const, 0x6a, 4)) | (ram, 0xe214c8, 4) | (ram, 0xe214c8, 4), (const, 0x6a, 4) | inferred |
| 308 | 0x7efb74 | (ram, 0xe214ec, 4) = indirect((ram, 0xe214ec, 4), (const, 0x6a, 4)) | (ram, 0xe214ec, 4) | (ram, 0xe214ec, 4), (const, 0x6a, 4) | inferred |
| 309 | 0x7efb74 | (ram, 0xe21510, 4) = indirect((ram, 0xe21510, 4), (const, 0x6a, 4)) | (ram, 0xe21510, 4) | (ram, 0xe21510, 4), (const, 0x6a, 4) | inferred |
| 310 | 0x7efb74 | (ram, 0xe21534, 4) = indirect((ram, 0xe21534, 4), (const, 0x6a, 4)) | (ram, 0xe21534, 4) | (ram, 0xe21534, 4), (const, 0x6a, 4) | inferred |
| 311 | 0x7efb74 | (ram, 0xe21558, 4) = indirect((ram, 0xe21558, 4), (const, 0x6a, 4)) | (ram, 0xe21558, 4) | (ram, 0xe21558, 4), (const, 0x6a, 4) | inferred |
| 312 | 0x7efb74 | (ram, 0xe2157c, 4) = indirect((ram, 0xe2157c, 4), (const, 0x6a, 4)) | (ram, 0xe2157c, 4) | (ram, 0xe2157c, 4), (const, 0x6a, 4) | inferred |
| 313 | 0x7efb74 | (ram, 0xe215a0, 4) = indirect((ram, 0xe215a0, 4), (const, 0x6a, 4)) | (ram, 0xe215a0, 4) | (ram, 0xe215a0, 4), (const, 0x6a, 4) | inferred |
| 314 | 0x7efb74 | (ram, 0xe215c4, 4) = indirect((ram, 0xe215c4, 4), (const, 0x6a, 4)) | (ram, 0xe215c4, 4) | (ram, 0xe215c4, 4), (const, 0x6a, 4) | inferred |
| 315 | 0x7efb74 | (ram, 0xe215e8, 4) = indirect((ram, 0xe215e8, 4), (const, 0x6a, 4)) | (ram, 0xe215e8, 4) | (ram, 0xe215e8, 4), (const, 0x6a, 4) | inferred |
| 316 | 0x7efb74 | (ram, 0xe2160c, 4) = indirect((ram, 0xe2160c, 4), (const, 0x6a, 4)) | (ram, 0xe2160c, 4) | (ram, 0xe2160c, 4), (const, 0x6a, 4) | inferred |
| 317 | 0x7efb74 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x6a, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x6a, 4) | inferred |
| 318 | 0x7efb74 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x6a, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x6a, 4) | inferred |
| 319 | 0x7efb74 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x6a, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x6a, 4) | inferred |
| 320 | 0x7efb74 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x6a, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x6a, 4) | inferred |
| 321 | 0x7efb74 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x6a, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x6a, 4) | inferred |
| 322 | 0x7efb74 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x6a, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x6a, 4) | inferred |
| 323 | 0x7efb74 | (stack, 0xfffffffffffffef8, 12) = indirect((stack, 0xfffffffffffffef8, 12), (const, 0x6a, 4)) | (stack, 0xfffffffffffffef8, 12) | (stack, 0xfffffffffffffef8, 12), (const, 0x6a, 4) | inferred |
| 324 | 0x7efb74 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x6a, 4) | inferred |
| 325 | 0x7efb74 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x6a, 4) | inferred |
| 326 | 0x7efb74 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x6a, 4) | inferred |
| 327 | 0x7efb74 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x6a, 4) | inferred |
| 328 | 0x7efb74 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x6a, 4) | inferred |
| 329 | 0x7efb74 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x6a, 4) | inferred |
| 330 | 0x7efb74 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x6a, 4) | inferred |
| 331 | 0x7efb74 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x6a, 4) | inferred |
| 332 | 0x7efb74 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x6a, 4) | inferred |
| 333 | 0x7efb74 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x6a, 4) | inferred |
| 334 | 0x7efb74 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x6a, 4) | inferred |
| 335 | 0x7efb74 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x6a, 4) | inferred |
| 336 | 0x7efb74 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6a, 4) | inferred |
| 337 | 0x7efb74 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6a, 4) | inferred |
| 338 | 0x7efb74 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6a, 4) | inferred |
| 339 | 0x7efb74 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x6a, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x6a, 4) | inferred |
| 340 | 0x7efb74 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x6a, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x6a, 4) | inferred |
| 341 | 0x7efb74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6a, 4) | inferred |
| 342 | 0x7efb78 | (ram, 0x329460, 8)() |  | (ram, 0x329460, 8) | inferred |
| 343 | 0x7efb78 | (ram, 0xe21480, 4) = indirect((ram, 0xe21480, 4), (const, 0x6c, 4)) | (ram, 0xe21480, 4) | (ram, 0xe21480, 4), (const, 0x6c, 4) | inferred |
| 344 | 0x7efb78 | (ram, 0xe214a4, 4) = indirect((ram, 0xe214a4, 4), (const, 0x6c, 4)) | (ram, 0xe214a4, 4) | (ram, 0xe214a4, 4), (const, 0x6c, 4) | inferred |
| 345 | 0x7efb78 | (ram, 0xe214c8, 4) = indirect((ram, 0xe214c8, 4), (const, 0x6c, 4)) | (ram, 0xe214c8, 4) | (ram, 0xe214c8, 4), (const, 0x6c, 4) | inferred |
| 346 | 0x7efb78 | (ram, 0xe214ec, 4) = indirect((ram, 0xe214ec, 4), (const, 0x6c, 4)) | (ram, 0xe214ec, 4) | (ram, 0xe214ec, 4), (const, 0x6c, 4) | inferred |
| 347 | 0x7efb78 | (ram, 0xe21510, 4) = indirect((ram, 0xe21510, 4), (const, 0x6c, 4)) | (ram, 0xe21510, 4) | (ram, 0xe21510, 4), (const, 0x6c, 4) | inferred |
| 348 | 0x7efb78 | (ram, 0xe21534, 4) = indirect((ram, 0xe21534, 4), (const, 0x6c, 4)) | (ram, 0xe21534, 4) | (ram, 0xe21534, 4), (const, 0x6c, 4) | inferred |
| 349 | 0x7efb78 | (ram, 0xe21558, 4) = indirect((ram, 0xe21558, 4), (const, 0x6c, 4)) | (ram, 0xe21558, 4) | (ram, 0xe21558, 4), (const, 0x6c, 4) | inferred |
| 350 | 0x7efb78 | (ram, 0xe2157c, 4) = indirect((ram, 0xe2157c, 4), (const, 0x6c, 4)) | (ram, 0xe2157c, 4) | (ram, 0xe2157c, 4), (const, 0x6c, 4) | inferred |
| 351 | 0x7efb78 | (ram, 0xe215a0, 4) = indirect((ram, 0xe215a0, 4), (const, 0x6c, 4)) | (ram, 0xe215a0, 4) | (ram, 0xe215a0, 4), (const, 0x6c, 4) | inferred |
| 352 | 0x7efb78 | (ram, 0xe215c4, 4) = indirect((ram, 0xe215c4, 4), (const, 0x6c, 4)) | (ram, 0xe215c4, 4) | (ram, 0xe215c4, 4), (const, 0x6c, 4) | inferred |
| 353 | 0x7efb78 | (ram, 0xe215e8, 4) = indirect((ram, 0xe215e8, 4), (const, 0x6c, 4)) | (ram, 0xe215e8, 4) | (ram, 0xe215e8, 4), (const, 0x6c, 4) | inferred |
| 354 | 0x7efb78 | (ram, 0xe2160c, 4) = indirect((ram, 0xe2160c, 4), (const, 0x6c, 4)) | (ram, 0xe2160c, 4) | (ram, 0xe2160c, 4), (const, 0x6c, 4) | inferred |
| 355 | 0x7efb78 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x6c, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x6c, 4) | inferred |
| 356 | 0x7efb78 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x6c, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x6c, 4) | inferred |
| 357 | 0x7efb78 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x6c, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x6c, 4) | inferred |
| 358 | 0x7efb78 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x6c, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x6c, 4) | inferred |
| 359 | 0x7efb78 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x6c, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x6c, 4) | inferred |
| 360 | 0x7efb78 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x6c, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x6c, 4) | inferred |
| 361 | 0x7efb78 | (stack, 0xfffffffffffffef8, 12) = indirect((stack, 0xfffffffffffffef8, 12), (const, 0x6c, 4)) | (stack, 0xfffffffffffffef8, 12) | (stack, 0xfffffffffffffef8, 12), (const, 0x6c, 4) | inferred |
| 362 | 0x7efb78 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x6c, 4) | inferred |
| 363 | 0x7efb78 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x6c, 4) | inferred |
| 364 | 0x7efb78 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x6c, 4) | inferred |
| 365 | 0x7efb78 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x6c, 4) | inferred |
| 366 | 0x7efb78 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x6c, 4) | inferred |
| 367 | 0x7efb78 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x6c, 4) | inferred |
| 368 | 0x7efb78 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x6c, 4) | inferred |
| 369 | 0x7efb78 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x6c, 4) | inferred |
| 370 | 0x7efb78 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x6c, 4) | inferred |
| 371 | 0x7efb78 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x6c, 4) | inferred |
| 372 | 0x7efb78 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x6c, 4) | inferred |
| 373 | 0x7efb78 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x6c, 4) | inferred |
| 374 | 0x7efb78 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6c, 4) | inferred |
| 375 | 0x7efb78 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6c, 4) | inferred |
| 376 | 0x7efb78 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6c, 4) | inferred |
| 377 | 0x7efb78 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x6c, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x6c, 4) | inferred |
| 378 | 0x7efb78 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x6c, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x6c, 4) | inferred |
| 379 | 0x7efb78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6c, 4) | inferred |
| 380 | 0x7efb7c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 381 | 0x7efb7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 382 | 0x7efb84 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x330, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x330, 8) | inferred |
| 383 | 0x7efb8c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1f, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | exact |
| 384 | 0x7efb8c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 385 | 0x7efb90 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100006ef, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100006ef, 4) | inferred |
| 386 | 0x7efb90 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 387 | 0x7efb90 | (unique, 0x100006ef, 4) = cast((register, 0x4040, 4)) | (unique, 0x100006ef, 4) | (register, 0x4040, 4) | inferred |
| 388 | 0x7efb94 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 389 | 0x7efb94 | (unique, 0x3b200, 4) = phi((unique, 0x100006a3, 4), (unique, 0x100006a7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100006a3, 4), (unique, 0x100006a7, 4) | inferred |
| 390 | 0x7efb94 | (unique, 0x100006a3, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100006a3, 4) | (unique, 0x22f00, 4) | inferred |
| 391 | 0x7efb94 | (unique, 0x100006a7, 4) = copy((register, 0x4040, 4)) | (unique, 0x100006a7, 4) | (register, 0x4040, 4) | inferred |
| 392 | 0x7efb98 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xffffffe0, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xffffffe0, 4) | inferred |
| 393 | 0x7efb9c | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (unique, 0x24300, 4) | exact |
| 394 | 0x7efba0 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (const, 0xffff, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (const, 0xffff, 4) | exact |
| 395 | 0x7efba4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x10000, 4) | inferred |
| 396 | 0x7efba8 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 397 | 0x7efba8 | (unique, 0x7c800, 2) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 398 | 0x7efbac | (unique, 0x22f00, 4) = (unique, 0x7cb00, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (unique, 0x7cb00, 4), (const, 0x20, 4) | exact |
| 399 | 0x7efbb0 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100006f3, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100006f3, 4) | inferred |
| 400 | 0x7efbb0 | (unique, 0x100006f3, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x100006f3, 4) | (unique, 0x4fd00, 4) | inferred |
| 401 | 0x7efbb4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 402 | 0x7efbb4 | (unique, 0x3b200, 4) = phi((unique, 0x1000069b, 4), (unique, 0x1000069f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000069b, 4), (unique, 0x1000069f, 4) | inferred |
| 403 | 0x7efbb4 | (unique, 0x1000069b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000069b, 4) | (unique, 0x22f00, 4) | inferred |
| 404 | 0x7efbb4 | (unique, 0x1000069f, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000069f, 4) | (unique, 0x23d00, 4) | inferred |
| 405 | 0x7efbb8 | (ram, 0x323f70, 8)((unique, 0x23700, 8)) |  | (ram, 0x323f70, 8), (unique, 0x23700, 8) | inferred |
| 406 | 0x7efbb8 | (ram, 0xe21480, 4) = indirect((ram, 0xe21480, 4), (const, 0xb9, 4)) | (ram, 0xe21480, 4) | (ram, 0xe21480, 4), (const, 0xb9, 4) | inferred |
| 407 | 0x7efbb8 | (ram, 0xe214a4, 4) = indirect((ram, 0xe214a4, 4), (const, 0xb9, 4)) | (ram, 0xe214a4, 4) | (ram, 0xe214a4, 4), (const, 0xb9, 4) | inferred |
| 408 | 0x7efbb8 | (ram, 0xe214c8, 4) = indirect((ram, 0xe214c8, 4), (const, 0xb9, 4)) | (ram, 0xe214c8, 4) | (ram, 0xe214c8, 4), (const, 0xb9, 4) | inferred |
| 409 | 0x7efbb8 | (ram, 0xe214ec, 4) = indirect((ram, 0xe214ec, 4), (const, 0xb9, 4)) | (ram, 0xe214ec, 4) | (ram, 0xe214ec, 4), (const, 0xb9, 4) | inferred |
| 410 | 0x7efbb8 | (ram, 0xe21510, 4) = indirect((ram, 0xe21510, 4), (const, 0xb9, 4)) | (ram, 0xe21510, 4) | (ram, 0xe21510, 4), (const, 0xb9, 4) | inferred |
| 411 | 0x7efbb8 | (ram, 0xe21534, 4) = indirect((ram, 0xe21534, 4), (const, 0xb9, 4)) | (ram, 0xe21534, 4) | (ram, 0xe21534, 4), (const, 0xb9, 4) | inferred |
| 412 | 0x7efbb8 | (ram, 0xe21558, 4) = indirect((ram, 0xe21558, 4), (const, 0xb9, 4)) | (ram, 0xe21558, 4) | (ram, 0xe21558, 4), (const, 0xb9, 4) | inferred |
| 413 | 0x7efbb8 | (ram, 0xe2157c, 4) = indirect((ram, 0xe2157c, 4), (const, 0xb9, 4)) | (ram, 0xe2157c, 4) | (ram, 0xe2157c, 4), (const, 0xb9, 4) | inferred |
| 414 | 0x7efbb8 | (ram, 0xe215a0, 4) = indirect((ram, 0xe215a0, 4), (const, 0xb9, 4)) | (ram, 0xe215a0, 4) | (ram, 0xe215a0, 4), (const, 0xb9, 4) | inferred |
| 415 | 0x7efbb8 | (ram, 0xe215c4, 4) = indirect((ram, 0xe215c4, 4), (const, 0xb9, 4)) | (ram, 0xe215c4, 4) | (ram, 0xe215c4, 4), (const, 0xb9, 4) | inferred |
| 416 | 0x7efbb8 | (ram, 0xe215e8, 4) = indirect((ram, 0xe215e8, 4), (const, 0xb9, 4)) | (ram, 0xe215e8, 4) | (ram, 0xe215e8, 4), (const, 0xb9, 4) | inferred |
| 417 | 0x7efbb8 | (ram, 0xe2160c, 4) = indirect((ram, 0xe2160c, 4), (const, 0xb9, 4)) | (ram, 0xe2160c, 4) | (ram, 0xe2160c, 4), (const, 0xb9, 4) | inferred |
| 418 | 0x7efbb8 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0xb9, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0xb9, 4) | inferred |
| 419 | 0x7efbb8 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0xb9, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0xb9, 4) | inferred |
| 420 | 0x7efbb8 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xb9, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xb9, 4) | inferred |
| 421 | 0x7efbb8 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xb9, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xb9, 4) | inferred |
| 422 | 0x7efbb8 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xb9, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xb9, 4) | inferred |
| 423 | 0x7efbb8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xb9, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xb9, 4) | inferred |
| 424 | 0x7efbb8 | (stack, 0xfffffffffffffef8, 12) = indirect((stack, 0xfffffffffffffef8, 12), (const, 0xb9, 4)) | (stack, 0xfffffffffffffef8, 12) | (stack, 0xfffffffffffffef8, 12), (const, 0xb9, 4) | inferred |
| 425 | 0x7efbb8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xb9, 4) | inferred |
| 426 | 0x7efbb8 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xb9, 4) | inferred |
| 427 | 0x7efbb8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xb9, 4) | inferred |
| 428 | 0x7efbb8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xb9, 4) | inferred |
| 429 | 0x7efbb8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xb9, 4) | inferred |
| 430 | 0x7efbb8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xb9, 4) | inferred |
| 431 | 0x7efbb8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xb9, 4) | inferred |
| 432 | 0x7efbb8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xb9, 4) | inferred |
| 433 | 0x7efbb8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xb9, 4) | inferred |
| 434 | 0x7efbb8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xb9, 4) | inferred |
| 435 | 0x7efbb8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb9, 4) | inferred |
| 436 | 0x7efbb8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xb9, 4) | inferred |
| 437 | 0x7efbb8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb9, 4) | inferred |
| 438 | 0x7efbb8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb9, 4) | inferred |
| 439 | 0x7efbb8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb9, 4) | inferred |
| 440 | 0x7efbb8 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0xb9, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0xb9, 4) | inferred |
| 441 | 0x7efbb8 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0xb9, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0xb9, 4) | inferred |
| 442 | 0x7efbb8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb9, 4) | inferred |
| 443 | 0x7efc18 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 444 | 0x7efc1c | (unique, 0x10000205, 1) = copy((const, 0x0, 1)) | (unique, 0x10000205, 1) | (const, 0x0, 1) | inferred |
| 445 | 0x7efc28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 446 | 0x7efc30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 447 | 0x7efc70 | (unique, 0x100006ab, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100006ab, 4) | (unique, 0x79a00, 4) | inferred |
| 448 | 0x7efc70 | (unique, 0x100006b3, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100006b3, 4) | (unique, 0x3b200, 4) | inferred |
| 449 | 0x7efc70 | (unique, 0x100006bb, 4) = copy((register, 0x40c8, 4)) | (unique, 0x100006bb, 4) | (register, 0x40c8, 4) | inferred |
| 450 | 0x7efc74 | (unique, 0x7c400, 2) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 451 | 0x7efc74 | (register, 0x40a0, 4) = phi((unique, 0x100006ab, 4), (unique, 0x100006af, 4)) | (register, 0x40a0, 4) | (unique, 0x100006ab, 4), (unique, 0x100006af, 4) | inferred |
| 452 | 0x7efc74 | (register, 0x40b0, 4) = phi((unique, 0x100006b3, 4), (unique, 0x100006b7, 4)) | (register, 0x40b0, 4) | (unique, 0x100006b3, 4), (unique, 0x100006b7, 4) | inferred |
| 453 | 0x7efc74 | (register, 0x40c8, 4) = phi((unique, 0x100006bb, 4), (unique, 0x100006bf, 4)) | (register, 0x40c8, 4) | (unique, 0x100006bb, 4), (unique, 0x100006bf, 4) | inferred |
| 454 | 0x7efc74 | (ram, 0xe21480, 4) = phi((ram, 0xe21480, 4), (ram, 0xe21480, 4)) | (ram, 0xe21480, 4) | (ram, 0xe21480, 4), (ram, 0xe21480, 4) | inferred |
| 455 | 0x7efc74 | (ram, 0xe214a4, 4) = phi((ram, 0xe214a4, 4), (ram, 0xe214a4, 4)) | (ram, 0xe214a4, 4) | (ram, 0xe214a4, 4), (ram, 0xe214a4, 4) | inferred |
| 456 | 0x7efc74 | (ram, 0xe214c8, 4) = phi((ram, 0xe214c8, 4), (ram, 0xe214c8, 4)) | (ram, 0xe214c8, 4) | (ram, 0xe214c8, 4), (ram, 0xe214c8, 4) | inferred |
| 457 | 0x7efc74 | (ram, 0xe214ec, 4) = phi((ram, 0xe214ec, 4), (ram, 0xe214ec, 4)) | (ram, 0xe214ec, 4) | (ram, 0xe214ec, 4), (ram, 0xe214ec, 4) | inferred |
| 458 | 0x7efc74 | (ram, 0xe21510, 4) = phi((ram, 0xe21510, 4), (ram, 0xe21510, 4)) | (ram, 0xe21510, 4) | (ram, 0xe21510, 4), (ram, 0xe21510, 4) | inferred |
| 459 | 0x7efc74 | (ram, 0xe21534, 4) = phi((ram, 0xe21534, 4), (ram, 0xe21534, 4)) | (ram, 0xe21534, 4) | (ram, 0xe21534, 4), (ram, 0xe21534, 4) | inferred |
| 460 | 0x7efc74 | (ram, 0xe21558, 4) = phi((ram, 0xe21558, 4), (ram, 0xe21558, 4)) | (ram, 0xe21558, 4) | (ram, 0xe21558, 4), (ram, 0xe21558, 4) | inferred |
| 461 | 0x7efc74 | (ram, 0xe2157c, 4) = phi((ram, 0xe2157c, 4), (ram, 0xe2157c, 4)) | (ram, 0xe2157c, 4) | (ram, 0xe2157c, 4), (ram, 0xe2157c, 4) | inferred |
| 462 | 0x7efc74 | (ram, 0xe215a0, 4) = phi((ram, 0xe215a0, 4), (ram, 0xe215a0, 4)) | (ram, 0xe215a0, 4) | (ram, 0xe215a0, 4), (ram, 0xe215a0, 4) | inferred |
| 463 | 0x7efc74 | (ram, 0xe215c4, 4) = phi((ram, 0xe215c4, 4), (ram, 0xe215c4, 4)) | (ram, 0xe215c4, 4) | (ram, 0xe215c4, 4), (ram, 0xe215c4, 4) | inferred |
| 464 | 0x7efc74 | (ram, 0xe215e8, 4) = phi((ram, 0xe215e8, 4), (ram, 0xe215e8, 4)) | (ram, 0xe215e8, 4) | (ram, 0xe215e8, 4), (ram, 0xe215e8, 4) | inferred |
| 465 | 0x7efc74 | (ram, 0xe2160c, 4) = phi((ram, 0xe2160c, 4), (ram, 0xe2160c, 4)) | (ram, 0xe2160c, 4) | (ram, 0xe2160c, 4), (ram, 0xe2160c, 4) | inferred |
| 466 | 0x7efc74 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 467 | 0x7efc74 | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4) | inferred |
| 468 | 0x7efc74 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 469 | 0x7efc74 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 470 | 0x7efc74 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 471 | 0x7efc74 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 472 | 0x7efc74 | (stack, 0xfffffffffffffef8, 12) = phi((stack, 0xfffffffffffffef8, 12), (stack, 0xfffffffffffffef8, 12)) | (stack, 0xfffffffffffffef8, 12) | (stack, 0xfffffffffffffef8, 12), (stack, 0xfffffffffffffef8, 12) | inferred |
| 473 | 0x7efc74 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 474 | 0x7efc74 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 475 | 0x7efc74 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 476 | 0x7efc74 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 477 | 0x7efc74 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 478 | 0x7efc74 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 479 | 0x7efc74 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 480 | 0x7efc74 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 481 | 0x7efc74 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 482 | 0x7efc74 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 483 | 0x7efc74 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 484 | 0x7efc74 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 485 | 0x7efc74 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 486 | 0x7efc74 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 487 | 0x7efc74 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 488 | 0x7efc74 | (unique, 0x10000202, 1) = phi((unique, 0x10000205, 1), (unique, 0x10000203, 1)) | (unique, 0x10000202, 1) | (unique, 0x10000205, 1), (unique, 0x10000203, 1) | inferred |
| 489 | 0x7efc74 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 490 | 0x7efc74 | (ram, 0xb06318, 8) = phi((ram, 0xb06318, 8), (ram, 0xb06318, 8)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (ram, 0xb06318, 8) | inferred |
| 491 | 0x7efc74 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 492 | 0x7efc74 | (register, 0x4048, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4048, 8) | (unique, 0x7c400, 2) | inferred |
| 493 | 0x7efc74 | (register, 0x4048, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4048, 8) | (unique, 0x7c400, 2) | inferred |
| 494 | 0x7efc7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 495 | 0x7efc7c | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 496 | 0x7efc7c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000026b, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026b, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 497 | 0x7efc80 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 498 | 0x7efc80 | if ((unique, 0x31500, 1)) goto (ram, 0x7f0174, 1) |  | (ram, 0x7f0174, 1), (unique, 0x31500, 1) | inferred |
| 499 | 0x7efc84 | (unique, 0x7c400, 2) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -464 | local_1d0 | undefined1 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined1 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined1 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined1 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined4 | local | 0 | 0 | 0 |
| -404 | local_194 | undefined4 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined4 | local | 0 | 0 | 0 |
| -388 | local_184 | undefined4 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -372 | local_174 | undefined4 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined4 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -356 | local_164 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x7efad8\n0x7efb94"]
    BB1["Block 1\n0x7efb94\n0x7efb94"]
    BB2["Block 2\n0x7efb94\n0x7efbb4"]
    BB3["Block 3\n0x7efbb4\n0x7efbb4"]
    BB4["Block 4\n0x7efbb4\n0x7efc70"]
    BB5["Block 5\n0x7efc74\n0x7efc80"]
    BB6["Block 6\n0x7efc84\n0x7efc90"]
    BB7["Block 7\n0x7efc94\n0x7efcf4"]
    BB8["Block 8\n0x7f0174\n0x7f0174"]
    BB9["Block 9\n0x7efcf8\n0x7efcf8"]
    BB10["Block 10\n0x7efcfc\n0x7efdf4"]
    BB11["Block 11\n0x7efdf8\n0x7efe64"]
    BB12["Block 12\n0x7efe68\n0x7eff0c"]
    BB13["Block 13\n0x7eff10\n0x7eff48"]
    BB14["Block 14\n0x7eff4c\n0x7f0130"]
    BB15["Block 15\n0x7f0134\n0x7f014c"]
    BB16["Block 16\n0x7f0150\n0x7f0164"]
    BB17["Block 17\n0x7f0168\n0x7f0170"]
    BB18["Block 18\n0x7f0178\n0x7f0188"]
    BB19["Block 19\n0x7f0188\n0x7f0188"]
    BB20["Block 20\n0x7f0188\n0x7f018c"]
    BB21["Block 21\n0x7f0190\n0x7f01a0"]
    BB22["Block 22\n0x7f01a4\n0x7f01f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB5
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7efad8 | 0x7efb94 | 0 | 2 |
| 1 | 0x7efb94 | 0x7efb94 | 1 | 1 |
| 2 | 0x7efb94 | 0x7efbb4 | 2 | 2 |
| 3 | 0x7efbb4 | 0x7efbb4 | 1 | 1 |
| 4 | 0x7efbb4 | 0x7efc70 | 2 | 1 |
| 5 | 0x7efc74 | 0x7efc80 | 2 | 2 |
| 6 | 0x7efc84 | 0x7efc90 | 1 | 2 |
| 7 | 0x7efc94 | 0x7efcf4 | 1 | 2 |
| 8 | 0x7f0174 | 0x7f0174 | 3 | 1 |
| 9 | 0x7efcf8 | 0x7efcf8 | 1 | 2 |
| 10 | 0x7efcfc | 0x7efdf4 | 1 | 1 |
| 11 | 0x7efdf8 | 0x7efe64 | 2 | 1 |
| 12 | 0x7efe68 | 0x7eff0c | 2 | 2 |
| 13 | 0x7eff10 | 0x7eff48 | 1 | 2 |
| 14 | 0x7eff4c | 0x7f0130 | 1 | 1 |
| 15 | 0x7f0134 | 0x7f014c | 2 | 2 |
| 16 | 0x7f0150 | 0x7f0164 | 1 | 1 |
| 17 | 0x7f0168 | 0x7f0170 | 2 | 1 |
| 18 | 0x7f0178 | 0x7f0188 | 2 | 2 |
| 19 | 0x7f0188 | 0x7f0188 | 1 | 1 |
| 20 | 0x7f0188 | 0x7f018c | 2 | 2 |
| 21 | 0x7f0190 | 0x7f01a0 | 1 | 2 |
| 22 | 0x7f01a4 | 0x7f01f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7efad8\n0x7efc73"]
    BB1["Block 1\n0x7efc74\n0x7efc83"]
    BB2["Block 2\n0x7efc84\n0x7efc93"]
    BB3["Block 3\n0x7efc94\n0x7efcf7"]
    BB4["Block 4\n0x7efcf8\n0x7efcfb"]
    BB5["Block 5\n0x7efcfc\n0x7efdf7"]
    BB6["Block 6\n0x7efdf8\n0x7efe67"]
    BB7["Block 7\n0x7efe68\n0x7eff0f"]
    BB8["Block 8\n0x7eff10\n0x7eff4b"]
    BB9["Block 9\n0x7eff4c\n0x7f0133"]
    BB10["Block 10\n0x7f0134\n0x7f014f"]
    BB11["Block 11\n0x7f0150\n0x7f0167"]
    BB12["Block 12\n0x7f0168\n0x7f0173"]
    BB13["Block 13\n0x7f0174\n0x7f0177"]
    BB14["Block 14\n0x7f0178\n0x7f018f"]
    BB15["Block 15\n0x7f0190\n0x7f01a3"]
    BB16["Block 16\n0x7f01a4\n0x7f01f7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB1
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7efad8 | 0x7efc73 | 103 |
| 1 | 0x7efc74 | 0x7efc83 | 4 |
| 2 | 0x7efc84 | 0x7efc93 | 4 |
| 3 | 0x7efc94 | 0x7efcf7 | 25 |
| 4 | 0x7efcf8 | 0x7efcfb | 1 |
| 5 | 0x7efcfc | 0x7efdf7 | 63 |
| 6 | 0x7efdf8 | 0x7efe67 | 28 |
| 7 | 0x7efe68 | 0x7eff0f | 42 |
| 8 | 0x7eff10 | 0x7eff4b | 15 |
| 9 | 0x7eff4c | 0x7f0133 | 122 |
| 10 | 0x7f0134 | 0x7f014f | 7 |
| 11 | 0x7f0150 | 0x7f0167 | 6 |
| 12 | 0x7f0168 | 0x7f0173 | 3 |
| 13 | 0x7f0174 | 0x7f0177 | 1 |
| 14 | 0x7f0178 | 0x7f018f | 6 |
| 15 | 0x7f0190 | 0x7f01a3 | 5 |
| 16 | 0x7f01a4 | 0x7f01f7 | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 5 | 18 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWaterCannon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x323f70, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x10000633, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000064b, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000663, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000067b, 8) |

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
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    rand_callee["rand"]
    Render -->|"call"| rand_callee
    ClearSplashInfo_callee["ClearSplashInfo"]
    Render -->|"call"| ClearSplashInfo_callee
    CrossProduct_callee["CrossProduct"]
    Render -->|"call"| CrossProduct_callee
    rand_callee["rand"]
    Render -->|"call"| rand_callee
    rand_callee["rand"]
    Render -->|"call"| rand_callee
    rand_callee["rand"]
    Render -->|"call"| rand_callee
    Normalise_callee["Normalise"]
    Render -->|"call"| Normalise_callee
    rand_callee["rand"]
    Render -->|"call"| rand_callee
    rand_callee["rand"]
    Render -->|"call"| rand_callee
    rand_callee["rand"]
    Render -->|"call"| rand_callee
    Normalise_callee["Normalise"]
    Render -->|"call"| Normalise_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Render -->|"call"| ProcessLineOfSight_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    Render -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    Render -->|"call"| rand_callee
    rand_callee["rand"]
    Render -->|"call"| rand_callee
    rand_callee["rand"]
    Render -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    Render -->|"call"| AddParticle_callee
    AddParticle_callee["AddParticle"]
    Render -->|"call"| AddParticle_callee
    AddParticle_callee["AddParticle"]
    Render -->|"call"| AddParticle_callee
    AddParticle_callee["AddParticle"]
    Render -->|"call"| AddParticle_callee
    SetSplashInfo_callee["SetSplashInfo"]
    Render -->|"call"| SetSplashInfo_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    Render -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    Render -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    Render -->|"call"| RwIm3DEnd_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CWaterCannons` | `0x7f054c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7efb14` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7efb20` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7efb2c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7efb38` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7efb44` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7efb50` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7efb5c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7efb68` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7efb74` | No | Yes | RwRenderStateSet |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7efb78` | No | Yes | rand |
| `ClearSplashInfo` | `CAEWaterCannonAudioEntity` | `0x323f70` | `0x7efbb8` | No | Yes | ClearSplashInfo |
| `CrossProduct` | `—` | `0x31aad0` | `0x7efd0c` | No | Yes | CrossProduct |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7efd3c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7efd50` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7efd60` | No | Yes | rand |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7efd74` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7efd9c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7efdac` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7efdbc` | No | Yes | rand |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7efdd0` | No | Yes | Normalise |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x7eff40` | No | Yes | ProcessLineOfSight |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x7eff70` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7eff90` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7effb0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7effcc` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7f0068` | No | Yes | AddParticle |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7f0090` | No | Yes | AddParticle |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7f00d8` | No | Yes | AddParticle |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7f0104` | No | Yes | AddParticle |
| `SetSplashInfo` | `CAEWaterCannonAudioEntity` | `0x327b00` | `0x7f012c` | No | Yes | SetSplashInfo |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7f0148` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7f0160` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7f0164` | No | Yes | RwIm3DEnd |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f01ac` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f01b8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f01c4` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886f80` | — | — | INDIRECTION | No | Yes |
| `0x90d410` | — | — | DATA | No | Yes |
| `0x7f0570` | CWaterCannons::Render | CWaterCannons | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0580` | CWaterCannons::Render | CWaterCannons | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0598` | CWaterCannons::Render | CWaterCannons | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWaterCannon`

```mermaid
classDiagram
    class CWaterCannon {
        UInt32 ID
        Int16 PointClosestToOrigin
        undefined ?
        undefined ?
        UInt32 LastTimeElementStored
        Init()
        Update_OncePerFrame()
        PushPeds()
        Update_NewInput()
        Render()
    }
    note "No inheritance relations found"
```

