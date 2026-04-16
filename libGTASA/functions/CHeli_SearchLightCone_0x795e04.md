# Function: `SearchLightCone`

> **Qualified Name:** `CHeli::SearchLightCone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x795e04` |
| **Signature** | `void SearchLightCone(Int32 UniqueID, CVector position, CVector targetPos, float radius, float brightness, bool8 clipIfColliding, bool8 doGroundLight, CVector * pVecEllipseCentre, CVector * pVecEllipseForward, CVector * pVecEllipseSide, bool bFromScript, float topRadius, float normalX, float normalY, float normalZ)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 549 |
| **Body Range** | `0x795e04` .. `0x796697` |

## Function Metadata

**Comment:**

Heli.cpp:1276
DWARF DIE: 114fec3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x795e04
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void SearchLightCone(Int32 UniqueID, CVector position, CVector targetPos, float radius, float brightness, bool8 clipIfColliding, bool8 doGroundLight, CVector * pVecEllipseCentre, CVector * pVecEllipseForward, CVector * pVecEllipseSide, bool bFromScript, float topRadius, float normalX, float normalY, float normalZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: RegisterCorona @ 0x32ba80 | CCoronas
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * CALLEE: StoreShadowToBeRendered @ 0x330420 | CShadows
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
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: ulong | ulong
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CVector * | CVector
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: CSimpleTransform * | CSimpleTransform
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
/* Heli.cpp:1276
   DWARF DIE: 114fec3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHeli::SearchLightCone
               (Int32 UniqueID,CVector position,CVector targetPos,float radius,float brightness,
               bool8 clipIfColliding,bool8 doGroundLight,CVector *pVecEllipseCentre,
               CVector *pVecEllipseForward,CVector *pVecEllipseSide,bool bFromScript,float topRadius
               ,float normalX,float normalY,float normalZ)

{
  undefined4 *puVar1;
  CSimpleTransform *pCVar2;
  ulong uVar3;
  RwImVertexIndex RVar4;
  uint uVar5;
  undefined8 uVar6;
  Int32 IVar7;
  bool bVar8;
  void *pvVar9;
  RwUInt32 numVerts;
  UInt8 Red;
  long lVar10;
  long lVar11;
  ulong uVar12;
  float *pfVar13;
  RwRGBA *pRVar14;
  uint uVar15;
  float *pfVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  ulong uVar21;
  RwReal RVar22;
  RwReal RVar23;
  float fVar24;
  RwReal RVar25;
  int iVar26;
  undefined4 uVar27;
  float fVar28;
  int iVar29;
  int iVar30;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  float fVar35;
  RwReal RVar36;
  uint uVar37;
  undefined4 uVar38;
  byte bVar39;
  byte bVar41;
  undefined4 uVar40;
  uint uVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  CVector CVar47;
  CVector local_428;
  CVector local_418;
  CVector local_408;
  RwV3d local_3f8;
  CVector local_3e8;
  CVector local_3d8;
  CEntity *pCStack_3c8;
  CColPoint local_3c0;
  CVector local_390;
  float local_380 [2];
  undefined8[40] auStack_378 [40];
  float local_238 [2];
  undefined8[40] auStack_230 [40];
  float fStack_f0;
  ulong uStack_ec;
  float afStack_e4 [3];
  float local_d8;
  float fStack_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float fStack_c4;
  RwV3d local_c0;
  CVector local_b0;
  
                    /* Unresolved local var: CVector[4] cornerVertices@[DW_OP_fbreg: -224]
                       Unresolved local var: float[82] vertexAlphas@[DW_OP_breg31(sp): +728]
                       Unresolved local var: float[82] vertexAlphaMults@[DW_OP_breg31(sp): +400] */
  local_b0.super_RwV3d.z = position.super_RwV3d.z;
  local_b0.super_RwV3d.y = position.super_RwV3d.y;
  local_b0.super_RwV3d.x = position.super_RwV3d.x;
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector targetVec@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector lightToCam@[???]
                       Unresolved local var: float dotBrightness@[???]
                       Unresolved local var: CVector coronaSpot@[???]
                       Unresolved local var: float maxAlphaMult@[???]
                       Unresolved local var: CVector shadowPos@[???]
                       Unresolved local var: CVector fakePos@[???]
                       Unresolved local var: CVector forward@[???]
                       Unresolved local var: CVector side@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_390.super_RwV3d.x = targetPos.super_RwV3d.x - local_b0.super_RwV3d.x;
  local_390.super_RwV3d.y = targetPos.super_RwV3d.y - local_b0.super_RwV3d.y;
  local_390.super_RwV3d.z = targetPos.super_RwV3d.z - local_b0.super_RwV3d.z;
  CVector::Normalise(&local_390);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  local_c0.z = targetPos.super_RwV3d.z + local_390.super_RwV3d.z * 3.0;
  local_c0.y = targetPos.super_RwV3d.y + local_390.super_RwV3d.y * 3.0;
  local_c0.x = targetPos.super_RwV3d.x + local_390.super_RwV3d.x * 3.0;
  bVar8 = CWorld::ProcessLineOfSight
                    (&local_b0,(CVector *)&local_c0,&local_3c0,&pCStack_3c8,true,false,false,false,
                     false,false,false,false);
  if (bVar8) {
    local_c0.z = local_3c0.m_vecPosition.super_RwV3d.z;
    local_c0.x = local_3c0.m_vecPosition.super_RwV3d.x;
    local_c0.y = local_3c0.m_vecPosition.super_RwV3d.y;
  }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_3d8.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y - local_b0.super_RwV3d.y;
  fVar18 = local_b0.super_RwV3d.x + local_390.super_RwV3d.x * 100.0;
  fVar24 = local_b0.super_RwV3d.y + local_390.super_RwV3d.y * 100.0;
  fVar28 = local_b0.super_RwV3d.z + local_390.super_RwV3d.z * 100.0;
  local_3d8.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x - local_b0.super_RwV3d.x;
  local_3d8.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z - local_b0.super_RwV3d.z;
  CVector::Normalise(&local_3d8);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_3e8.super_RwV3d.x = local_b0.super_RwV3d.x + local_3d8.super_RwV3d.x * 15.0;
  local_3e8.super_RwV3d.y = local_b0.super_RwV3d.y + local_3d8.super_RwV3d.y * 15.0;
  fVar19 = local_390.super_RwV3d.y * local_3d8.super_RwV3d.y +
           local_3d8.super_RwV3d.x * local_390.super_RwV3d.x +
           local_3d8.super_RwV3d.z * local_390.super_RwV3d.z;
  local_3e8.super_RwV3d.z = local_b0.super_RwV3d.z + local_3d8.super_RwV3d.z * 15.0;
  if (fVar19 <= 0.0) {
    fVar19 = 0.0;
  }
  fVar19 = fVar19 * fVar19 * fVar19 * fVar19 * fVar19 * fVar19;
  CCoronas::RegisterCorona
            ((long)UniqueID,(CEntity *)0x0,200,200,0xff,(UInt8)(int)(fVar19 * 255.0),&local_3e8,
             fVar19 * 20.0,100.0,'\0','\0','\x01','\0','\0',0.0,false,1.5,false,15.0,false,false);
                    /* Begin: lexical_block_0_10 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_10_0 - Disjoint
                       Unresolved local var: CVector vecZ@[???]
                       Unresolved local var: CVector vecRight@[???]
                       Unresolved local var: CVector vecUp@[???]
                       Unresolved local var: float offsetRight@[???]
                       Unresolved local var: float offsetUp@[???]
                       Unresolved local var: float ratio@[???]
                       Unresolved local var: float lightLength@[???]
                       Unresolved local var: float alphaBot@[???]
                       Unresolved local var: float alphaTop@[???]
                       Unresolved local var: CVector stripVec@[???]
                       Unresolved local var: float dotProd@[???]
                       Unresolved local var: CVector posTop@[???]
                       Unresolved local var: CVector posBot@[???]
                       Unresolved local var: CVector topToBot@[???]
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  TempBufferIndicesStored = 0;
  TempBufferVerticesStored = 0;
  uVar15 = 0;
  numVerts = TempBufferVerticesStored;
  do {
    TempBufferVerticesStored = numVerts;
    local_3f8.x = 0.0;
    local_3f8.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_3f8.z = 1.0;
    CVar47 = CrossProduct(&local_390,(CVector *)&local_3f8);
    local_408.super_RwV3d.z = CVar47.super_RwV3d.z;
    local_408.super_RwV3d.y = CVar47.super_RwV3d.y;
    local_408.super_RwV3d.x = CVar47.super_RwV3d.x;
    CVector::Normalise(&local_408);
    CVar47 = CrossProduct(&local_408,&local_390);
    local_418.super_RwV3d.z = CVar47.super_RwV3d.z;
    local_418.super_RwV3d.y = CVar47.super_RwV3d.y;
    local_418.super_RwV3d.x = CVar47.super_RwV3d.x;
    CVector::Normalise(&local_418);
                    /* Begin: inline float Sin(float f) */
    fVar19 = sinf((float)(int)uVar15 * 0.15707964);
                    /* Begin: inline float Cos(float f) */
    fVar20 = cosf((float)(int)uVar15 * 0.15707964);
    RVar36 = local_b0.super_RwV3d.z;
    RVar22 = local_b0.super_RwV3d.y;
    RVar23 = local_b0.super_RwV3d.x;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar45 = local_b0.super_RwV3d.y + local_408.super_RwV3d.y * fVar19 * topRadius +
             local_418.super_RwV3d.y * fVar20 * topRadius;
    fVar46 = local_b0.super_RwV3d.z + local_408.super_RwV3d.z * fVar19 * topRadius +
             local_418.super_RwV3d.z * fVar20 * topRadius;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar43 = fVar28 + local_408.super_RwV3d.z * fVar19 * radius +
             local_418.super_RwV3d.z * fVar20 * radius;
    fVar44 = local_b0.super_RwV3d.x + topRadius * fVar19 * local_408.super_RwV3d.x +
             topRadius * fVar20 * local_418.super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar35 = (fVar46 - local_c0.z) / (fVar46 - fVar43);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    RVar25 = fVar44 + fVar35 * ((fVar18 + radius * fVar19 * local_408.super_RwV3d.x +
                                radius * fVar20 * local_418.super_RwV3d.x) - fVar44);
    local_428.super_RwV3d.y =
         fVar45 + ((fVar24 + local_408.super_RwV3d.y * fVar19 * radius +
                   local_418.super_RwV3d.y * fVar20 * radius) - fVar45) * fVar35;
    fVar19 = fVar46 + (fVar43 - fVar46) * fVar35;
    uVar21 = CONCAT44(fVar19,local_428.super_RwV3d.y);
    if (uVar15 < 0x1f) {
      lVar10 = 0;
      pfVar13 = &fStack_f0;
      switch(uVar15) {
      case 0:
        break;
      default:
        goto switchD_007961e4_caseD_1;
      case 10:
        lVar10 = 1;
        pfVar13 = afStack_e4;
        break;
      case 0x14:
        lVar10 = 2;
        pfVar13 = &local_d8;
        break;
      case 0x1e:
        lVar10 = 3;
        pfVar13 = &local_cc;
      }
      *pfVar13 = RVar25;
      *(ulong *)((long)&uStack_ec + lVar10 * 0xc) = uVar21;
    }
switchD_007961e4_caseD_1:
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_428.super_RwV3d.y = local_428.super_RwV3d.y - fVar45;
    local_428.super_RwV3d.z = fVar19 - fVar46;
    local_428.super_RwV3d.x = RVar25 - fVar44;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if (100.0 < SQRT(local_428.super_RwV3d.z * local_428.super_RwV3d.z +
                     local_428.super_RwV3d.y * local_428.super_RwV3d.y +
                     local_428.super_RwV3d.x * local_428.super_RwV3d.x)) {
                    /* Begin: lexical_block_0_10_0_15
                       Unresolved local var: CVector topToBot@[???] */
      CVector::Normalise(&local_428);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      RVar25 = fVar44 + local_428.super_RwV3d.x * 100.0;
      uVar21 = (ulong)(uint)(fVar45 + local_428.super_RwV3d.y * 100.0);
      fVar19 = fVar46 + local_428.super_RwV3d.z * 100.0;
      RVar23 = local_b0.super_RwV3d.x;
      RVar36 = local_b0.super_RwV3d.z;
      RVar22 = local_b0.super_RwV3d.y;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_428.super_RwV3d.x = fVar44 - RVar23;
                    /* Begin: lexical_block_0_10_0_17 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    lVar10 = (long)TempBufferVerticesStored;
    fVar20 = CCustomBuildingDNPipeline::m_fDNBalanceParam * 0.15;
    TempVertexBuffer.m_3d[lVar10].position.x = fVar44;
    TempVertexBuffer.m_3d[lVar10].position.y = fVar45;
    TempVertexBuffer.m_3d[lVar10].position.z = fVar46;
                    /* Begin: lexical_block_0_10_0_19
                       Unresolved local var: RwV3d tempV3d@[???] */
    TempVertexBuffer.m_3d[lVar10 + 1].position.x = RVar25;
    TempVertexBuffer.m_3d[lVar10 + 1].position.y = (RwReal)uVar21;
    TempVertexBuffer.m_3d[lVar10 + 1].position.z = fVar19;
    local_428.super_RwV3d.z = fVar46 - RVar36;
    local_428.super_RwV3d.y = fVar45 - RVar22;
    CVector::Normalise(&local_428);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    lVar11 = (long)TempBufferVerticesStored;
    fVar19 = ABS(local_3d8.super_RwV3d.y * local_428.super_RwV3d.y +
                 local_428.super_RwV3d.x * local_3d8.super_RwV3d.x +
                 local_3d8.super_RwV3d.z * local_428.super_RwV3d.z);
    lVar10 = lVar11 + 1;
    fVar19 = fVar19 * fVar19;
    local_238[lVar11] = fVar20 + 0.1;
    local_380[lVar11] = fVar19;
    local_238[lVar10] = 0.0;
    local_380[lVar10] = fVar19;
    IVar7 = TempBufferIndicesStored;
    if (uVar15 != 0x28) {
      RVar4 = (RwImVertexIndex)TempBufferVerticesStored;
      TempBufferRenderIndexList[TempBufferIndicesStored] = RVar4;
      TempBufferRenderIndexList[TempBufferIndicesStored + 1] = RVar4 + 3;
      TempBufferRenderIndexList[TempBufferIndicesStored + 2] = (RwImVertexIndex)lVar10;
      IVar7 = TempBufferIndicesStored + 3;
      if (0.0 < topRadius) {
        TempBufferRenderIndexList[TempBufferIndicesStored + 3] = RVar4;
        TempBufferRenderIndexList[TempBufferIndicesStored + 4] = RVar4 + 2;
        TempBufferRenderIndexList[TempBufferIndicesStored + 5] = RVar4 + 3;
        IVar7 = TempBufferIndicesStored + 6;
      }
    }
    TempBufferIndicesStored = IVar7;
    uVar15 = uVar15 + 1;
    uVar21 = lVar11 + 2;
    numVerts = (RwUInt32)uVar21;
  } while (uVar15 != 0x29);
                    /* Begin: lexical_block_0_11
                       Unresolved local var: int32 i@[???] */
  bVar8 = -2 < TempBufferVerticesStored;
  TempBufferVerticesStored = numVerts;
  if (bVar8) {
    uVar3 = uVar21;
    if ((long)uVar21 < 2) {
      uVar3 = 1;
    }
    if (uVar3 < 4) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar3 & 0x7ffffffffffffffc;
      if (uVar12 != 0) {
        pRVar14 = &TempVertexBuffer.m_3d[2].color;
        pfVar13 = local_238;
        pfVar16 = local_380;
        uVar17 = uVar12;
        do {
                    /* Begin: lexical_block_0_11_0 - Disjoint
                       Unresolved local var: float colMult@[???] */
                    /* Begin: lexical_block_0_11_0_0 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
          puVar1 = &pRVar14[9].super_RwRGBA_Base.field_0;
          fVar18 = ((float)*(undefined8 *)pfVar13 * (float)*(undefined8 *)pfVar16) / fVar19;
          fVar24 = ((float)((ulong)*(undefined8 *)pfVar13 >> 0x20) *
                   (float)((ulong)*(undefined8 *)pfVar16 >> 0x20)) / fVar19;
          fVar28 = ((float)*(undefined8 *)(pfVar13 + 2) * (float)*(undefined8 *)(pfVar16 + 2)) /
                   fVar19;
          fVar20 = ((float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20) *
                   (float)((ulong)*(undefined8 *)(pfVar16 + 2) >> 0x20)) / fVar19;
          uVar33 = (uint)(fVar18 * 200.0);
          uVar15 = (uint)(fVar28 * 200.0);
          uVar34 = (uint)(fVar20 * 200.0);
          iVar26 = (int)(fVar18 * 255.0);
          iVar29 = (int)(fVar24 * 255.0);
          iVar30 = (int)(fVar28 * 255.0);
          iVar32 = (int)(fVar20 * 255.0);
          uVar5 = (int)(fVar24 * 200.0) & 0xffff;
          uVar37 = uVar33 & 0xffff;
          uVar42 = uVar15 & 0xffff;
          uVar33 = uVar33 & 0xffff;
          uVar15 = uVar15 & 0xffff;
          bVar39 = (byte)uVar5;
          bVar41 = (byte)(uVar5 >> 8);
          aVar31.field_0.green = (byte)uVar15 | (byte)(uVar42 >> 8);
          aVar31.field_0.red = (char)uVar42;
          uVar27 = CONCAT13((char)((uint)iVar26 >> 8),
                            CONCAT12((byte)(uVar33 >> 8) | (byte)iVar26,
                                     CONCAT11((byte)uVar33 | (byte)(uVar37 >> 8),(char)uVar37)));
          aVar31._2_1_ = (byte)(uVar15 >> 8) | (byte)iVar30;
          aVar31._3_1_ = (undefined1)((uint)iVar30 >> 8);
          uVar17 = uVar17 - 4;
          pRVar14[-0x12] = (RwRGBA)uVar27;
          pRVar14[-9] = (RwRGBA)(int)(CONCAT17((char)((uint)iVar29 >> 8),
                                               CONCAT16(bVar41 | (byte)iVar29,
                                                        CONCAT15(bVar39 | bVar41,
                                                                 CONCAT14(bVar39,uVar27)))) >> 0x20)
          ;
          (pRVar14->super_RwRGBA_Base).field_0 = aVar31;
          pRVar14 = pRVar14 + 0x24;
          *puVar1 = (int)(CONCAT17((char)((uint)iVar32 >> 8),
                                   CONCAT16((byte)((uVar34 & 0xffff) >> 8) | (byte)iVar32,
                                            CONCAT15((byte)(uVar34 & 0xffff) | (byte)(uVar34 >> 8),
                                                     CONCAT14((char)uVar34,aVar31)))) >> 0x20);
          pfVar13 = pfVar13 + 4;
          pfVar16 = pfVar16 + 4;
        } while (uVar17 != 0);
        if (uVar3 == uVar12) goto LAB_007964bc;
      }
    }
    pRVar14 = &TempVertexBuffer.m_3d[uVar12].color;
    do {
      pfVar13 = local_238 + uVar12;
      pfVar16 = local_380 + uVar12;
      uVar12 = uVar12 + 1;
      fVar18 = (*pfVar13 * *pfVar16) / fVar19;
      uVar15 = (uint)(fVar18 * 200.0);
      (pRVar14->super_RwRGBA_Base).field_0 =
           (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
           (uVar15 & 0xff000000 |
           uVar15 & 0xff | (uVar15 & 0xff) << 8 | ((int)(fVar18 * 255.0) & 0xffU) << 0x10);
      pRVar14 = pRVar14 + 9;
    } while ((long)uVar12 < (long)uVar21);
  }
LAB_007964bc:
  if ((0 < TempBufferIndicesStored) &&
     (pvVar9 = RwIm3DTransform(TempVertexBuffer.m_3d,numVerts,(RwMatrix *)0x0,0x18),
     pvVar9 != (void *)0x0)) {
    RwIm3DRenderIndexedPrimitive
              (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
    RwIm3DEnd();
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_3f8.x = local_c0.x;
  local_3f8.y = local_c0.y;
  uVar6 = local_3f8._0_8_;
  local_3f8.x = local_c0.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_3f8.y = local_c0.y;
  (pVecEllipseCentre->super_RwV3d).z = local_c0.z;
  (pVecEllipseCentre->super_RwV3d).x = local_c0.x;
  (pVecEllipseCentre->super_RwV3d).y = local_c0.y;
  (pVecEllipseForward->super_RwV3d).x = local_d8 - local_3f8.x;
  (pVecEllipseForward->super_RwV3d).y = fStack_d4 - local_3f8.y;
  (pVecEllipseForward->super_RwV3d).z = local_d0 - local_c0.z;
  (pVecEllipseSide->super_RwV3d).x = local_cc - local_3f8.x;
  (pVecEllipseSide->super_RwV3d).y = local_c8 - local_3f8.y;
  (pVecEllipseSide->super_RwV3d).z = fStack_c4 - local_c0.z;
  if (doGroundLight != '\0') {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    local_3f8.z = local_c0.z + 5.0;
    fVar19 = (fStack_d4 - local_3f8.y) * 1.2;
    fVar18 = (local_d8 - local_3f8.x) * 1.2;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (SQRT(fVar19 * fVar19 + fVar18 * fVar18) < 100.0) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      fVar28 = (local_c8 - local_3f8.y) * 1.2;
      fVar24 = (local_cc - local_3f8.x) * 1.2;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      if (SQRT(fVar28 * fVar28 + fVar24 * fVar24) < 100.0) {
                    /* Begin: lexical_block_0_17
                       Unresolved local var: float distToCam@[???]
                       Unresolved local var: CVector camToLight@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar2 = &TheCamera.super_CPlaceable.m_transform;
        if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
        }
        uVar38 = (pCVar2->m_translate).super_RwV3d.x;
        uVar40 = (pCVar2->m_translate).super_RwV3d.y;
        fVar20 = SQRT((local_3f8.x - (float)uVar38) * (local_3f8.x - (float)uVar38) +
                      (local_3f8.y - (float)uVar40) * (local_3f8.y - (float)uVar40) + 0.0);
        if (fVar20 <= 25.0) {
          fVar20 = (brightness + brightness * fVar20 * -0.04) * 0.5;
          Red = (UInt8)(int)(fVar20 * 200.0);
          local_3f8._0_8_ = uVar6;
          CShadows::StoreShadowToBeRendered
                    ('\x02',gpShadowExplosionTex,(CVector *)&local_3f8,fVar18,fVar19,fVar24,fVar28,
                     (Int16)(int)(fVar20 * 128.0),Red,Red,(UInt8)(int)(fVar20 * 255.0),15.0,true,1.0
                     ,(CRealTimeShadow *)0x0,false);
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x795e04` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x795e04` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x795e04` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x795e04` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x795e04` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x795e04` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x795e50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 7 | `0x795e54` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 8 | `0x795e58` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 9 | `0x795e5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc70, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x795e84` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x795e84` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x795e84` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x795e84` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x795e84` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x795e84` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x795e84` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x795e84` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x795e84` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x795e84` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 8)` | `(stack, 0xfffffffffffffc40, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x795e84` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x795e84` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(register, 0x5000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x795e84` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(register, 0x5020, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x795e84` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(register, 0x5040, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x795e84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x795e84` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x795e84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x795e84` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x795e84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x795e84` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x795e84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x795e84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x795e84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x795e84` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x795e84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x795e84` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x795e84` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x795e84` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x795e98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 39 | `0x795e98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x795e9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 41 | `0x795e9c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x795ea0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 43 | `0x795ea0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x795ea4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x795ea8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x795eac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc40, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x795eb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc38, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x795ec4` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 49 | `0x795ec4` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 50 | `0x795ec4` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 51 | `0x795ee0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x10000ede, 8), (...` | Direct function call |
| 52 | `0x795ee0` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x795ee0` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x795ee0` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x795ee0` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x795ee0` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x795ee0` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x795ee0` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x795ee0` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x795ee0` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 8)` | `(stack, 0xfffffffffffffc40, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x795ee0` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x795ee0` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x795ee0` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x795ee0` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x795ee0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x795ee0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x795ee0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x795ee0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x795ee0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x795ee0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x795ee0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x795ee0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x795ee0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x795ee0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x795ee0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x795ee0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x795ee0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x795ee0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x795ee0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x795ee0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x795ee0` | **CAST** | `(unique, 0x10000ede, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 82 | `0x795ee4` | **CBRANCH** | `` | `(ram, 0x795ef8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 83 | `0x795ef0` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xfffffffffffffc48, 4)` | Direct copy/assignment of a value |
| 84 | `0x795ef4` | **SUBPIECE** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x795ef4` | **SUBPIECE** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc40, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x795ef4` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 87 | `0x795ef4` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xfffffffffffffc40, 4)` | Direct copy/assignment of a value |
| 88 | `0x795ef4` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xfffffffffffffc44, 4)` | Direct copy/assignment of a value |
| 89 | `0x795ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x795ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x795f20` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x795f20` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(unique, 0x10000725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x795f20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000080d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x795f2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x795f30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x795f34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x795f34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e2e, 8), (unique, 0x10000e36, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x795f34` | **COPY** | `(unique, 0x10000e2e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 99 | `0x795f34` | **COPY** | `(unique, 0x10000e36, 8)` | `(unique, 0x10000ee6, 8)` | Direct copy/assignment of a value |
| 100 | `0x795f34` | **CAST** | `(unique, 0x10000ee6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 101 | `0x795f38` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d36, 8)` | Load value from memory address |
| 102 | `0x795f38` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x795f38` | **PTRSUB** | `(unique, 0x10000b4e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x795f38` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x795f38` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(unique, 0x10000b4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x795f38` | **PTRSUB** | `(unique, 0x10000cce, 8)` | `(unique, 0x10000b56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x795f38` | **PTRSUB** | `(unique, 0x10000d36, 8)` | `(unique, 0x10000cc6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x795f38` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x795f40` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x795f40` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x795f40` | **PTRSUB** | `(unique, 0x10000cde, 8)` | `(unique, 0x10000b66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x795f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cde, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x795f48` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 114 | `0x795f4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 115 | `0x795f4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x795f50` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 117 | `0x795f50` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 118 | `0x795f50` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x4800, 4)` | Floating-point addition |
| 119 | `0x795f50` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x4804, 4)` | Floating-point addition |
| 120 | `0x795f58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 121 | `0x795f5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 122 | `0x795f60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc28, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x795f74` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 124 | `0x795f74` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x795f74` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x795f74` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x795f74` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x795f74` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x795f74` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x795f74` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x795f74` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x795f74` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(register, 0x5000, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x795f74` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(register, 0x50c0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x795f74` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(register, 0x5020, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x795f74` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x795f74` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x795f74` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x795f74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x795f74` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x795f74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x795f74` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x795f74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x795f74` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x795f74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x795f74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x795f74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x795f74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x795f74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x795f74` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x795f74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x795f74` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x795f74` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x795f74` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x795f8c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc2c, 4)` | Floating-point multiplication |
| 155 | `0x795f94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc70, 4)` | Floating-point multiplication |
| 156 | `0x795f94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x795f98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 158 | `0x795f98` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x795fac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 160 | `0x795fac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x795fb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc78, 4)` | Floating-point multiplication |
| 162 | `0x795fb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 163 | `0x795fb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 164 | `0x795fb8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 165 | `0x795fc4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 166 | `0x795fc4` | **CBRANCH** | `` | `(ram, 0x795fc8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 167 | `0x795fc4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x795fc8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x795fd0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 170 | `0x795fd8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 171 | `0x795fdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 172 | `0x795fe0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 173 | `0x795fe4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 174 | `0x795ff0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 175 | `0x795ff4` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 176 | `0x795ff8` | **TRUNC** | `(register, 0x4028, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 177 | `0x795ffc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 178 | `0x796010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc18, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x796048` | **CALL** | `` | `(ram, 0x32ba80, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 180 | `0x796048` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(register, 0x5020, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(register, 0x5060, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(register, 0x5020, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x796048` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x796048` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x796048` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x796048` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x796048` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x796048` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x796048` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x796048` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x796048` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x796048` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x796048` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x796048` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x796048` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x796048` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x796048` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x796048` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x796048` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x796074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff1c, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x796088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x79608c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x796098` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 218 | `0x79609c` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 219 | `0x7960bc` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x7960d0` | **COPY** | `(unique, 0x10000ece, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 221 | `0x7960d4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (stack, 0xfffffffffffffbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (stack, 0xfffffffffffffbdc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (stack, 0xfffffffffffffc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (stack, 0xfffffffffffffc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (stack, 0xfffffffffffffc1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (stack, 0xfffffffffffffc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (stack, 0xfffffffffffffc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7960d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7960d4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7960d4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7960d4` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7960d4` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7960d4` | **MULTIEQUAL** | `(unique, 0x10000ed6, 4)` | `(unique, 0x10000ece, 4), (unique, 0x10000ed2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7960d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc70, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7960d4` | **COPY** | `(ram, 0xe206fc, 4)` | `(unique, 0x10000ed6, 4)` | Direct copy/assignment of a value |
| 257 | `0x7960d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc08, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7960dc` | **PIECE** | `(stack, 0xfffffffffffffc08, 8)` | `(stack, 0xfffffffffffffc0c, 4), (stack, 0xfffffffffffffc08, 4)` | Concatenate two values into a larger one |
| 259 | `0x7960dc` | **COPY** | `(stack, 0xfffffffffffffc08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 260 | `0x7960dc` | **COPY** | `(stack, 0xfffffffffffffc0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 261 | `0x7960e0` | **COPY** | `(stack, 0xfffffffffffffc10, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 262 | `0x7960e4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000eee, 8)` | Direct function call |
| 263 | `0x7960e4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x7960e4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x7960e4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 8)` | `(stack, 0xfffffffffffffc08, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffc10, 4)` | `(stack, 0xfffffffffffffc10, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7960e4` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7960e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7960e4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7960e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7960e4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7960e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7960e4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7960e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7960e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7960e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7960e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7960e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7960e4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7960e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7960e4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7960e4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7960e4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7960e4` | **CAST** | `(unique, 0x10000eee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 302 | `0x7960e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbf8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7960f8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 304 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(register, 0x5000, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(register, 0x5020, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(register, 0x5040, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 8)` | `(stack, 0xfffffffffffffc08, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffc10, 4)` | `(stack, 0xfffffffffffffc10, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7960f8` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7960f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7960f8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7960f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7960f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7960f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7960f8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7960f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7960f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7960f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7960f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7960f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7960f8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7960f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7960f8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7960f8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7960f8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7960fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbf8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x796100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc70, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x796104` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 342 | `0x796104` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 343 | `0x796104` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 344 | `0x796104` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 8)` | `(stack, 0xfffffffffffffc08, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffc10, 4)` | `(stack, 0xfffffffffffffc10, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x796104` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x796104` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x796104` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x796104` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x796104` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x796104` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x796104` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x796104` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x796104` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x796104` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x796104` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x796104` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x796104` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x796104` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x796104` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x796104` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x796104` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x796108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbe8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x796114` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 382 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(register, 0x5000, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(register, 0x5020, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(register, 0x5040, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 8)` | `(stack, 0xfffffffffffffc08, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffc10, 4)` | `(stack, 0xfffffffffffffc10, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x796114` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x796114` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x796114` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x796114` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x796114` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x796114` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x796114` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x796114` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x796114` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x796114` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x796114` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x796114` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x796114` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x796114` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x796114` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x796114` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x796114` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x79611c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000ef6, 4)` | P-code operation |
| 418 | `0x79611c` | **CAST** | `(unique, 0x10000ef6, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 419 | `0x796120` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3e20d97c, 4)` | Floating-point multiplication |
| 420 | `0x796128` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 421 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 8)` | `(stack, 0xfffffffffffffc08, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffc10, 4)` | `(stack, 0xfffffffffffffc10, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x796128` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x796128` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x796128` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x796128` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x796128` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x796128` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x796128` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x796128` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x796128` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x796128` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x796128` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x796128` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x796128` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x796128` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x796128` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x796128` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x796128` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x796134` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 457 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 8)` | `(stack, 0xfffffffffffffc08, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffc10, 4)` | `(stack, 0xfffffffffffffc10, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x796134` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x796134` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x796134` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x796134` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x796134` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x796134` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x796134` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x796134` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x796134` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x796134` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x796134` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x796134` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x796134` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x796134` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x796134` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x796134` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x796134` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x796134` | **COPY** | `(unique, 0x10000e12, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 493 | `0x796134` | **COPY** | `(unique, 0x10000e16, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 494 | `0x796134` | **COPY** | `(unique, 0x10000e1a, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 495 | `0x796160` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffbe8, 4)` | Floating-point multiplication |
| 496 | `0x796164` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffbec, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 497 | `0x796164` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(stack, 0xfffffffffffffbf0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 498 | `0x796170` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffbf8, 4)` | Floating-point multiplication |
| 499 | `0x796174` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xfffffffffffffbfc, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 500 | `0x796174` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(stack, 0xfffffffffffffc00, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 501 | `0x796180` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5080, 4), (stack, 0x0, 4)` | Floating-point multiplication |
| 502 | `0x796180` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5084, 4), (stack, 0x0, 4)` | Floating-point multiplication |
| 503 | `0x796180` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x4800, 4)` | Floating-point addition |
| 504 | `0x796180` | **FLOAT_ADD** | `(register, 0x5264, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x4804, 4)` | Floating-point addition |
| 505 | `0x796184` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 506 | `0x796184` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5084, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 507 | `0x796184` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x4800, 4)` | Floating-point addition |
| 508 | `0x796184` | **FLOAT_ADD** | `(register, 0x50e4, 4)` | `(register, 0x5064, 4), (register, 0x4804, 4)` | Floating-point addition |
| 509 | `0x796188` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (stack, 0x0, 4)` | Floating-point multiplication |
| 510 | `0x796188` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (stack, 0x0, 4)` | Floating-point multiplication |
| 511 | `0x796188` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x4800, 4)` | Floating-point addition |
| 512 | `0x796188` | **FLOAT_ADD** | `(register, 0x5264, 4)` | `(register, 0x5264, 4), (register, 0x4804, 4)` | Floating-point addition |
| 513 | `0x79618c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 514 | `0x79618c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 515 | `0x79618c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 516 | `0x79618c` | **FLOAT_ADD** | `(register, 0x50e4, 4)` | `(register, 0x50e4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 517 | `0x796190` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0x0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 518 | `0x796190` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 519 | `0x796194` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 520 | `0x796194` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 521 | `0x7961a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0x0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 522 | `0x7961a0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 523 | `0x7961a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 524 | `0x7961a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 525 | `0x7961a8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5264, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 526 | `0x7961ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5264, 4), (register, 0x50e4, 4)` | Floating-point subtraction |
| 527 | `0x7961b0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 528 | `0x7961b4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 529 | `0x7961b4` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(register, 0x50e4, 4), (register, 0x5264, 4)` | Floating-point subtraction |
| 530 | `0x7961b8` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point division |
| 531 | `0x7961c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 532 | `0x7961c4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 533 | `0x7961c8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 534 | `0x7961c8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5084, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 535 | `0x7961c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5260, 4), (register, 0x4800, 4)` | Floating-point addition |
| 536 | `0x7961c8` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5264, 4), (register, 0x4804, 4)` | Floating-point addition |
| 537 | `0x7961c8` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 538 | `0x7961cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40d8, 4), (const, 0x1f, 4)` | Unsigned integer less-than (<) |
| 539 | `0x7961cc` | **CBRANCH** | `` | `(ram, 0x79621c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 540 | `0x7961d8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 541 | `0x7961e0` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x7961e4` | **BRANCHIND** | `` | `(register, 0x40d8, 4)` | Indirect (computed) branch; target from register/memory |
| 543 | `0x7961e4` | **COPY** | `(unique, 0x10000e56, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 544 | `0x7961ec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 545 | `0x7961f0` | **BRANCH** | `` | `(ram, 0x796208, 1)` | Unconditional jump to target address |
| 546 | `0x7961f0` | **COPY** | `(unique, 0x10000e6e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 547 | `0x7961f8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 548 | `0x7961fc` | **BRANCH** | `` | `(ram, 0x796208, 1)` | Unconditional jump to target address |
| 549 | `0x7961fc` | **COPY** | `(unique, 0x10000e66, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 550 | `0x796204` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 551 | `0x796204` | **COPY** | `(unique, 0x10000e5e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 552 | `0x796208` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5060, 4)` | Store value to memory address |
| 553 | `0x796208` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x796208` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000e56, 8), (unique, 0x10000e5e, 8), (unique, 0x10000e66...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x796208` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x796208` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x796208` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x796208` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x796208` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x796208` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x796208` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x796208` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x796208` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x796208` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x796208` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x796214` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer multiplication |
| 567 | `0x796218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 568 | `0x796218` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x796218` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x796218` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x796218` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x796218` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x796218` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff14, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x796218` | **INT_ADD** | `(unique, 0x10000f02, 8)` | `(unique, 0x10000efa, 8), (unique, 0x51700, 8)` | Integer addition |
| 575 | `0x796218` | **CAST** | `(unique, 0x10000efa, 8)` | `(unique, 0x10000ad5, 8)` | Type cast without changing bit representation |
| 576 | `0x796218` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000f02, 8)` | Type cast without changing bit representation |
| 577 | `0x79621c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 578 | `0x79621c` | **FLOAT_SUB** | `(register, 0x50a4, 4)` | `(register, 0x5004, 4), (register, 0x5264, 4)` | Floating-point subtraction |
| 579 | `0x79621c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x79621c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x79621c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x79621c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x79621c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x79621c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x79621c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x79621c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x79621c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x79621c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x79621c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x796220` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 591 | `0x796224` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 592 | `0x796224` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x50a4, 4), (register, 0x50a4, 4)` | Floating-point multiplication |
| 593 | `0x796228` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 594 | `0x796228` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 595 | `0x796230` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c4, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 596 | `0x796234` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 597 | `0x79623c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42c80000, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 598 | `0x79623c` | **CBRANCH** | `` | `(ram, 0x796278, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 599 | `0x796240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x796250` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 601 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(register, 0x5080, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 8)` | `(stack, 0xfffffffffffffc08, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffc10, 4)` | `(stack, 0xfffffffffffffc10, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x796250` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x796250` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x796250` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x796250` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x796250` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x796250` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x796250` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x796250` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x796250` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x796250` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x796250` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(register, 0x50a0, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x796250` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(register, 0x50a4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x796250` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x796250` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x796250` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x796250` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x796250` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x796268` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 638 | `0x796268` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 639 | `0x79626c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 640 | `0x79626c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 641 | `0x79626c` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x10000f0a, 4)` | Zero-extend integer to a larger bit-width |
| 642 | `0x79626c` | **CAST** | `(unique, 0x10000f0a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 643 | `0x796270` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 644 | `0x796270` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5264, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 645 | `0x796274` | **BRANCH** | `` | `(ram, 0x796280, 1)` | Unconditional jump to target address |
| 646 | `0x796274` | **COPY** | `(unique, 0x10000e9e, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 647 | `0x796274` | **COPY** | `(unique, 0x10000ea2, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 648 | `0x796274` | **COPY** | `(unique, 0x10000eda, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 649 | `0x796280` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 650 | `0x796280` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x796280` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000e9e, 4), (unique, 0x10000e12, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x796280` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x796280` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000ea2, 4), (unique, 0x10000e1a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x796280` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (stack, 0xfffffffffffffc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc08, 8)` | `(stack, 0xfffffffffffffc08, 8), (stack, 0xfffffffffffffc08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc10, 4)` | `(stack, 0xfffffffffffffc10, 4), (stack, 0xfffffffffffffc10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (stack, 0xfffffffffffffc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (stack, 0xfffffffffffffc1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (stack, 0xfffffffffffffc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (stack, 0xfffffffffffffc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x796280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x796280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x796280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x796280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x796280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x796280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x796280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x796280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x796280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x796280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x796280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x796280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x796280` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x796280` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x796280` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x796280` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x796280` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x796280` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000eda, 4), (unique, 0x10000e16, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x796284` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5260, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 690 | `0x796294` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 691 | `0x7962a0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5264, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 692 | `0x7962a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x7962a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 694 | `0x7962a8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 695 | `0x7962ac` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x7962ac` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(unique, 0x10000735, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x7962ac` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100008cd, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x7962b0` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x7962b0` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(unique, 0x10000745, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x7962b0` | **PTRADD** | `(unique, 0x10000b7e, 8)` | `(unique, 0x10000ae5, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x7962b0` | **PTRSUB** | `(unique, 0x10000b86, 8)` | `(unique, 0x10000b7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x7962b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b86, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x7962b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cf6, 8), (register, 0x5140, 4)` | Store value to memory address |
| 704 | `0x7962b4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7962b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7962b4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7962b4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7962b4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7962b4` | **PTRSUB** | `(unique, 0x10000b96, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x7962b4` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(unique, 0x10000b96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x7962b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5260, 4)` | Store value to memory address |
| 712 | `0x7962b8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7962b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7962b8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7962b8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7962b8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7962bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5264, 4)` | Store value to memory address |
| 718 | `0x7962bc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7962bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7962bc` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7962bc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7962bc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7962bc` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x7962bc` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(unique, 0x10000755, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x7962bc` | **PTRADD** | `(unique, 0x10000b9e, 8)` | `(unique, 0x10000af5, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x7962bc` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(unique, 0x10000b9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x7962bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ba6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x7962c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d4e, 8), (register, 0x5060, 4)` | Store value to memory address |
| 729 | `0x7962c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 730 | `0x7962c0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 731 | `0x7962c0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7962c0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7962c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7962c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7962c0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7962c0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7962c0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7962c0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7962c0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7962c0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7962c0` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x7962c0` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x7962c0` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(unique, 0x10000775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x7962c0` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(unique, 0x10000785, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x7962c0` | **INT_ADD** | `(unique, 0x10000bb6, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 746 | `0x7962c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000b05, 8), (unique, 0x10000bb6, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x7962c0` | **INT_ADD** | `(unique, 0x10000bc6, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 748 | `0x7962c0` | **PTRADD** | `(unique, 0x10000bce, 8)` | `(unique, 0x10000b15, 8), (unique, 0x10000bc6, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x7962c0` | **PTRSUB** | `(unique, 0x10000bd6, 8)` | `(unique, 0x10000bce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x7962c0` | **PTRSUB** | `(unique, 0x10000d06, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x7962c0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000bd6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x7962c0` | **PTRSUB** | `(unique, 0x10000d4e, 8)` | `(unique, 0x10000d06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x7962c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 754 | `0x7962c4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7962c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7962c4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7962c4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7962c4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7962c4` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x7962c4` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0x10000795, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x7962c4` | **INT_ADD** | `(unique, 0x10000be6, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 762 | `0x7962c4` | **PTRADD** | `(unique, 0x10000bee, 8)` | `(unique, 0x10000b25, 8), (unique, 0x10000be6, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x7962c4` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(unique, 0x10000bee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x7962c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bf6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x7962c8` | **PIECE** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbdc, 4)` | Concatenate two values into a larger one |
| 766 | `0x7962c8` | **COPY** | `(stack, 0xfffffffffffffbe0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 767 | `0x7962c8` | **COPY** | `(stack, 0xfffffffffffffbdc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 768 | `0x7962cc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 769 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(register, 0x5040, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 8)` | `(stack, 0xfffffffffffffc08, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffc10, 4)` | `(stack, 0xfffffffffffffc10, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7962cc` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7962cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7962cc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7962cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7962cc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7962cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7962cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7962cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7962cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7962cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7962cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7962cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7962cc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7962cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7962cc` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7962cc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7962cc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7962e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 805 | `0x7962e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffc2c, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 806 | `0x7962e8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xfffffffffffffc30, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 807 | `0x7962e8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 808 | `0x7962e8` | **SUBPIECE** | `(register, 0x5044, 4)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 809 | `0x7962ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| 810 | `0x7962f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffbd8, 4), (stack, 0xfffffffffffffc28, 4)` | Floating-point multiplication |
| 811 | `0x7962f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 812 | `0x7962f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 813 | `0x7962fc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 814 | `0x796304` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 815 | `0x796308` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 816 | `0x79630c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5100, 4)` | Store value to memory address |
| 817 | `0x79630c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x79630c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x79630c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x79630c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x79630c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x79630c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x79630c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x79630c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x79630c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x79630c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x79630c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x79630c` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x79630c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000090d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 830 | `0x796310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 831 | `0x796310` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x796310` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x796310` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x796310` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x796310` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x796310` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x796310` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x796310` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x796310` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x796310` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x796310` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x796310` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc80, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x796310` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000925, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x796318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 845 | `0x796318` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x796318` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x796318` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x796318` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x796318` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x796318` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x796318` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x796318` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x796318` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x796318` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x796318` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x796318` | **PTRSUB** | `(unique, 0x1000093d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x796318` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000093d, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 858 | `0x79631c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 859 | `0x79631c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x79631c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x79631c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x79631c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x79631c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x79631c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x79631c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x79631c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x79631c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x79631c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x79631c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x79631c` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc80, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x79631c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000955, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 872 | `0x796320` | **CBRANCH** | `` | `(ram, 0x796374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 873 | `0x796320` | **COPY** | `(unique, 0x10000eae, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 874 | `0x796324` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 875 | `0x79632c` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x10000669, 2), (const, 0x3, 2)` | Integer addition |
| 876 | `0x796330` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x1, 4)` | Integer addition |
| 877 | `0x796338` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x2, 4)` | Integer addition |
| 878 | `0x79633c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x3, 4)` | Integer addition |
| 879 | `0x796340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000669, 2)` | Store value to memory address |
| 880 | `0x796340` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x796340` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x796340` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x796340` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x796340` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007ad, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 885 | `0x796344` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 886 | `0x796344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 887 | `0x796344` | **SUBPIECE** | `(unique, 0x10000669, 2)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 888 | `0x796344` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x796344` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x796344` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x796344` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x796344` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007b5, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 893 | `0x796348` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 894 | `0x796348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 895 | `0x796348` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 896 | `0x796348` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x796348` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x796348` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x796348` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x796348` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007bd, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 901 | `0x796350` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (stack, 0x0, 4)` | Floating-point less-than |
| 902 | `0x796350` | **CBRANCH** | `` | `(ram, 0x796374, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 903 | `0x796350` | **COPY** | `(unique, 0x10000eb2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 904 | `0x796354` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 905 | `0x796354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000669, 2)` | Store value to memory address |
| 906 | `0x796354` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x796354` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x796354` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x796354` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x796354` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007c5, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 911 | `0x796358` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x10000669, 2), (const, 0x2, 2)` | Integer addition |
| 912 | `0x79635c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x4, 4)` | Integer addition |
| 913 | `0x796360` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x5, 4)` | Integer addition |
| 914 | `0x796364` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x6, 4)` | Integer addition |
| 915 | `0x796368` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 916 | `0x796368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 917 | `0x796368` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x796368` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x796368` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x796368` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x796368` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007cd, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 922 | `0x79636c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 923 | `0x79636c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 924 | `0x79636c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x79636c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x79636c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x79636c` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x79636c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007d5, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 929 | `0x796370` | **COPY** | `(unique, 0x10000eb6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 930 | `0x796374` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x796374` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x796374` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x796374` | **MULTIEQUAL** | `(unique, 0x10000eba, 4)` | `(unique, 0x10000eae, 4), (unique, 0x10000eb2, 4), (unique, 0x10000eb6...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x796374` | **COPY** | `(ram, 0xe206f8, 4)` | `(unique, 0x10000eba, 4)` | Direct copy/assignment of a value |
| 935 | `0x796378` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 936 | `0x79637c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 937 | `0x796380` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x29, 4)` | Integer inequality comparison (!=) |
| 938 | `0x79638c` | **SUBPIECE** | `(register, 0x4008, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 939 | `0x796390` | **CBRANCH** | `` | `(ram, 0x7960d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 940 | `0x796390` | **COPY** | `(unique, 0x10000ed2, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 941 | `0x7963a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xfffffffe, 4), (ram, 0xe206fc, 4)` | Signed integer less-than (<) |
| 942 | `0x7963a0` | **CBRANCH** | `` | `(ram, 0x7964bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 943 | `0x7963a0` | **COPY** | `(unique, 0x10000ec2, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 944 | `0x7963a8` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000f0e, 8), (const, 0x2, 8)` | Signed integer less-than (<) |
| 945 | `0x7963a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 946 | `0x7963a8` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 947 | `0x7963a8` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x10000e3e, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x7963a8` | **COPY** | `(unique, 0x10000e3e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 949 | `0x7963a8` | **CAST** | `(unique, 0x10000f0e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 950 | `0x7963b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x3c900, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 951 | `0x7963b0` | **CBRANCH** | `` | `(ram, 0x7963bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 952 | `0x7963b4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 953 | `0x7963b8` | **BRANCH** | `` | `(ram, 0x79645c, 1)` | Unconditional jump to target address |
| 954 | `0x7963bc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x3c900, 8), (const, 0x7ffffffffffffffc, 8)` | Bitwise AND |
| 955 | `0x7963c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 956 | `0x7963c0` | **CBRANCH** | `` | `(ram, 0x79645c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 957 | `0x7963d8` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x7963d8` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(unique, 0x100007a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x7963d8` | **PTRADD** | `(unique, 0x10000c26, 8)` | `(unique, 0x10000995, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x7963d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c26, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x7963dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x7963e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc80, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x7963ec` | **COPY** | `(unique, 0x10000e76, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 964 | `0x7963ec` | **COPY** | `(unique, 0x10000e86, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 965 | `0x7963ec` | **COPY** | `(unique, 0x10000e96, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 966 | `0x7963f0` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f16, 8)` | Load value from memory address |
| 967 | `0x7963f0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f1e, 8)` | Load value from memory address |
| 968 | `0x7963f0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x7963f0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000e76, 8), (unique, 0x10000e7e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x7963f0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000e86, 8), (unique, 0x10000e8e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x7963f0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000e96, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x7963f0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x7963f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x7963f0` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x7963f0` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x7963f0` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(unique, 0x10000ec2, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x7963f0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 978 | `0x7963f0` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 979 | `0x7963f0` | **CAST** | `(unique, 0x10000f16, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 980 | `0x7963f0` | **CAST** | `(unique, 0x10000f1e, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 981 | `0x7963f4` | **LOAD** | `(register, 0x5088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f26, 8)` | Load value from memory address |
| 982 | `0x7963f4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f2e, 8)` | Load value from memory address |
| 983 | `0x7963f4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 984 | `0x7963f4` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 985 | `0x7963f4` | **CAST** | `(unique, 0x10000f26, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 986 | `0x7963f4` | **CAST** | `(unique, 0x10000f2e, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 987 | `0x7963f8` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffee, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 988 | `0x7963fc` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 989 | `0x796400` | **PTRADD** | `(unique, 0x10000f36, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 990 | `0x796400` | **PTRSUB** | `(unique, 0x10000f3e, 8)` | `(unique, 0x10000f36, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 991 | `0x796400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f3e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 992 | `0x796404` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 993 | `0x796404` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 994 | `0x796404` | **FLOAT_MULT** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (register, 0x5088, 4)` | Floating-point multiplication |
| 995 | `0x796404` | **FLOAT_MULT** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (register, 0x508c, 4)` | Floating-point multiplication |
| 996 | `0x796404` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 997 | `0x796404` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000d5e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 998 | `0x796404` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 999 | `0x796404` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x10000d66, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1000 | `0x796404` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1001 | `0x796404` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000d6e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1002 | `0x796404` | **SUBPIECE** | `(register, 0x5088, 4)` | `(register, 0x5088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1003 | `0x796404` | **SUBPIECE** | `(register, 0x508c, 4)` | `(unique, 0x10000d76, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1004 | `0x796404` | **INT_RIGHT** | `(unique, 0x10000d5e, 8)` | `(unique, 0x10000f46, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1005 | `0x796404` | **INT_RIGHT** | `(unique, 0x10000d66, 8)` | `(unique, 0x10000f56, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1006 | `0x796404` | **INT_RIGHT** | `(unique, 0x10000d6e, 8)` | `(unique, 0x10000f4e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1007 | `0x796404` | **INT_RIGHT** | `(unique, 0x10000d76, 8)` | `(unique, 0x10000f5e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1008 | `0x796404` | **CAST** | `(unique, 0x10000f46, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1009 | `0x796404` | **CAST** | `(unique, 0x10000f4e, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 1010 | `0x796404` | **CAST** | `(unique, 0x10000f56, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 1011 | `0x796404` | **CAST** | `(unique, 0x10000f5e, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 1012 | `0x796408` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point division |
| 1013 | `0x796408` | **FLOAT_DIV** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5000, 4)` | Floating-point division |
| 1014 | `0x796408` | **FLOAT_DIV** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (register, 0x5000, 4)` | Floating-point division |
| 1015 | `0x796408` | **FLOAT_DIV** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (register, 0x5000, 4)` | Floating-point division |
| 1016 | `0x79640c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 1017 | `0x79640c` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5064, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 1018 | `0x79640c` | **FLOAT_MULT** | `(register, 0x5088, 4)` | `(register, 0x5068, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 1019 | `0x79640c` | **FLOAT_MULT** | `(register, 0x508c, 4)` | `(register, 0x506c, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 1020 | `0x796410` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1021 | `0x796410` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1022 | `0x796410` | **FLOAT_MULT** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1023 | `0x796410` | **FLOAT_MULT** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1024 | `0x796414` | **TRUNC** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 1025 | `0x796414` | **TRUNC** | `(register, 0x5084, 4)` | `(register, 0x5084, 4)` | P-code operation |
| 1026 | `0x796414` | **TRUNC** | `(register, 0x5088, 4)` | `(register, 0x5088, 4)` | P-code operation |
| 1027 | `0x796414` | **TRUNC** | `(register, 0x508c, 4)` | `(register, 0x508c, 4)` | P-code operation |
| 1028 | `0x796418` | **TRUNC** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 1029 | `0x796418` | **TRUNC** | `(register, 0x5064, 4)` | `(register, 0x5064, 4)` | P-code operation |
| 1030 | `0x796418` | **TRUNC** | `(register, 0x5068, 4)` | `(register, 0x5068, 4)` | P-code operation |
| 1031 | `0x796418` | **TRUNC** | `(register, 0x506c, 4)` | `(register, 0x506c, 4)` | P-code operation |
| 1032 | `0x79641c` | **INT_AND** | `(unique, 0x10000713, 4)` | `(register, 0x5084, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1033 | `0x796424` | **INT_AND** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1034 | `0x796424` | **INT_AND** | `(register, 0x50a8, 4)` | `(register, 0x5088, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1035 | `0x796428` | **INT_AND** | `(register, 0x480c, 4)` | `(register, 0x508c, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1036 | `0x796428` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x5080, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1037 | `0x796428` | **INT_AND** | `(unique, 0x1000056e, 4)` | `(register, 0x5088, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1038 | `0x796430` | **INT_OR** | `(register, 0x5081, 1)` | `(register, 0x5081, 1), (register, 0x50a1, 1)` | Bitwise OR |
| 1039 | `0x796430` | **INT_OR** | `(register, 0x5085, 1)` | `(register, 0x50a4, 1), (register, 0x50a5, 1)` | Bitwise OR |
| 1040 | `0x796430` | **INT_OR** | `(register, 0x5089, 1)` | `(register, 0x5089, 1), (register, 0x50a9, 1)` | Bitwise OR |
| 1041 | `0x796430` | **INT_OR** | `(register, 0x508d, 1)` | `(register, 0x508d, 1), (register, 0x50ad, 1)` | Bitwise OR |
| 1042 | `0x796430` | **SUBPIECE** | `(register, 0x5081, 1)` | `(register, 0x4800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1043 | `0x796430` | **SUBPIECE** | `(register, 0x5082, 1)` | `(unique, 0x10000d7e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1044 | `0x796430` | **PIECE** | `(register, 0x5080, 2)` | `(register, 0x5081, 1), (register, 0x50a0, 1)` | Concatenate two values into a larger one |
| 1045 | `0x796430` | **SUBPIECE** | `(register, 0x5089, 1)` | `(unique, 0x1000056e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1046 | `0x796430` | **SUBPIECE** | `(register, 0x508a, 1)` | `(unique, 0x10000d82, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1047 | `0x796430` | **SUBPIECE** | `(register, 0x508d, 1)` | `(register, 0x480c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1048 | `0x796430` | **SUBPIECE** | `(register, 0x508e, 1)` | `(unique, 0x10000d86, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1049 | `0x796430` | **PIECE** | `(register, 0x5068, 2)` | `(register, 0x5069, 1), (register, 0x5068, 1)` | Concatenate two values into a larger one |
| 1050 | `0x796430` | **SUBPIECE** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1051 | `0x796430` | **SUBPIECE** | `(register, 0x50a1, 1)` | `(unique, 0x10000d8a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1052 | `0x796430` | **SUBPIECE** | `(register, 0x50a4, 1)` | `(unique, 0x10000713, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1053 | `0x796430` | **SUBPIECE** | `(register, 0x50a5, 1)` | `(unique, 0x10000d8e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1054 | `0x796430` | **SUBPIECE** | `(register, 0x50a8, 1)` | `(register, 0x50a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1055 | `0x796430` | **SUBPIECE** | `(register, 0x50a9, 1)` | `(unique, 0x10000d92, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1056 | `0x796430` | **SUBPIECE** | `(register, 0x50ac, 1)` | `(register, 0x508c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1057 | `0x796430` | **SUBPIECE** | `(register, 0x50ad, 1)` | `(unique, 0x10000d96, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1058 | `0x796430` | **INT_RIGHT** | `(unique, 0x10000d7e, 4)` | `(register, 0x4800, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1059 | `0x796430` | **INT_RIGHT** | `(unique, 0x10000d82, 4)` | `(unique, 0x1000056e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1060 | `0x796430` | **INT_RIGHT** | `(unique, 0x10000d86, 4)` | `(register, 0x480c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1061 | `0x796430` | **INT_RIGHT** | `(unique, 0x10000d8a, 4)` | `(register, 0x50a0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1062 | `0x796430` | **INT_RIGHT** | `(unique, 0x10000d8e, 4)` | `(unique, 0x10000713, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1063 | `0x796430` | **INT_RIGHT** | `(unique, 0x10000d92, 4)` | `(register, 0x50a8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1064 | `0x796430` | **INT_RIGHT** | `(unique, 0x10000d96, 4)` | `(register, 0x508c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1065 | `0x796430` | **COPY** | `(register, 0x5069, 1)` | `(register, 0x5089, 1)` | Direct copy/assignment of a value |
| 1066 | `0x796430` | **COPY** | `(register, 0x5068, 1)` | `(register, 0x50a8, 1)` | Direct copy/assignment of a value |
| 1067 | `0x796434` | **INT_OR** | `(register, 0x5062, 1)` | `(register, 0x5082, 1), (register, 0x5062, 1)` | Bitwise OR |
| 1068 | `0x796434` | **INT_OR** | `(register, 0x5066, 1)` | `(register, 0x50a5, 1), (unique, 0x100006aa, 1)` | Bitwise OR |
| 1069 | `0x796434` | **INT_OR** | `(register, 0x506a, 1)` | `(register, 0x508a, 1), (register, 0x506a, 1)` | Bitwise OR |
| 1070 | `0x796434` | **INT_OR** | `(register, 0x506e, 1)` | `(register, 0x508e, 1), (unique, 0x100006ac, 1)` | Bitwise OR |
| 1071 | `0x796434` | **SUBPIECE** | `(register, 0x5062, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1072 | `0x796434` | **SUBPIECE** | `(register, 0x5063, 1)` | `(unique, 0x10000d9a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1073 | `0x796434` | **PIECE** | `(register, 0x5060, 3)` | `(register, 0x5062, 1), (register, 0x5080, 2)` | Concatenate two values into a larger one |
| 1074 | `0x796434` | **PIECE** | `(register, 0x5060, 4)` | `(register, 0x5063, 1), (register, 0x5060, 3)` | Concatenate two values into a larger one |
| 1075 | `0x796434` | **PIECE** | `(register, 0x5060, 5)` | `(register, 0x50a4, 1), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 1076 | `0x796434` | **PIECE** | `(register, 0x5060, 6)` | `(register, 0x5085, 1), (register, 0x5060, 5)` | Concatenate two values into a larger one |
| 1077 | `0x796434` | **SUBPIECE** | `(register, 0x5067, 1)` | `(unique, 0x10000d9e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1078 | `0x796434` | **PIECE** | `(register, 0x5060, 7)` | `(register, 0x5066, 1), (register, 0x5060, 6)` | Concatenate two values into a larger one |
| 1079 | `0x796434` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5067, 1), (register, 0x5060, 7)` | Concatenate two values into a larger one |
| 1080 | `0x796434` | **SUBPIECE** | `(register, 0x506a, 1)` | `(register, 0x5068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1081 | `0x796434` | **SUBPIECE** | `(register, 0x506b, 1)` | `(unique, 0x10000da2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1082 | `0x796434` | **PIECE** | `(register, 0x5068, 3)` | `(register, 0x506a, 1), (register, 0x5068, 2)` | Concatenate two values into a larger one |
| 1083 | `0x796434` | **PIECE** | `(register, 0x5068, 4)` | `(register, 0x506b, 1), (register, 0x5068, 3)` | Concatenate two values into a larger one |
| 1084 | `0x796434` | **PIECE** | `(register, 0x5068, 5)` | `(register, 0x50ac, 1), (register, 0x5068, 4)` | Concatenate two values into a larger one |
| 1085 | `0x796434` | **PIECE** | `(register, 0x5068, 6)` | `(register, 0x508d, 1), (register, 0x5068, 5)` | Concatenate two values into a larger one |
| 1086 | `0x796434` | **SUBPIECE** | `(register, 0x506f, 1)` | `(unique, 0x10000da6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1087 | `0x796434` | **PIECE** | `(register, 0x5068, 7)` | `(register, 0x506e, 1), (register, 0x5068, 6)` | Concatenate two values into a larger one |
| 1088 | `0x796434` | **PIECE** | `(register, 0x5068, 8)` | `(register, 0x506f, 1), (register, 0x5068, 7)` | Concatenate two values into a larger one |
| 1089 | `0x796434` | **SUBPIECE** | `(unique, 0x100006aa, 1)` | `(register, 0x5064, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1090 | `0x796434` | **SUBPIECE** | `(unique, 0x100006ac, 1)` | `(register, 0x506c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1091 | `0x796434` | **INT_RIGHT** | `(unique, 0x10000d9a, 4)` | `(unique, 0x10000f66, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1092 | `0x796434` | **INT_RIGHT** | `(unique, 0x10000d9e, 4)` | `(unique, 0x10000f6a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1093 | `0x796434` | **INT_RIGHT** | `(unique, 0x10000da2, 4)` | `(unique, 0x10000f6e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1094 | `0x796434` | **INT_RIGHT** | `(unique, 0x10000da6, 4)` | `(unique, 0x10000f72, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1095 | `0x796434` | **CAST** | `(unique, 0x10000f66, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 1096 | `0x796434` | **CAST** | `(unique, 0x10000f6a, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 1097 | `0x796434` | **CAST** | `(unique, 0x10000f6e, 4)` | `(register, 0x5068, 4)` | Type cast without changing bit representation |
| 1098 | `0x796434` | **CAST** | `(unique, 0x10000f72, 4)` | `(register, 0x506c, 4)` | Type cast without changing bit representation |
| 1099 | `0x796438` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer subtraction |
| 1100 | `0x79643c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x10000f76, 4)` | Store value to memory address |
| 1101 | `0x79643c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x79643c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x79643c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x79643c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x79643c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x79643c` | **CAST** | `(unique, 0x10000f76, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 1107 | `0x796440` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x10000f7a, 4)` | Store value to memory address |
| 1108 | `0x796440` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000daa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1109 | `0x796440` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x796440` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x796440` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x796440` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x796440` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x796440` | **INT_RIGHT** | `(unique, 0x10000daa, 8)` | `(register, 0x5060, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1115 | `0x796440` | **CAST** | `(unique, 0x10000f7a, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 1116 | `0x796444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d1e, 8), (register, 0x5068, 4)` | Store value to memory address |
| 1117 | `0x796444` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x796444` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x796444` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x796444` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x796444` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x796444` | **PTRSUB** | `(unique, 0x10000c56, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x796444` | **PTRSUB** | `(unique, 0x10000d1e, 8)` | `(unique, 0x10000c56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x796448` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x24, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1125 | `0x79644c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x506c, 4)` | Store value to memory address |
| 1126 | `0x79644c` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x10000db2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1127 | `0x79644c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x79644c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x79644c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x79644c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x79644c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x79644c` | **INT_RIGHT** | `(unique, 0x10000db2, 8)` | `(register, 0x5068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1133 | `0x796450` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1134 | `0x796450` | **CBRANCH** | `` | `(ram, 0x7963f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1135 | `0x796450` | **COPY** | `(unique, 0x10000e7e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1136 | `0x796450` | **COPY** | `(unique, 0x10000e8e, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1137 | `0x796454` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c900, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 1138 | `0x796458` | **CBRANCH** | `` | `(ram, 0x7964bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1139 | `0x79645c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x79645c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x79645c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x79645c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x79645c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x79645c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(unique, 0x10000ec2, 4), (unique, 0x10000ec2, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x796474` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x796474` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(unique, 0x10000765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x796474` | **PTRADD** | `(unique, 0x10000c5e, 8)` | `(unique, 0x10000b35, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1148 | `0x796474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c5e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x79647c` | **COPY** | `(unique, 0x10000e46, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1150 | `0x796480` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x796480` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000e46, 8), (unique, 0x10000e4e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x796480` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x796480` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x796480` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x796480` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x796480` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x796484` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1158 | `0x796484` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x796484` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000a15, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1160 | `0x796488` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1161 | `0x796488` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc80, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x796488` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000a2d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1163 | `0x79648c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1164 | `0x796494` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1165 | `0x796498` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 1166 | `0x79649c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 1167 | `0x7964a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1168 | `0x7964a4` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1169 | `0x7964a8` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1170 | `0x7964ac` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x1000064d, 4), (unique, 0x10000592, 4)` | Bitwise OR |
| 1171 | `0x7964ac` | **INT_LEFT** | `(unique, 0x10000592, 4)` | `(unique, 0x10000685, 4), (const, 0x8, 4)` | Left bit shift |
| 1172 | `0x7964ac` | **INT_AND** | `(unique, 0x1000064d, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 1173 | `0x7964ac` | **INT_AND** | `(unique, 0x10000685, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 1174 | `0x7964b0` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x28700, 4), (unique, 0x1000059e, 4)` | Bitwise OR |
| 1175 | `0x7964b0` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x1000069e, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 1176 | `0x7964b0` | **INT_LEFT** | `(unique, 0x1000059e, 4)` | `(unique, 0x1000068d, 4), (const, 0x10, 4)` | Left bit shift |
| 1177 | `0x7964b0` | **INT_AND** | `(unique, 0x1000068d, 4)` | `(register, 0x4068, 4), (const, 0xff, 4)` | Bitwise AND |
| 1178 | `0x7964b0` | **INT_AND** | `(unique, 0x1000069e, 4)` | `(register, 0x4060, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 1179 | `0x7964b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d56, 8), (unique, 0x10000f7e, 4)` | Store value to memory address |
| 1180 | `0x7964b4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7964b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7964b4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7964b4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7964b4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x7964b4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1186 | `0x7964b4` | **PTRSUB** | `(unique, 0x10000d26, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x7964b4` | **PTRSUB** | `(unique, 0x10000d56, 8)` | `(unique, 0x10000d26, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x7964b4` | **CAST** | `(unique, 0x10000f7e, 4)` | `(unique, 0x28800, 4)` | Type cast without changing bit representation |
| 1189 | `0x7964b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000f82, 8), (unique, 0x10000f8a, 8)` | Signed integer less-than (<) |
| 1190 | `0x7964b8` | **CBRANCH** | `` | `(ram, 0x796480, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1191 | `0x7964b8` | **COPY** | `(unique, 0x10000e4e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1192 | `0x7964b8` | **CAST** | `(unique, 0x10000f82, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1193 | `0x7964b8` | **CAST** | `(unique, 0x10000f8a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1194 | `0x7964bc` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x7964bc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x7964bc` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x7964bc` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x7964bc` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(unique, 0x10000ec2, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x7964c4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xe206f8, 4)` | Signed integer less-than (<) |
| 1200 | `0x7964c4` | **CBRANCH** | `` | `(ram, 0x7964f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1201 | `0x7964d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000f92, 8), (register, 0x4008, 4), (...` | Direct function call |
| 1202 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 8)` | `(stack, 0xfffffffffffffc08, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffc10, 4)` | `(stack, 0xfffffffffffffc10, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7964d8` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7964d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7964d8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7964d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7964d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7964d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7964d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7964d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7964d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7964d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7964d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7964d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7964d8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7964d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7964d8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7964d8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7964d8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7964d8` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x7964d8` | **PTRSUB** | `(unique, 0x10000f92, 8)` | `(unique, 0x1000073d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1239 | `0x7964dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1240 | `0x7964dc` | **CBRANCH** | `` | `(ram, 0x7964f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1241 | `0x7964f0` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x100007dd, 8), (ram, 0...` | Direct function call |
| 1242 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 8)` | `(stack, 0xfffffffffffffc08, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffc10, 4)` | `(stack, 0xfffffffffffffc10, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7964f0` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7964f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7964f0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7964f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7964f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7964f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7964f0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7964f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7964f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7964f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7964f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7964f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7964f0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7964f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7964f0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7964f0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7964f0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7964f0` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x7964f4` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 1279 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 8)` | `(stack, 0xfffffffffffffc08, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffc10, 4)` | `(stack, 0xfffffffffffffc10, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7964f4` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7964f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7964f4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7964f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7964f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7964f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7964f4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7964f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7964f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7964f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7964f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7964f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7964f4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7964f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7964f4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7964f4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7964f4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (stack, 0xfffffffffffffbd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (stack, 0xfffffffffffffbdc, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (stack, 0xfffffffffffffc00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (stack, 0xfffffffffffffc18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (stack, 0xfffffffffffffc1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (stack, 0xfffffffffffffc20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (stack, 0xfffffffffffffc70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x7964f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x7964f8` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x7964f8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x7964f8` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x7964f8` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x7964f8` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x796508` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1348 | `0x796508` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1349 | `0x796508` | **PIECE** | `(stack, 0xfffffffffffffc08, 8)` | `(stack, 0xfffffffffffffc0c, 4), (stack, 0xfffffffffffffc08, 4)` | Concatenate two values into a larger one |
| 1350 | `0x796508` | **COPY** | `(stack, 0xfffffffffffffc08, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 1351 | `0x796508` | **COPY** | `(stack, 0xfffffffffffffc0c, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 1352 | `0x796508` | **COPY** | `(unique, 0x10000e0a, 8)` | `(stack, 0xfffffffffffffc08, 8)` | Direct copy/assignment of a value |
| 1353 | `0x79650c` | **SUBPIECE** | `(stack, 0xfffffffffffffc08, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1354 | `0x796514` | **SUBPIECE** | `(stack, 0xfffffffffffffc0c, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1355 | `0x796520` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xfffffffffffffc08, 4)` | Floating-point subtraction |
| 1356 | `0x796524` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xfffffffffffffc08, 4)` | Floating-point subtraction |
| 1357 | `0x796528` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xfffffffffffffc0c, 4)` | Floating-point subtraction |
| 1358 | `0x796534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4)` | Store value to memory address |
| 1359 | `0x796534` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x796534` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x796534` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x796534` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x796534` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x796534` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x796534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x796538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc2, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 1367 | `0x796538` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x796538` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x796538` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x796538` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x796538` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x796538` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1373 | `0x796538` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1374 | `0x796538` | **PTRSUB** | `(unique, 0x10000dba, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x796538` | **PTRSUB** | `(unique, 0x10000dc2, 8)` | `(unique, 0x10000dba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x796538` | **PTRSUB** | `(unique, 0x10000dca, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x796538` | **PTRSUB** | `(unique, 0x10000dd2, 8)` | `(unique, 0x10000dca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x796538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd2, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 1379 | `0x796540` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xfffffffffffffc0c, 4)` | Floating-point subtraction |
| 1380 | `0x796544` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 1381 | `0x79654c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c86, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1382 | `0x79654c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1383 | `0x79654c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x79654c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x79654c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x79654c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x79654c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x79654c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x79654c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x79654c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x79654c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x79654c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x79654c` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x79654c` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x79654c` | **PTRSUB** | `(unique, 0x10000c86, 8)` | `(unique, 0x10000a5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x79654c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x796550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 1398 | `0x796550` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x796550` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x796550` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x796550` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x796550` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x796550` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x796550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a75, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x796558` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 1406 | `0x79655c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c9e, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1407 | `0x79655c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1408 | `0x79655c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x79655c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x79655c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x79655c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x79655c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x79655c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x79655c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x79655c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x79655c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x79655c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x79655c` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x79655c` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x79655c` | **PTRSUB** | `(unique, 0x10000c9e, 8)` | `(unique, 0x10000a85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x79655c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a8d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x796560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 1423 | `0x796560` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x796560` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x796560` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x796560` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x796560` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x796560` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x796560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x796564` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1431 | `0x796564` | **CBRANCH** | `` | `(ram, 0x796668, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1432 | `0x796574` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 1433 | `0x79657c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 1434 | `0x796580` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 1435 | `0x796584` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1436 | `0x796588` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1437 | `0x796588` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1438 | `0x79658c` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 1439 | `0x796590` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 1440 | `0x796594` | **CBRANCH** | `` | `(ram, 0x796668, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1441 | `0x796598` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 1442 | `0x79659c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 1443 | `0x7965a0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1444 | `0x7965a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1445 | `0x7965a4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1446 | `0x7965a8` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 1447 | `0x7965ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 1448 | `0x7965b0` | **CBRANCH** | `` | `(ram, 0x796668, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1449 | `0x7965cc` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x7965cc` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x7965cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000aad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x7965d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x7965d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1454 | `0x7965d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1455 | `0x7965d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e1e, 8), (unique, 0x10000e26, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x7965d8` | **COPY** | `(unique, 0x10000e1e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1457 | `0x7965d8` | **COPY** | `(unique, 0x10000e26, 8)` | `(unique, 0x10000f9a, 8)` | Direct copy/assignment of a value |
| 1458 | `0x7965d8` | **CAST** | `(unique, 0x10000f9a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1459 | `0x7965dc` | **PTRSUB** | `(unique, 0x10000dda, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x7965dc` | **PTRSUB** | `(unique, 0x10000de2, 8)` | `(unique, 0x10000dda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x7965dc` | **PTRSUB** | `(unique, 0x10000dea, 8)` | `(unique, 0x10000de2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x7965dc` | **PTRSUB** | `(unique, 0x10000df2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x7965dc` | **PTRSUB** | `(unique, 0x10000dfa, 8)` | `(unique, 0x10000df2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x7965dc` | **PTRSUB** | `(unique, 0x10000e02, 8)` | `(unique, 0x10000dfa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x7965dc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dea, 8)` | Load value from memory address |
| 1466 | `0x7965dc` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e02, 8)` | Load value from memory address |
| 1467 | `0x7965e0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xfffffffffffffc08, 4), (unique, 0x10000fa2, 4)` | Floating-point subtraction |
| 1468 | `0x7965e0` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(stack, 0xfffffffffffffc0c, 4), (unique, 0x10000fa6, 4)` | Floating-point subtraction |
| 1469 | `0x7965e0` | **CAST** | `(unique, 0x10000fa2, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 1470 | `0x7965e0` | **CAST** | `(unique, 0x10000fa6, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 1471 | `0x7965e4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1472 | `0x7965e4` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 1473 | `0x7965e8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5084, 4)` | Floating-point addition |
| 1474 | `0x7965ec` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point addition |
| 1475 | `0x7965f0` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 1476 | `0x7965fc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (const, 0x41c80000, 4)` | Floating-point less-than-or-equal |
| 1477 | `0x7965fc` | **CBRANCH** | `` | `(ram, 0x796668, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1478 | `0x796614` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0xbd23d70a, 4)` | Floating-point multiplication |
| 1479 | `0x796628` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1480 | `0x796628` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1481 | `0x79662c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1482 | `0x796630` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 1483 | `0x796634` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5080, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 1484 | `0x796634` | **TRUNC** | `(register, 0x4018, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 1485 | `0x796638` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1486 | `0x79663c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 1487 | `0x796640` | **TRUNC** | `(register, 0x4030, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 1488 | `0x796650` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc08, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x796664` | **CALL** | `` | `(ram, 0x330420, 8), (const, 0x2, 1), (ram, 0xdeb1e8, 8), (unique, 0x1...` | Direct function call |
| 1490 | `0x796664` | **SUBPIECE** | `(register, 0x4018, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1491 | `0x796664` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1492 | `0x796664` | **SUBPIECE** | `(register, 0x4030, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1493 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 8)` | `(stack, 0xfffffffffffffbdc, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 8)` | `(unique, 0x10000ea6, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffc10, 4)` | `(register, 0x5080, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x796664` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x796664` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x796664` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x796664` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x796664` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x796664` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x796664` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x796664` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x796664` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x796664` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x796664` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x796664` | **COPY** | `(unique, 0x10000ea6, 8)` | `(unique, 0x10000e0a, 8)` | Direct copy/assignment of a value |
| 1523 | `0x796664` | **CAST** | `(unique, 0x10000faa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1524 | `0x796668` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x796668` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x796668` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x796668` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x796668` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x796694` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1530 | `0x796694` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 1531 | `0x796694` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1532 | `0x796694` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 1533 | `0x796694` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 1534 | `0x796694` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ABS | Floating-point absolute value |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar47 | (VARIABLE, 0x0, 12) | ? | — | 722 | 2472 | 1750 |
| CVar47 | (VARIABLE, 0x0, 12) | ? | — | 753 | 2476 | 1723 |
| fVar46 | (register, 0x5264, 4) | ? | — | 909 | 1171 | 262 |
| fVar45 | (register, 0x5260, 4) | ? | — | 908 | 1168 | 260 |
| fVar44 | (register, 0x5140, 4) | ? | — | 935 | 1166 | 231 |
| fVar43 | (register, 0x50e4, 4) | ? | — | 916 | 954 | 38 |
| uVar42 | (register, 0x50a8, 4) | ? | — | 5317 | 11275 | 5958 |
| bVar41 | (register, 0x50a5, 1) | ? | — | 2308 | 5217 | 2909 |
| uVar40 | (register, 0x50a4, 4) | ? | — | 11305 | 11371 | 66 |
| bVar39 | (register, 0x50a4, 1) | ? | — | 2308 | 5213 | 2905 |
| uVar38 | (register, 0x50a0, 4) | ? | — | 11304 | 11370 | 66 |
| uVar37 | (register, 0x50a0, 4) | ? | — | 5183 | 11273 | 6090 |
| RVar36 | (unique, 0x10000e1a, 4) | ? | — | 6958 | 11309 | 4351 |
| RVar36 | (unique, 0x10000ea2, 4) | ? | — | 6958 | 11327 | 4369 |
| RVar36 | (register, 0x50a0, 4) | ? | — | 1142 | 6958 | 5816 |
| fVar35 | (register, 0x50a0, 4) | ? | — | 958 | 980 | 22 |
| uVar34 | (register, 0x508c, 4) | ? | — | 2244 | 11276 | 9032 |
| uVar33 | (register, 0x4800, 4) | ? | — | 3598 | 11270 | 7672 |
| uVar33 | (register, 0x5080, 4) | ? | — | 2241 | 5278 | 3037 |
| iVar32 | (register, 0x506c, 4) | ? | — | 2250 | 11362 | 9112 |
| iVar30 | (register, 0x5068, 4) | ? | — | 2249 | 11361 | 9112 |
| aVar31 | (register, 0x5068, 4) | ? | — | 2347 | 4713 | 2366 |
| iVar29 | (register, 0x5064, 4) | ? | — | 2248 | 11360 | 9112 |
| fVar28 | (register, 0x5060, 4) | ? | — | 1842 | 2062 | 220 |
| fVar28 | (register, 0x5064, 4) | ? | — | 330 | 902 | 572 |
| fVar28 | (register, 0x5068, 4) | ? | — | 2225 | 2237 | 12 |
| uVar27 | (register, 0x5060, 4) | ? | — | 4584 | 11363 | 6779 |
| iVar26 | (register, 0x5060, 4) | ? | — | 2247 | 11359 | 9112 |
| RVar25 | (register, 0x5060, 4) | ? | — | 1173 | 6913 | 5740 |
| RVar25 | (register, 0x5060, 4) | ? | — | 1110 | 6913 | 5803 |
| RVar25 | (register, 0x5060, 4) | ? | — | 977 | 6913 | 5936 |
| fVar24 | (register, 0x5040, 4) | ? | — | 1847 | 2062 | 215 |
| fVar24 | (register, 0x5060, 4) | ? | — | 329 | 901 | 572 |
| fVar24 | (register, 0x5064, 4) | ? | — | 2224 | 2236 | 12 |
| RVar23 | (unique, 0x10000e12, 4) | ? | — | 6879 | 11307 | 4428 |
| RVar23 | (unique, 0x10000e9e, 4) | ? | — | 6879 | 11326 | 4447 |
| RVar23 | (register, 0x5040, 4) | ? | — | 1116 | 6879 | 5763 |
| RVar22 | (unique, 0x10000e16, 4) | ? | — | 11052 | 11308 | 256 |
| RVar22 | (unique, 0x10000eda, 4) | ? | — | 11052 | 11340 | 288 |
| RVar22 | (register, 0x5020, 4) | ? | — | 1121 | 11052 | 9931 |
| position | (VARIABLE, 0x0, 12) | ? | — | 2465 | 2468 | 3 |
| uVar21 | (unique, 0x23700, 8) | ? | — | 1410 | 11367 | 9957 |
| uVar21 | (register, 0x5000, 8) | ? | — | 3741 | 3911 | 170 |
| uVar21 | (register, 0x5000, 8) | ? | — | 3819 | 3911 | 92 |
| uVar21 | (register, 0x5000, 8) | ? | — | 2395 | 3911 | 1516 |
| UniqueID | (register, 0x4000, 4) | ? | — | 511 | 511 | 0 |
| fVar20 | (unique, 0x176400, 4) | ? | — | 1154 | 1155 | 1 |
| fVar20 | (register, 0x5000, 4) | ? | — | 796 | 858 | 62 |
| fVar20 | (register, 0x506c, 4) | ? | — | 2226 | 2238 | 12 |
| fVar20 | (register, 0x5080, 4) | ? | — | 1948 | 1985 | 37 |
| fVar20 | (register, 0x5080, 4) | ? | — | 2011 | 2025 | 14 |
| fVar19 | (register, 0x5000, 4) | ? | — | 494 | 514 | 20 |
| fVar19 | (register, 0x5000, 4) | ? | — | 468 | 6776 | 6308 |
| fVar19 | (register, 0x5000, 4) | ? | — | 442 | 6776 | 6334 |
| fVar19 | (register, 0x5000, 4) | ? | — | 6776 | 6777 | 1 |
| fVar19 | (register, 0x5000, 4) | ? | — | 789 | 879 | 90 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1254 | 2226 | 972 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1241 | 1254 | 13 |
| fVar19 | (register, 0x5004, 4) | ? | — | 982 | 6961 | 5979 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1806 | 2062 | 256 |
| fVar19 | (register, 0x5080, 4) | ? | — | 1177 | 6961 | 5784 |
| fVar19 | (register, 0x5080, 4) | ? | — | 1114 | 6961 | 5847 |
| radius | (register, 0x50c0, 4) | ? | — | 899 | 936 | 37 |
| fVar18 | (register, 0x5000, 4) | ? | — | 326 | 923 | 597 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1811 | 2062 | 251 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1566 | 1576 | 10 |
| fVar18 | (register, 0x5060, 4) | ? | — | 2223 | 2235 | 12 |
| targetPos | (VARIABLE, 0x10, 12) | ? | — | 2477 | 2480 | 3 |
| clipIfColliding | (register, 0x4008, 1) | ? | — | — | — | — |
| uVar17 | (unique, 0x10000e96, 8) | ? | — | 3448 | 11325 | 7877 |
| uVar17 | (register, 0x4068, 8) | ? | — | 2339 | 3448 | 1109 |
| uVar17 | (register, 0x4068, 8) | ? | — | 2339 | 3448 | 1109 |
| brightness | (register, 0x50e0, 4) | ? | — | 2009 | 2010 | 1 |
| pfVar16 | (unique, 0x1a5b00, 8) | ? | — | 1540 | 11225 | 9685 |
| pfVar16 | (unique, 0x10000e86, 8) | ? | — | 3412 | 11323 | 7911 |
| pfVar16 | (unique, 0x10000e8e, 8) | ? | — | 3412 | 11324 | 7912 |
| pfVar16 | (register, 0x4060, 8) | ? | — | 3412 | 11352 | 7940 |
| pVecEllipseCentre | (register, 0x4018, 8) | ? | — | 11154 | 11294 | 140 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 1403 | 6840 | 5437 |
| uVar15 | (unique, 0x1000056e, 4) | ? | — | 5057 | 11271 | 6214 |
| uVar15 | (register, 0x4060, 4) | ? | — | 1581 | 7249 | 5668 |
| uVar15 | (register, 0x40d8, 4) | ? | — | 987 | 11344 | 10357 |
| uVar15 | (register, 0x40d8, 4) | ? | — | 6839 | 6840 | 1 |
| uVar15 | (register, 0x5088, 4) | ? | — | 2243 | 7055 | 4812 |
| doGroundLight | (register, 0x4010, 1) | ? | — | 1785 | 1785 | 0 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 3350 | 11216 | 7866 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 3350 | 11143 | 7793 |
| pRVar14 | (unique, 0x10000e46, 8) | ? | — | 3321 | 11315 | 7994 |
| pRVar14 | (unique, 0x10000e4e, 8) | ? | — | 3321 | 11316 | 7995 |
| pRVar14 | (register, 0x4048, 8) | ? | — | 3321 | 11247 | 7926 |
| pRVar14 | (register, 0x4050, 8) | ? | — | 3350 | 11221 | 7871 |
| pVecEllipseSide | (register, 0x4028, 8) | ? | — | 11162 | 11165 | 3 |
| pfVar13 | (unique, 0x1a5b00, 8) | ? | — | 1533 | 11224 | 9691 |
| pfVar13 | (unique, 0x10000e56, 8) | ? | — | 3327 | 11317 | 7990 |
| pfVar13 | (unique, 0x10000e5e, 8) | ? | — | 3327 | 11318 | 7991 |
| pfVar13 | (unique, 0x10000e66, 8) | ? | — | 3327 | 11319 | 7992 |
| pfVar13 | (unique, 0x10000e6e, 8) | ? | — | 3327 | 11320 | 7993 |
| pfVar13 | (unique, 0x10000e76, 8) | ? | — | 3377 | 11321 | 7944 |
| pfVar13 | (unique, 0x10000e7e, 8) | ? | — | 3377 | 11322 | 7945 |
| pfVar13 | (register, 0x4048, 8) | ? | — | 2387 | 3327 | 940 |
| pfVar13 | (register, 0x4058, 8) | ? | — | 3377 | 11350 | 7973 |
| pVecEllipseForward | (register, 0x4020, 8) | ? | — | 11157 | 11160 | 3 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 1548 | 11366 | 9818 |
| uVar12 | (register, 0x4040, 8) | ? | — | 1548 | 11225 | 9677 |
| uVar12 | (register, 0x4040, 8) | ? | — | 3274 | 11222 | 7948 |
| uVar12 | (register, 0x4040, 8) | ? | — | 1494 | 3276 | 1782 |
| uVar12 | (register, 0x4040, 8) | ? | — | 2149 | 11325 | 9176 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1213 | 11212 | 9999 |
| topRadius | (stack, 0x0, 4) | ? | — | 892 | 1346 | 454 |
| bFromScript | (register, 0x4030, 1) | ? | — | — | — | — |
| lVar10 | (unique, 0x23700, 8) | ? | — | 1250 | 11214 | 9964 |
| lVar10 | (register, 0x4040, 8) | ? | — | 2392 | 3280 | 888 |
| lVar10 | (register, 0x4040, 8) | ? | — | 996 | 3280 | 2284 |
| lVar10 | (register, 0x4040, 8) | ? | — | 2385 | 3280 | 895 |
| lVar10 | (register, 0x4040, 8) | ? | — | 2398 | 3280 | 882 |
| lVar10 | (register, 0x4040, 8) | ? | — | 2402 | 3280 | 878 |
| lVar10 | (register, 0x4040, 8) | ? | — | 1133 | 11207 | 10074 |
| Red | (register, 0x4020, 1) | ? | — | 2062 | 3136 | 1074 |
| normalY | (stack, 0x10, 4) | ? | — | — | — | — |
| normalX | (stack, 0x8, 4) | ? | — | — | — | — |
| numVerts | (unique, 0x10000ece, 4) | ? | — | 11048 | 11337 | 289 |
| numVerts | (unique, 0x10000ed2, 4) | ? | — | 11048 | 11338 | 290 |
| numVerts | (unique, 0x10000ed6, 4) | ? | — | 11048 | 11339 | 291 |
| numVerts | (register, 0x4008, 4) | ? | — | 1649 | 11338 | 9689 |
| pvVar9 | (register, 0x4000, 8) | ? | — | 1649 | 1650 | 1 |
| bVar8 | (unique, 0x2400, 1) | ? | — | 1462 | 1463 | 1 |
| bVar8 | (register, 0x4000, 1) | ? | — | 204 | 209 | 5 |
| normalZ | (stack, 0x18, 4) | ? | — | — | — | — |
| IVar7 | (unique, 0x10000eae, 4) | ? | — | 10989 | 11329 | 340 |
| IVar7 | (unique, 0x10000eb2, 4) | ? | — | 10989 | 11330 | 341 |
| IVar7 | (unique, 0x10000eb6, 4) | ? | — | 10989 | 11331 | 342 |
| IVar7 | (unique, 0x10000eba, 4) | ? | — | 10989 | 11332 | 343 |
| uVar6 | (unique, 0x10000e0a, 8) | ? | — | 11306 | 11328 | 22 |
| uVar5 | (unique, 0x10000713, 4) | ? | — | 5213 | 11274 | 6061 |
| RVar4 | (unique, 0x10000669, 2) | ? | — | 1287 | 7235 | 5948 |
| uVar3 | (unique, 0x3c900, 8) | ? | — | 1492 | 2699 | 1207 |
| uVar3 | (unique, 0x3c900, 8) | ? | — | 1479 | 2699 | 1220 |
| uVar3 | (unique, 0x10000e3e, 8) | ? | — | 2699 | 11314 | 8615 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2698 | 11191 | 8493 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2696 | 11300 | 8604 |
| pCVar2 | (unique, 0x10000e1e, 8) | ? | — | 2696 | 11310 | 8614 |
| pCVar2 | (unique, 0x10000e26, 8) | ? | — | 2696 | 11311 | 8615 |
| pCVar2 | (unique, 0x10000e2e, 8) | ? | — | 2698 | 11312 | 8614 |
| pCVar2 | (unique, 0x10000e36, 8) | ? | — | 2698 | 11313 | 8615 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2357 | 11354 | 8997 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8580 | 8580 | 0 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8580 | 8581 | 1 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8581 | 8582 | 1 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8582 | 8583 | 1 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8583 | 8619 | 36 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8584 | 8619 | 35 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8584 | 8585 | 1 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8585 | 8586 | 1 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8586 | 8587 | 1 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8587 | 8588 | 1 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8588 | 8589 | 1 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8589 | 8589 | 0 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8579 | 8591 | 12 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 4276 | 8619 | 4343 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8592 | 8617 | 25 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8593 | 8594 | 1 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8594 | 8617 | 23 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8595 | 8617 | 22 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | ? | — | 8595 | 8595 | 0 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9611 | 9611 | 0 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9611 | 9612 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9612 | 9613 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9613 | 9614 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9614 | 9649 | 35 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9615 | 9649 | 34 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9615 | 9616 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9616 | 9617 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9617 | 9618 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9618 | 9619 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9619 | 9620 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9620 | 9651 | 31 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9639 | 9651 | 12 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9621 | 9651 | 30 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9621 | 9650 | 29 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9622 | 9650 | 28 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9622 | 9627 | 5 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9627 | 9628 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9628 | 9629 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9629 | 9630 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9623 | 9649 | 26 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9623 | 9648 | 25 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9624 | 9625 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 9625 | 9648 | 23 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1774 | 9648 | 7874 |
| local_408 | (register, 0x5000, 4) | ? | — | 2472 | 8750 | 6278 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8745 | 8745 | 0 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8745 | 8746 | 1 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8746 | 8747 | 1 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8747 | 8748 | 1 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8748 | 8783 | 35 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8749 | 8783 | 34 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8749 | 8749 | 0 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8750 | 8751 | 1 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8751 | 8752 | 1 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8752 | 8753 | 1 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8753 | 8754 | 1 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 872 | 8784 | 7912 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8755 | 8784 | 29 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8756 | 8784 | 28 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8756 | 8783 | 27 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8757 | 8782 | 25 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8758 | 8759 | 1 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8759 | 8782 | 23 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8760 | 8782 | 22 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | ? | — | 8760 | 8760 | 0 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9447 | 9447 | 0 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9447 | 9448 | 1 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9448 | 9449 | 1 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9449 | 9450 | 1 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9450 | 9485 | 35 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9451 | 9485 | 34 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9451 | 9452 | 1 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9452 | 9453 | 1 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9453 | 9454 | 1 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9454 | 9455 | 1 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9455 | 9456 | 1 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9456 | 9487 | 31 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9475 | 9476 | 1 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9476 | 9487 | 11 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9457 | 9487 | 30 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9457 | 9486 | 29 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9458 | 9486 | 28 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9458 | 9463 | 5 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9463 | 9464 | 1 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9464 | 9465 | 1 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9465 | 9466 | 1 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9459 | 9485 | 26 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9459 | 9484 | 25 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9460 | 9461 | 1 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 9461 | 9484 | 23 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 1754 | 9484 | 7730 |
| local_418 | (register, 0x5000, 4) | ? | — | 2476 | 8628 | 6152 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8621 | 8621 | 0 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8621 | 8622 | 1 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8622 | 8623 | 1 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8623 | 8624 | 1 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8624 | 8659 | 35 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8625 | 8659 | 34 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8625 | 8626 | 1 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8626 | 8627 | 1 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8627 | 8627 | 0 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8628 | 8629 | 1 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8629 | 8630 | 1 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 851 | 8660 | 7809 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8631 | 8660 | 29 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8632 | 8660 | 28 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8632 | 8659 | 27 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8633 | 8658 | 25 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8634 | 8635 | 1 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8635 | 8658 | 23 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8636 | 8658 | 22 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | ? | — | 8636 | 8636 | 0 |
| local_3e8 | (register, 0x5020, 4) | ? | — | 412 | 8956 | 8544 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | ? | — | 8956 | 8991 | 35 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | ? | — | 8957 | 8991 | 34 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | ? | — | 8957 | 8958 | 1 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | ? | — | 8958 | 8959 | 1 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | ? | — | 8959 | 8960 | 1 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | ? | — | 8960 | 8961 | 1 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | ? | — | 8961 | 8962 | 1 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | ? | — | 8962 | 8992 | 30 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | ? | — | 8963 | 8992 | 29 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | ? | — | 8964 | 8992 | 28 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | ? | — | 8964 | 8991 | 27 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | ? | — | 8965 | 8990 | 25 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | ? | — | 8966 | 8967 | 1 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | ? | — | 8967 | 8990 | 23 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | ? | — | 8968 | 8990 | 22 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | ? | — | 8968 | 8968 | 0 |
| local_3f8 | (unique, 0x10000ea6, 8) | ? | — | 8886 | 11328 | 2442 |
| local_3f8 | (stack, 0xfffffffffffffc08, 8) | ? | — | 8875 | 11261 | 2386 |
| local_3f8 | (stack, 0xfffffffffffffc08, 8) | ? | — | 8875 | 8876 | 1 |
| local_3f8 | (stack, 0xfffffffffffffc08, 8) | ? | — | 8876 | 8877 | 1 |
| local_3f8 | (stack, 0xfffffffffffffc08, 8) | ? | — | 8877 | 8878 | 1 |
| local_3f8 | (stack, 0xfffffffffffffc08, 8) | ? | — | 8878 | 8879 | 1 |
| local_3f8 | (stack, 0xfffffffffffffc08, 8) | ? | — | 8879 | 8880 | 1 |
| local_3f8 | (stack, 0xfffffffffffffc08, 8) | ? | — | 8880 | 8910 | 30 |
| local_3f8 | (stack, 0xfffffffffffffc08, 8) | ? | — | 8881 | 8910 | 29 |
| local_3f8 | (stack, 0xfffffffffffffc08, 8) | ? | — | 8882 | 8910 | 28 |
| local_3f8 | (stack, 0xfffffffffffffc08, 8) | ? | — | 8882 | 8883 | 1 |
| local_3f8 | (stack, 0xfffffffffffffc08, 8) | ? | — | 8883 | 8884 | 1 |
| local_3f8 | (stack, 0xfffffffffffffc08, 8) | ? | — | 8884 | 8885 | 1 |
| local_3f8 | (stack, 0xfffffffffffffc08, 8) | ? | — | 8885 | 8885 | 0 |
| local_3f8 | (stack, 0xfffffffffffffc08, 8) | ? | — | 11287 | 11306 | 19 |
| local_3f8 | (stack, 0xfffffffffffffc08, 8) | ? | — | 8886 | 8886 | 0 |
| local_3d8 | (register, 0x5000, 4) | ? | — | 336 | 9078 | 8742 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 409 | 9079 | 8670 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 9079 | 9114 | 35 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 9080 | 9114 | 34 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 9080 | 9081 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 9081 | 9082 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 9082 | 9083 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 9083 | 9084 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 9084 | 9085 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 9085 | 9115 | 30 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 9086 | 9115 | 29 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 9087 | 9115 | 28 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 1229 | 9114 | 7885 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 9088 | 9113 | 25 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 9089 | 9090 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 9090 | 9113 | 23 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 9091 | 9113 | 22 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 9091 | 9091 | 0 |
| local_390 | (register, 0x5000, 4) | ? | — | 82 | 9282 | 9200 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 151 | 9283 | 9132 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 325 | 9284 | 8959 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 409 | 9285 | 8876 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 9285 | 9320 | 35 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 9286 | 9320 | 34 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 9286 | 9287 | 1 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 9287 | 9288 | 1 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 9288 | 9289 | 1 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 9289 | 9290 | 1 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 9290 | 9291 | 1 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 9291 | 9321 | 30 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 9292 | 9321 | 29 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 9293 | 9321 | 28 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 9293 | 9320 | 27 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 9294 | 9319 | 25 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 9295 | 9296 | 1 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 9296 | 9319 | 23 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 9297 | 9319 | 22 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | ? | — | 9297 | 9297 | 0 |
| local_3c0 | (stack, 0xfffffffffffffc40, 8) | ? | — | 9200 | 9200 | 0 |
| local_3c0 | (stack, 0xfffffffffffffc40, 8) | ? | — | 9200 | 9201 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 8) | ? | — | 9201 | 11257 | 2056 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9406 | 9406 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9406 | 9407 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9407 | 9408 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9408 | 9409 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9409 | 9444 | 35 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9410 | 9444 | 34 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9410 | 9411 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9411 | 9412 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9412 | 9413 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9413 | 9414 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9414 | 9415 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9415 | 9446 | 31 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9434 | 9435 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9435 | 9446 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9416 | 9446 | 30 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9416 | 9445 | 29 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9417 | 9445 | 28 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9417 | 9422 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9422 | 9423 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9423 | 9424 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9424 | 9425 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9418 | 9444 | 26 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9418 | 9443 | 25 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9419 | 9420 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9420 | 9443 | 23 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1724 | 9443 | 7719 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9488 | 9488 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9488 | 9489 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9489 | 9490 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9490 | 9491 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9491 | 9526 | 35 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9492 | 9526 | 34 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9492 | 9493 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9493 | 9494 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9494 | 9495 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9495 | 9496 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9496 | 9497 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9497 | 9528 | 31 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9516 | 9517 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9517 | 9528 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9498 | 9528 | 30 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9498 | 9527 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9499 | 9527 | 28 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9499 | 9504 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9504 | 9505 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9505 | 9506 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9506 | 9507 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9500 | 9526 | 26 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9500 | 9525 | 25 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9501 | 9502 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9502 | 9525 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1759 | 9525 | 7766 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9655 | 9657 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9657 | 9697 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9697 | 11258 | 1561 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9658 | 9697 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9658 | 9659 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9659 | 9694 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9660 | 9694 | 34 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9660 | 9661 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9661 | 9662 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9662 | 9663 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9663 | 9664 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9664 | 9665 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9665 | 9696 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9684 | 9696 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9666 | 9696 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9666 | 9695 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9667 | 9695 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9667 | 9672 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9672 | 9673 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9673 | 9674 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9674 | 9675 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9668 | 9694 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9668 | 9693 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9669 | 9670 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9670 | 9693 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8869 | 11291 | 2422 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9671 | 9671 | 0 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9529 | 9529 | 0 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9529 | 9530 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9530 | 9531 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9531 | 9532 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9532 | 9567 | 35 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9533 | 9567 | 34 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9533 | 9534 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9534 | 9535 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9535 | 9536 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9536 | 9537 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9537 | 9538 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9538 | 9569 | 31 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9557 | 9558 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9558 | 9569 | 11 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9539 | 9569 | 30 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9539 | 9568 | 29 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9540 | 9568 | 28 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9540 | 9545 | 5 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9545 | 9546 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9546 | 9547 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9547 | 9548 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9541 | 9567 | 26 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9541 | 9566 | 25 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9542 | 9543 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 9543 | 9566 | 23 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 1729 | 9566 | 7837 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9570 | 9570 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9570 | 9571 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9571 | 9572 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9572 | 9573 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9573 | 9608 | 35 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9574 | 9608 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9574 | 9575 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9575 | 9576 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9576 | 9577 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9577 | 9578 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9578 | 9579 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9579 | 9610 | 31 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9598 | 9599 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9599 | 9610 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9580 | 9610 | 30 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9580 | 9609 | 29 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9581 | 9609 | 28 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9581 | 9586 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9586 | 9587 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9587 | 9588 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9588 | 9589 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9582 | 9608 | 26 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9582 | 9607 | 25 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9583 | 9584 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9584 | 9607 | 23 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1734 | 9607 | 7873 |
| local_b0 | (register, 0x5000, 4) | ? | — | 82 | 9740 | 9658 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9740 | 9741 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 326 | 9742 | 9416 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 412 | 9743 | 9331 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9743 | 9778 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9744 | 9778 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9744 | 9745 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9745 | 9746 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9746 | 9747 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9747 | 9748 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9748 | 9749 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 921 | 11307 | 10386 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9768 | 9780 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9750 | 9780 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9750 | 11326 | 1576 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9751 | 9779 | 28 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9751 | 9756 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9756 | 9757 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9757 | 9758 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9758 | 9759 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9752 | 9778 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9752 | 9777 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9753 | 9754 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9754 | 9777 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9755 | 9777 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9755 | 9755 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| position | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| UniqueID | typedef Int32 sdword | 1 |
| radius | float | 1 |
| targetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| clipIfColliding | typedef bool8 uchar | 1 |
| brightness | float | 1 |
| pVecEllipseCentre | CVector * | 1 |
| doGroundLight | typedef bool8 uchar | 1 |
| pVecEllipseSide | CVector * | 1 |
| pVecEllipseForward | CVector * | 1 |
| topRadius | float | 1 |
| bFromScript | bool | 1 |
| normalY | float | 1 |
| normalX | float | 1 |
| normalZ | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar36 | (register, 0x50a0, 4) | 0x796280 | FLOAT_SUB@0x7962a0 |
| RVar25 | (register, 0x5060, 4) | 0x796280 | STORE@0x7962c0 |
| RVar23 | (register, 0x5040, 4) | 0x796280 | FLOAT_SUB@0x796280 |
| RVar22 | (register, 0x5020, 4) | 0x796280 | FLOAT_SUB@0x796284 |
| uVar21 | (register, 0x5000, 8) | 0x796280 | SUBPIECE@0x7962c0 |
| fVar19 | (register, 0x5000, 4) | 0x795fc8 | FLOAT_MULT@0x795fd0, FLOAT_MULT@0x795fd0, FLOAT_MULT@0x795fd8, FLOAT_MULT@0x795fdc, FLO... |
| fVar19 | (register, 0x5080, 4) | 0x796280 | STORE@0x7962c4 |
| uVar17 | (register, 0x4068, 8) | 0x7963f0 | INT_SUB@0x796438 |
| pfVar16 | (register, 0x4060, 8) | 0x7963f0 | PTRADD@0x7963f4, PTRADD@0x7963f4, CAST@0x7963f4 |
| uVar15 | (register, 0x40d8, 4) | 0x7960d4 | CAST@0x79611c, INT_LESS@0x7961cc, BRANCHIND@0x7961e4, INT_NOTEQUAL@0x7962ec, INT_ADD@0x... |
| pRVar14 | (register, 0x4048, 8) | 0x796480 | PTRADD@0x7964b4, PTRSUB@0x7964b4 |
| pRVar14 | (register, 0x4050, 8) | 0x7963f0 | PTRADD@0x7963f8, PTRADD@0x7963fc, PTRADD@0x796400, PTRSUB@0x796444, PTRADD@0x796448 |
| pfVar13 | (register, 0x4048, 8) | 0x796208 | STORE@0x796208 |
| pfVar13 | (register, 0x4058, 8) | 0x7963f0 | PTRADD@0x7963f0, PTRADD@0x7963f0, CAST@0x7963f0 |
| uVar12 | (register, 0x4040, 8) | 0x796480 | PTRADD@0x796484, PTRADD@0x796488, INT_ADD@0x79648c |
| uVar12 | (register, 0x4040, 8) | 0x79645c | PTRADD@0x796474, MULTIEQUAL@0x796480 |
| lVar10 | (register, 0x4040, 8) | 0x796208 | INT_MULT@0x796214 |
| numVerts | (unique, 0x10000ed6, 4) | 0x7960d4 | COPY@0x7960d4 |
| IVar7 | (unique, 0x10000eba, 4) | 0x796374 | COPY@0x796374 |
| uVar3 | (unique, 0x3c900, 8) | 0x7963a8 | INT_LESS@0x7963b0, INT_AND@0x7963bc, INT_EQUAL@0x796454 |
| pCVar2 | (unique, 0x3b500, 8) | 0x795f34 | PTRSUB@0x795f38, PTRSUB@0x795f38, PTRSUB@0x795f40 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7965d8 | PTRSUB@0x7965dc, PTRSUB@0x7965dc |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | 0x7960d4 | INDIRECT@0x7960e4 |
| local_428 | (stack, 0xfffffffffffffbdc, 8) | 0x7964f8 | INDIRECT@0x796664 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7960d4 | INDIRECT@0x7960e4 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x79621c | INDIRECT@0x796250, MULTIEQUAL@0x796280 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x796280 | INDIRECT@0x7962cc |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7964f8 | FLOAT_SUB@0x796558 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | 0x7960d4 | INDIRECT@0x7960e4 |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | 0x796280 | INDIRECT@0x7962cc |
| local_408 | (stack, 0xfffffffffffffbf8, 4) | 0x7964f8 | INDIRECT@0x796664 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x7960d4 | INDIRECT@0x7960e4 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x79621c | INDIRECT@0x796250, MULTIEQUAL@0x796280 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x796280 | INDIRECT@0x7962cc |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x7964f8 | FLOAT_SUB@0x796540 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | 0x7960d4 | INDIRECT@0x7960e4 |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | 0x796280 | INDIRECT@0x7962cc |
| local_418 | (stack, 0xfffffffffffffbe8, 4) | 0x7964f8 | INDIRECT@0x796664 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | 0x7960d4 | INDIRECT@0x7960e4 |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | 0x796280 | INDIRECT@0x7962cc |
| local_3e8 | (stack, 0xfffffffffffffc18, 4) | 0x7964f8 | INDIRECT@0x796664 |
| local_3f8 | (stack, 0xfffffffffffffc08, 8) | 0x796280 | INDIRECT@0x7962cc |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | 0x7960d4 | INDIRECT@0x7960e4 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | 0x796280 | INDIRECT@0x7962cc |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | 0x7964f8 | INDIRECT@0x796664 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | 0x7960d4 | INDIRECT@0x7960e4 |
| local_390 | (stack, 0xfffffffffffffc70, 4) | 0x796280 | INDIRECT@0x7962cc |
| local_390 | (stack, 0xfffffffffffffc70, 4) | 0x7964f8 | INDIRECT@0x796664 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7960d4 | INDIRECT@0x7960e4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x79621c | INDIRECT@0x796250, MULTIEQUAL@0x796280 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x796280 | INDIRECT@0x7962cc |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7964f8 | FLOAT_SUB@0x796520 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7960d4 | INDIRECT@0x7960e4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x79621c | INDIRECT@0x796250, MULTIEQUAL@0x796280 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x796280 | INDIRECT@0x7962cc |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7964f8 | FLOAT_SUB@0x796544 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x795ef8 | INDIRECT@0x795f74 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7960d4 | INDIRECT@0x7960e4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x79621c | INDIRECT@0x796250, MULTIEQUAL@0x796280 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x796280 | INDIRECT@0x7962cc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7964f8 | SUBPIECE@0x796508, SUBPIECE@0x796508, SUBPIECE@0x79650c, SUBPIECE@0x796514, SUBPIECE@0x... |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x7960d4 | INDIRECT@0x7960e4 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x79621c | INDIRECT@0x796250, MULTIEQUAL@0x796280 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x796280 | INDIRECT@0x7962cc |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x7964f8 | FLOAT_SUB@0x796524 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7960d4 | INDIRECT@0x7960e4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x79621c | INDIRECT@0x796250, MULTIEQUAL@0x796280 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x796280 | INDIRECT@0x7962cc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7964f8 | FLOAT_SUB@0x796528 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7960d4 | INDIRECT@0x7960e4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x79621c | INDIRECT@0x796250, MULTIEQUAL@0x796280 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x796280 | INDIRECT@0x7962cc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7964f8 | INDIRECT@0x796664 |

### SSA Def-Use Graph

Nodes: 488 | Edges: 1180

## Decompiler AST

Nodes: 3112 | Edges: 3111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x795e04 | — |
| block_1 | BlockNode | B1 | 0x795ee8 | — |
| block_2 | BlockNode | B2 | 0x795ef8 | — |
| block_3 | BlockNode | B3 | 0x795f34 | — |
| block_4 | BlockNode | B4 | 0x795f34 | — |
| block_5 | BlockNode | B5 | 0x795fc4 | — |
| block_6 | BlockNode | B6 | 0x795fc8 | — |
| block_7 | BlockNode | B7 | 0x7960d4 | — |
| block_8 | BlockNode | B8 | 0x7961d0 | — |
| block_9 | BlockNode | B9 | 0x796200 | — |
| block_10 | BlockNode | B10 | 0x7961f4 | — |
| block_11 | BlockNode | B11 | 0x7961e8 | — |
| block_12 | BlockNode | B12 | 0x796208 | — |
| block_13 | BlockNode | B13 | 0x79621c | — |
| block_14 | BlockNode | B14 | 0x796240 | — |
| block_15 | BlockNode | B15 | 0x796280 | — |
| block_16 | BlockNode | B16 | 0x796324 | — |
| block_17 | BlockNode | B17 | 0x796354 | — |
| block_18 | BlockNode | B18 | 0x796374 | — |
| block_19 | BlockNode | B19 | 0x796394 | — |
| block_20 | BlockNode | B20 | 0x7963a4 | — |
| block_21 | BlockNode | B21 | 0x7963a8 | — |
| block_22 | BlockNode | B22 | 0x7963a8 | — |
| block_23 | BlockNode | B23 | 0x7963bc | — |
| block_24 | BlockNode | B24 | 0x7963c4 | — |
| block_25 | BlockNode | B25 | 0x7963f0 | — |
| block_26 | BlockNode | B26 | 0x796454 | — |
| block_27 | BlockNode | B27 | 0x7963b4 | — |
| block_28 | BlockNode | B28 | 0x79645c | — |
| block_29 | BlockNode | B29 | 0x796480 | — |
| block_30 | BlockNode | B30 | 0x7964bc | — |
| block_31 | BlockNode | B31 | 0x7964c8 | — |
| block_32 | BlockNode | B32 | 0x7964e0 | — |
| block_33 | BlockNode | B33 | 0x7964f8 | — |
| block_34 | BlockNode | B34 | 0x796568 | — |
| block_35 | BlockNode | B35 | 0x796598 | — |
| block_36 | BlockNode | B36 | 0x7965b4 | — |
| block_37 | BlockNode | B37 | 0x7965d8 | — |
| block_38 | BlockNode | B38 | 0x7965d8 | — |
| block_39 | BlockNode | B39 | 0x796600 | — |
| block_40 | BlockNode | B40 | 0x796668 | — |
| stmt_0 | StmtNode | assignment | 0x795e04 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x795e04 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x795e04 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x795e04 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x795e04 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x795e04 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x795e50 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x795e54 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x795e58 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x795e5c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc70, 8) | — | — |
| stmt_20 | StmtNode | call | 0x795e84 | 10 |
| expr_21 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x795e84 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffbd8, 4) (stack, 0xfffffffffffffbd8, 4), (const, 0x7f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x795e84 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffbdc, 8) (stack, 0xfffffffffffffbdc, 8), (const, 0x7f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x795e84 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffbe8, 4) (stack, 0xfffffffffffffbe8, 4), (const, 0x7f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x795e84 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffbec, 4) (stack, 0xfffffffffffffbec, 4), (const, 0x7f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x795e84 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffbf0, 4) (stack, 0xfffffffffffffbf0, 4), (const, 0x7f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x795e84 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffbf8, 4) (stack, 0xfffffffffffffbf8, 4), (const, 0x7f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x795e84 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffbfc, 4) (stack, 0xfffffffffffffbfc, 4), (const, 0x7f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x795e84 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffc00, 4) (stack, 0xfffffffffffffc00, 4), (const, 0x7f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x795e84 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffc40, 8) (stack, 0xfffffffffffffc40, 8), (const, 0x7f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x795e84 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x7f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x795e84 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffc70, 4) (register, 0x5000, 4), (const, 0x7f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x795e84 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffc74, 4) (register, 0x5020, 4), (const, 0x7f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x795e84 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffc78, 4) (register, 0x5040, 4), (const, 0x7f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x795e84 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x7f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x795e84 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x7f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x795e84 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x7f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x795e84 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x7f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x795e84 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x7f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x795e84 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x7f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x795e84 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x7f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x795e84 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4), (const, 0x7f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x795e84 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5040, 4), (const, 0x7f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x795e84 | 33 |
| expr_67 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x7f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x795e84 | 34 |
| expr_69 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x795e84 | 35 |
| expr_71 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x7f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x795e84 | 36 |
| expr_73 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x7f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x795e84 | 37 |
| expr_75 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x7f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x795e98 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (stack, 0xfffffffffffffc70, 4), (const, 0x40400000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x795e98 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x795e9c | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (stack, 0xfffffffffffffc74, 4), (const, 0x40400000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x795e9c | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x795ea0 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x40400000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x795ea0 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x795ea4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x795ea8 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x795eac | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc40, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x795eb0 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc38, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x795ec4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x795ec4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x795ec4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | call | 0x795ee0 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_104 | StmtNode | assignment | 0x795ee0 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffbd8, 4) (stack, 0xfffffffffffffbd8, 4), (const, 0xcc, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x795ee0 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffbdc, 8) (stack, 0xfffffffffffffbdc, 8), (const, 0xcc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x795ee0 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffbe8, 4) (stack, 0xfffffffffffffbe8, 4), (const, 0xcc, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x795ee0 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffbec, 4) (stack, 0xfffffffffffffbec, 4), (const, 0xcc, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x795ee0 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffbf0, 4) (stack, 0xfffffffffffffbf0, 4), (const, 0xcc, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x795ee0 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffbf8, 4) (stack, 0xfffffffffffffbf8, 4), (const, 0xcc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x795ee0 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffbfc, 4) (stack, 0xfffffffffffffbfc, 4), (const, 0xcc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x795ee0 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffc00, 4) (stack, 0xfffffffffffffc00, 4), (const, 0xcc, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x795ee0 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffc40, 8) (stack, 0xfffffffffffffc40, 8), (const, 0xcc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x795ee0 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0xcc, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x795ee0 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffc70, 4) (stack, 0xfffffffffffffc70, 4), (const, 0xcc, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x795ee0 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0xcc, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x795ee0 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0xcc, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x795ee0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xcc, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x795ee0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xcc, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x795ee0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xcc, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x795ee0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xcc, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x795ee0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xcc, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x795ee0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xcc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x795ee0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xcc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x795ee0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5040, 4), (const, 0xcc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x795ee0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xcc, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x795ee0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xcc, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x795ee0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xcc, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x795ee0 | 76 |
| expr_153 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0xcc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x795ee0 | 77 |
| expr_155 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xcc, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x795ee0 | 78 |
| expr_157 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0xcc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x795ee0 | 79 |
| expr_159 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xcc, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x795ee0 | 80 |
| expr_161 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xcc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x795ee0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000ede, 8) (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x795ee4 | 82 |
| expr_165 | ExprNode | None (ram, 0x795ef8, 1), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x795ef0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xfffffffffffffc48, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x795ef4 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffc40, 4) (stack, 0xfffffffffffffc40, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x795ef4 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffc44, 4) (stack, 0xfffffffffffffc40, 8), (const, 0x4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x795ef4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x795ef4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xfffffffffffffc40, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x795ef4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xfffffffffffffc44, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x795ef8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x795ef8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x795f20 | 91 |
| expr_183 | ExprNode | (unique, 0x10000725, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x795f20 | 92 |
| expr_185 | ExprNode | (unique, 0x1000080d, 8) (unique, 0x10000725, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x795f20 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000080d, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x795f2c | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x795f30 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x795f34 | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x795f34 | 97 |
| expr_195 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000e2e, 8), (unique, 0x10000e36, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x795f34 | 98 |
| expr_197 | ExprNode | (unique, 0x10000e2e, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x795f34 | 99 |
| expr_199 | ExprNode | (unique, 0x10000e36, 8) (unique, 0x10000ee6, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x795f34 | 100 |
| expr_201 | ExprNode | (unique, 0x10000ee6, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | load | 0x795f38 | 101 |
| expr_203 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000d36, 8) | — | — |
| stmt_204 | StmtNode | load | 0x795f38 | 102 |
| expr_205 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x795f38 | 103 |
| expr_207 | ExprNode | (unique, 0x10000b4e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x795f38 | 104 |
| expr_209 | ExprNode | (unique, 0x10000b56, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x795f38 | 105 |
| expr_211 | ExprNode | (unique, 0x10000cc6, 8) (unique, 0x10000b4e, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x795f38 | 106 |
| expr_213 | ExprNode | (unique, 0x10000cce, 8) (unique, 0x10000b56, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x795f38 | 107 |
| expr_215 | ExprNode | (unique, 0x10000d36, 8) (unique, 0x10000cc6, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x795f38 | 108 |
| expr_217 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000cce, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x795f40 | 109 |
| expr_219 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x795f40 | 110 |
| expr_221 | ExprNode | (unique, 0x10000b66, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x795f40 | 111 |
| expr_223 | ExprNode | (unique, 0x10000cde, 8) (unique, 0x10000b66, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x795f40 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000cde, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x795f48 | 113 |
| expr_227 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x795f4c | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (stack, 0xfffffffffffffc70, 4), (const, 0x42c80000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x795f4c | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x795f50 | 116 |
| expr_233 | ExprNode | (register, 0x4800, 4) (stack, 0xfffffffffffffc74, 4), (const, 0x42c80000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x795f50 | 117 |
| expr_235 | ExprNode | (register, 0x4804, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x42c80000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x795f50 | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff54, 4), (register, 0x4800, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x795f50 | 119 |
| expr_239 | ExprNode | (register, 0x5064, 4) (stack, 0xffffffffffffff58, 4), (register, 0x4804, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x795f58 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x795f5c | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x5200, 4), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x795f60 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc28, 8) | — | — |
| stmt_246 | StmtNode | call | 0x795f74 | 123 |
| expr_247 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x795f74 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffbd8, 4) (stack, 0xfffffffffffffbd8, 4), (const, 0x16a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x795f74 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffbdc, 8) (stack, 0xfffffffffffffbdc, 8), (const, 0x16a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x795f74 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffbe8, 4) (stack, 0xfffffffffffffbe8, 4), (const, 0x16a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x795f74 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffbec, 4) (stack, 0xfffffffffffffbec, 4), (const, 0x16a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x795f74 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffbf0, 4) (stack, 0xfffffffffffffbf0, 4), (const, 0x16a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x795f74 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffbf8, 4) (stack, 0xfffffffffffffbf8, 4), (const, 0x16a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x795f74 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffbfc, 4) (stack, 0xfffffffffffffbfc, 4), (const, 0x16a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x795f74 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffc00, 4) (stack, 0xfffffffffffffc00, 4), (const, 0x16a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x795f74 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffc28, 4) (register, 0x5000, 4), (const, 0x16a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x795f74 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (register, 0x50c0, 4), (const, 0x16a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x795f74 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffc30, 4) (register, 0x5020, 4), (const, 0x16a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x795f74 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffc70, 4) (stack, 0xfffffffffffffc70, 4), (const, 0x16a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x795f74 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0x16a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x795f74 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x16a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x795f74 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x16a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x795f74 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x16a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x795f74 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x16a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x795f74 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x16a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x795f74 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x16a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x795f74 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x16a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x795f74 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x16a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x795f74 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x16a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x795f74 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x16a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x795f74 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x16a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x795f74 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x16a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x795f74 | 149 |
| expr_299 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x16a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x795f74 | 150 |
| expr_301 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x16a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x795f74 | 151 |
| expr_303 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x16a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x795f74 | 152 |
| expr_305 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x16a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x795f74 | 153 |
| expr_307 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x16a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x795f8c | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x795f94 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x795f94 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x795f98 | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (stack, 0xfffffffffffffc28, 4), (const, 0x41700000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x795f98 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x795fac | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (stack, 0xfffffffffffffc2c, 4), (const, 0x41700000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x795fac | 160 |
| expr_321 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x795fb4 | 161 |
| expr_323 | ExprNode | (unique, 0x176400, 4) (stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x795fb4 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x795fb8 | 163 |
| expr_327 | ExprNode | (unique, 0x176400, 4) (stack, 0xfffffffffffffc30, 4), (const, 0x41700000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x795fb8 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x795fc4 | 165 |
| expr_331 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x795fc4 | 166 |
| expr_333 | ExprNode | None (ram, 0x795fc8, 1), (unique, 0x177b00, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x795fc4 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x795fc8 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x795fd0 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x795fd8 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x795fdc | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x795fe0 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x795fe4 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x795ff0 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x795ff4 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x795ff8 | 176 |
| expr_353 | ExprNode | (register, 0x4028, 4) (register, 0x5020, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x795ffc | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x796010 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc18, 8) | — | — |
| stmt_358 | StmtNode | call | 0x796048 | 179 |
| expr_359 | ExprNode | None (ram, 0x32ba80, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0xc8... | — | — |
| stmt_360 | StmtNode | assignment | 0x796048 | 180 |
| expr_361 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x796048 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffbd8, 4) (stack, 0xfffffffffffffbd8, 4), (const, 0x246, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x796048 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffbdc, 8) (stack, 0xfffffffffffffbdc, 8), (const, 0x246, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x796048 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffbe8, 4) (stack, 0xfffffffffffffbe8, 4), (const, 0x246, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x796048 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffbec, 4) (stack, 0xfffffffffffffbec, 4), (const, 0x246, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x796048 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffbf0, 4) (stack, 0xfffffffffffffbf0, 4), (const, 0x246, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x796048 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffbf8, 4) (stack, 0xfffffffffffffbf8, 4), (const, 0x246, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x796048 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffbfc, 4) (stack, 0xfffffffffffffbfc, 4), (const, 0x246, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x796048 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffc00, 4) (stack, 0xfffffffffffffc00, 4), (const, 0x246, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x796048 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffc18, 4) (register, 0x5020, 4), (const, 0x246, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x796048 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffc1c, 4) (register, 0x5060, 4), (const, 0x246, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x796048 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffc20, 4) (register, 0x5020, 4), (const, 0x246, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x796048 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffc28, 4) (stack, 0xfffffffffffffc28, 4), (const, 0x246, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x796048 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (stack, 0xfffffffffffffc2c, 4), (const, 0x246, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x796048 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffc30, 4) (stack, 0xfffffffffffffc30, 4), (const, 0x246, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x796048 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffc70, 4) (stack, 0xfffffffffffffc70, 4), (const, 0x246, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x796048 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0x246, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x796048 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x246, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x796048 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x246, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x796048 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x246, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x796048 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x246, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x796048 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x246, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x796048 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x246, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x796048 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x246, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x796048 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x246, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x796048 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x246, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x796048 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x246, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x796048 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x246, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x796048 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x246, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x796048 | 209 |
| expr_419 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x246, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x796048 | 210 |
| expr_421 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x246, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x796048 | 211 |
| expr_423 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x246, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x796048 | 212 |
| expr_425 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x246, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x796048 | 213 |
| expr_427 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x246, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x796074 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x796088 | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x79608c | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x796098 | 217 |
| expr_435 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x79609c | 218 |
| expr_437 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7960bc | 219 |
| expr_439 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7960d0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000ece, 4) (ram, 0xe206fc, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7960d4 | 221 |
| expr_443 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7960d4 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffbd8, 4) (stack, 0xfffffffffffffbd8, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x7960d4 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffbdc, 8) (stack, 0xfffffffffffffbdc, 8), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x7960d4 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffbe8, 4) (stack, 0xfffffffffffffbe8, 4), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x7960d4 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffbec, 4) (stack, 0xfffffffffffffbec, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x7960d4 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffbf0, 4) (stack, 0xfffffffffffffbf0, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x7960d4 | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffffbf8, 4) (stack, 0xfffffffffffffbf8, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x7960d4 | 228 |
| expr_457 | ExprNode | (stack, 0xfffffffffffffbfc, 4) (stack, 0xfffffffffffffbfc, 4), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x795e04 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x795e04 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x795e04 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x795e04 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x795e04 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x795e04 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x795e50 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x795e54 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x795e58 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 9 | 0x795e5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc70, 8) | inferred |
| 10 | 0x795e84 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x795e84 | (stack, 0xfffffffffffffbd8, 4) = indirect((stack, 0xfffffffffffffbd8, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffbd8, 4) | (stack, 0xfffffffffffffbd8, 4), (const, 0x7f, 4) | inferred |
| 12 | 0x795e84 | (stack, 0xfffffffffffffbdc, 8) = indirect((stack, 0xfffffffffffffbdc, 8), (const, 0x7f, 4)) | (stack, 0xfffffffffffffbdc, 8) | (stack, 0xfffffffffffffbdc, 8), (const, 0x7f, 4) | inferred |
| 13 | 0x795e84 | (stack, 0xfffffffffffffbe8, 4) = indirect((stack, 0xfffffffffffffbe8, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffbe8, 4) | (stack, 0xfffffffffffffbe8, 4), (const, 0x7f, 4) | inferred |
| 14 | 0x795e84 | (stack, 0xfffffffffffffbec, 4) = indirect((stack, 0xfffffffffffffbec, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffbec, 4) | (stack, 0xfffffffffffffbec, 4), (const, 0x7f, 4) | inferred |
| 15 | 0x795e84 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x7f, 4) | inferred |
| 16 | 0x795e84 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x7f, 4) | inferred |
| 17 | 0x795e84 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x7f, 4) | inferred |
| 18 | 0x795e84 | (stack, 0xfffffffffffffc00, 4) = indirect((stack, 0xfffffffffffffc00, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffc00, 4) | (stack, 0xfffffffffffffc00, 4), (const, 0x7f, 4) | inferred |
| 19 | 0x795e84 | (stack, 0xfffffffffffffc40, 8) = indirect((stack, 0xfffffffffffffc40, 8), (const, 0x7f, 4)) | (stack, 0xfffffffffffffc40, 8) | (stack, 0xfffffffffffffc40, 8), (const, 0x7f, 4) | inferred |
| 20 | 0x795e84 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x7f, 4) | inferred |
| 21 | 0x795e84 | (stack, 0xfffffffffffffc70, 4) = indirect((register, 0x5000, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffc70, 4) | (register, 0x5000, 4), (const, 0x7f, 4) | inferred |
| 22 | 0x795e84 | (stack, 0xfffffffffffffc74, 4) = indirect((register, 0x5020, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffc74, 4) | (register, 0x5020, 4), (const, 0x7f, 4) | inferred |
| 23 | 0x795e84 | (stack, 0xfffffffffffffc78, 4) = indirect((register, 0x5040, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffc78, 4) | (register, 0x5040, 4), (const, 0x7f, 4) | inferred |
| 24 | 0x795e84 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x7f, 4) | inferred |
| 25 | 0x795e84 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x7f, 4) | inferred |
| 26 | 0x795e84 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x7f, 4) | inferred |
| 27 | 0x795e84 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x7f, 4) | inferred |
| 28 | 0x795e84 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x7f, 4) | inferred |
| 29 | 0x795e84 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x7f, 4) | inferred |
| 30 | 0x795e84 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x7f, 4) | inferred |
| 31 | 0x795e84 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x7f, 4) | inferred |
| 32 | 0x795e84 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0x7f, 4) | inferred |
| 33 | 0x795e84 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x7f, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x7f, 4) | inferred |
| 34 | 0x795e84 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7f, 4) | inferred |
| 35 | 0x795e84 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x7f, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x7f, 4) | inferred |
| 36 | 0x795e84 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x7f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x7f, 4) | inferred |
| 37 | 0x795e84 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x7f, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x7f, 4) | inferred |
| 38 | 0x795e98 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffc70, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffc70, 4), (const, 0x40400000, 4) | inferred |
| 39 | 0x795e98 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x795e9c | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffc74, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x40400000, 4) | inferred |
| 41 | 0x795e9c | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x795ea0 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffc78, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x40400000, 4) | inferred |
| 43 | 0x795ea0 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x795ea4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 45 | 0x795ea8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 46 | 0x795eac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc40, 8) | inferred |
| 47 | 0x795eb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc38, 8) | inferred |
| 48 | 0x795ec4 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 49 | 0x795ec4 | (stack, 0xffffffffffffff44, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4) | inferred |
| 50 | 0x795ec4 | (stack, 0xffffffffffffff40, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x795ee0 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((register, 0x4000, 8), (unique, 0x10000ede, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x10000ede, 8),... | inferred |
| 52 | 0x795ee0 | (stack, 0xfffffffffffffbd8, 4) = indirect((stack, 0xfffffffffffffbd8, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffbd8, 4) | (stack, 0xfffffffffffffbd8, 4), (const, 0xcc, 4) | inferred |
| 53 | 0x795ee0 | (stack, 0xfffffffffffffbdc, 8) = indirect((stack, 0xfffffffffffffbdc, 8), (const, 0xcc, 4)) | (stack, 0xfffffffffffffbdc, 8) | (stack, 0xfffffffffffffbdc, 8), (const, 0xcc, 4) | inferred |
| 54 | 0x795ee0 | (stack, 0xfffffffffffffbe8, 4) = indirect((stack, 0xfffffffffffffbe8, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffbe8, 4) | (stack, 0xfffffffffffffbe8, 4), (const, 0xcc, 4) | inferred |
| 55 | 0x795ee0 | (stack, 0xfffffffffffffbec, 4) = indirect((stack, 0xfffffffffffffbec, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffbec, 4) | (stack, 0xfffffffffffffbec, 4), (const, 0xcc, 4) | inferred |
| 56 | 0x795ee0 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0xcc, 4) | inferred |
| 57 | 0x795ee0 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0xcc, 4) | inferred |
| 58 | 0x795ee0 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0xcc, 4) | inferred |
| 59 | 0x795ee0 | (stack, 0xfffffffffffffc00, 4) = indirect((stack, 0xfffffffffffffc00, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffc00, 4) | (stack, 0xfffffffffffffc00, 4), (const, 0xcc, 4) | inferred |
| 60 | 0x795ee0 | (stack, 0xfffffffffffffc40, 8) = indirect((stack, 0xfffffffffffffc40, 8), (const, 0xcc, 4)) | (stack, 0xfffffffffffffc40, 8) | (stack, 0xfffffffffffffc40, 8), (const, 0xcc, 4) | inferred |
| 61 | 0x795ee0 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0xcc, 4) | inferred |
| 62 | 0x795ee0 | (stack, 0xfffffffffffffc70, 4) = indirect((stack, 0xfffffffffffffc70, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffc70, 4) | (stack, 0xfffffffffffffc70, 4), (const, 0xcc, 4) | inferred |
| 63 | 0x795ee0 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0xcc, 4) | inferred |
| 64 | 0x795ee0 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0xcc, 4) | inferred |
| 65 | 0x795ee0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xcc, 4) | inferred |
| 66 | 0x795ee0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xcc, 4) | inferred |
| 67 | 0x795ee0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xcc, 4) | inferred |
| 68 | 0x795ee0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xcc, 4) | inferred |
| 69 | 0x795ee0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xcc, 4) | inferred |
| 70 | 0x795ee0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xcc, 4) | inferred |
| 71 | 0x795ee0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xcc, 4) | inferred |
| 72 | 0x795ee0 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0xcc, 4) | inferred |
| 73 | 0x795ee0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xcc, 4) | inferred |
| 74 | 0x795ee0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xcc, 4) | inferred |
| 75 | 0x795ee0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xcc, 4) | inferred |
| 76 | 0x795ee0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xcc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xcc, 4) | inferred |
| 77 | 0x795ee0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xcc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xcc, 4) | inferred |
| 78 | 0x795ee0 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0xcc, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0xcc, 4) | inferred |
| 79 | 0x795ee0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xcc, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xcc, 4) | inferred |
| 80 | 0x795ee0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xcc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xcc, 4) | inferred |
| 81 | 0x795ee0 | (unique, 0x10000ede, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000ede, 8) | (register, 0x4008, 8) | inferred |
| 82 | 0x795ee4 | if ((register, 0x4000, 1)) goto (ram, 0x795ef8, 1) |  | (ram, 0x795ef8, 1), (register, 0x4000, 1) | inferred |
| 83 | 0x795ef0 | (stack, 0xffffffffffffff48, 4) = copy((stack, 0xfffffffffffffc48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xfffffffffffffc48, 4) | inferred |
| 84 | 0x795ef4 | (stack, 0xfffffffffffffc40, 4) = subpiece((stack, 0xfffffffffffffc40, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 8), (const, 0x0, 4) | inferred |
| 85 | 0x795ef4 | (stack, 0xfffffffffffffc44, 4) = subpiece((stack, 0xfffffffffffffc40, 8), (const, 0x4, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc40, 8), (const, 0x4, 4) | inferred |
| 86 | 0x795ef4 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 87 | 0x795ef4 | (stack, 0xffffffffffffff40, 4) = copy((stack, 0xfffffffffffffc40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xfffffffffffffc40, 4) | inferred |
| 88 | 0x795ef4 | (stack, 0xffffffffffffff44, 4) = copy((stack, 0xfffffffffffffc44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xfffffffffffffc44, 4) | inferred |
| 89 | 0x795ef8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 90 | 0x795ef8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 91 | 0x795f20 | (unique, 0x10000725, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000725, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 92 | 0x795f20 | (unique, 0x1000080d, 8) = ptrsub((unique, 0x10000725, 8), (const, 0x0, 8)) | (unique, 0x1000080d, 8) | (unique, 0x10000725, 8), (const, 0x0, 8) | inferred |
| 93 | 0x795f20 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000080d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000080d, 8), (const, 0x8, 8) | inferred |
| 94 | 0x795f2c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 95 | 0x795f30 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 96 | 0x795f34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 97 | 0x795f34 | (unique, 0x3b500, 8) = phi((unique, 0x10000e2e, 8), (unique, 0x10000e36, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000e2e, 8), (unique, 0x10000e36, 8) | inferred |
| 98 | 0x795f34 | (unique, 0x10000e2e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000e2e, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x795f34 | (unique, 0x10000e36, 8) = copy((unique, 0x10000ee6, 8)) | (unique, 0x10000e36, 8) | (unique, 0x10000ee6, 8) | inferred |
| 100 | 0x795f34 | (unique, 0x10000ee6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ee6, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x795f38 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000d36, 8) | exact |
| 102 | 0x795f38 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x795f38 | (unique, 0x10000b4e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b4e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 104 | 0x795f38 | (unique, 0x10000b56, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b56, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 105 | 0x795f38 | (unique, 0x10000cc6, 8) = ptrsub((unique, 0x10000b4e, 8), (const, 0x0, 8)) | (unique, 0x10000cc6, 8) | (unique, 0x10000b4e, 8), (const, 0x0, 8) | inferred |
| 106 | 0x795f38 | (unique, 0x10000cce, 8) = ptrsub((unique, 0x10000b56, 8), (const, 0x0, 8)) | (unique, 0x10000cce, 8) | (unique, 0x10000b56, 8), (const, 0x0, 8) | inferred |
| 107 | 0x795f38 | (unique, 0x10000d36, 8) = ptrsub((unique, 0x10000cc6, 8), (const, 0x0, 8)) | (unique, 0x10000d36, 8) | (unique, 0x10000cc6, 8), (const, 0x0, 8) | inferred |
| 108 | 0x795f38 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000cce, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000cce, 8), (const, 0x4, 8) | inferred |
| 109 | 0x795f40 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x795f40 | (unique, 0x10000b66, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b66, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 111 | 0x795f40 | (unique, 0x10000cde, 8) = ptrsub((unique, 0x10000b66, 8), (const, 0x0, 8)) | (unique, 0x10000cde, 8) | (unique, 0x10000b66, 8), (const, 0x0, 8) | inferred |
| 112 | 0x795f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000cde, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cde, 8), (const, 0x8, 8) | inferred |
| 113 | 0x795f48 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 114 | 0x795f4c | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffc70, 4), (const, 0x42c80000, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffc70, 4), (const, 0x42c80000, 4) | inferred |
| 115 | 0x795f4c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x795f50 | (register, 0x4800, 4) = float_mult((stack, 0xfffffffffffffc74, 4), (const, 0x42c80000, 4)) | (register, 0x4800, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x42c80000, 4) | inferred |
| 117 | 0x795f50 | (register, 0x4804, 4) = float_mult((stack, 0xfffffffffffffc78, 4), (const, 0x42c80000, 4)) | (register, 0x4804, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x42c80000, 4) | inferred |
| 118 | 0x795f50 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff54, 4), (register, 0x4800, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x4800, 4) | inferred |
| 119 | 0x795f50 | (register, 0x5064, 4) = float_add((stack, 0xffffffffffffff58, 4), (register, 0x4804, 4)) | (register, 0x5064, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x4804, 4) | inferred |
| 120 | 0x795f58 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 121 | 0x795f5c | (register, 0x5020, 4) = float_sub((register, 0x5200, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 122 | 0x795f60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc28, 8) | inferred |
| 123 | 0x795f74 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 124 | 0x795f74 | (stack, 0xfffffffffffffbd8, 4) = indirect((stack, 0xfffffffffffffbd8, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffbd8, 4) | (stack, 0xfffffffffffffbd8, 4), (const, 0x16a, 4) | inferred |
| 125 | 0x795f74 | (stack, 0xfffffffffffffbdc, 8) = indirect((stack, 0xfffffffffffffbdc, 8), (const, 0x16a, 4)) | (stack, 0xfffffffffffffbdc, 8) | (stack, 0xfffffffffffffbdc, 8), (const, 0x16a, 4) | inferred |
| 126 | 0x795f74 | (stack, 0xfffffffffffffbe8, 4) = indirect((stack, 0xfffffffffffffbe8, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffbe8, 4) | (stack, 0xfffffffffffffbe8, 4), (const, 0x16a, 4) | inferred |
| 127 | 0x795f74 | (stack, 0xfffffffffffffbec, 4) = indirect((stack, 0xfffffffffffffbec, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffbec, 4) | (stack, 0xfffffffffffffbec, 4), (const, 0x16a, 4) | inferred |
| 128 | 0x795f74 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x16a, 4) | inferred |
| 129 | 0x795f74 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x16a, 4) | inferred |
| 130 | 0x795f74 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x16a, 4) | inferred |
| 131 | 0x795f74 | (stack, 0xfffffffffffffc00, 4) = indirect((stack, 0xfffffffffffffc00, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffc00, 4) | (stack, 0xfffffffffffffc00, 4), (const, 0x16a, 4) | inferred |
| 132 | 0x795f74 | (stack, 0xfffffffffffffc28, 4) = indirect((register, 0x5000, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffc28, 4) | (register, 0x5000, 4), (const, 0x16a, 4) | inferred |
| 133 | 0x795f74 | (stack, 0xfffffffffffffc2c, 4) = indirect((register, 0x50c0, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffc2c, 4) | (register, 0x50c0, 4), (const, 0x16a, 4) | inferred |
| 134 | 0x795f74 | (stack, 0xfffffffffffffc30, 4) = indirect((register, 0x5020, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffc30, 4) | (register, 0x5020, 4), (const, 0x16a, 4) | inferred |
| 135 | 0x795f74 | (stack, 0xfffffffffffffc70, 4) = indirect((stack, 0xfffffffffffffc70, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffc70, 4) | (stack, 0xfffffffffffffc70, 4), (const, 0x16a, 4) | inferred |
| 136 | 0x795f74 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x16a, 4) | inferred |
| 137 | 0x795f74 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x16a, 4) | inferred |
| 138 | 0x795f74 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x16a, 4) | inferred |
| 139 | 0x795f74 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x16a, 4) | inferred |
| 140 | 0x795f74 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x16a, 4) | inferred |
| 141 | 0x795f74 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x16a, 4) | inferred |
| 142 | 0x795f74 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x16a, 4) | inferred |
| 143 | 0x795f74 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x16a, 4) | inferred |
| 144 | 0x795f74 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x16a, 4) | inferred |
| 145 | 0x795f74 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x16a, 4) | inferred |
| 146 | 0x795f74 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x16a, 4) | inferred |
| 147 | 0x795f74 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x16a, 4) | inferred |
| 148 | 0x795f74 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x16a, 4) | inferred |
| 149 | 0x795f74 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x16a, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x16a, 4) | inferred |
| 150 | 0x795f74 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x16a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x16a, 4) | inferred |
| 151 | 0x795f74 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x16a, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x16a, 4) | inferred |
| 152 | 0x795f74 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x16a, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x16a, 4) | inferred |
| 153 | 0x795f74 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x16a, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x16a, 4) | inferred |
| 154 | 0x795f8c | (register, 0x5040, 4) = float_mult((stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc2c, 4)) | (register, 0x5040, 4) | (stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc2c, 4) | inferred |
| 155 | 0x795f94 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc70, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc70, 4) | inferred |
| 156 | 0x795f94 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x795f98 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffc28, 4), (const, 0x41700000, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x41700000, 4) | inferred |
| 158 | 0x795f98 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x795fac | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffc2c, 4), (const, 0x41700000, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x41700000, 4) | inferred |
| 160 | 0x795fac | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x795fb4 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc78, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc78, 4) | inferred |
| 162 | 0x795fb4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 163 | 0x795fb8 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffc30, 4), (const, 0x41700000, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x41700000, 4) | inferred |
| 164 | 0x795fb8 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4) | inferred |
| 165 | 0x795fc4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 166 | 0x795fc4 | if ((unique, 0x177b00, 1)) goto (ram, 0x795fc8, 1) |  | (ram, 0x795fc8, 1), (unique, 0x177b00, 1) | inferred |
| 167 | 0x795fc4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 168 | 0x795fc8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x795fd0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x795fd8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x795fdc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 172 | 0x795fe0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 173 | 0x795fe4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 174 | 0x795ff0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 175 | 0x795ff4 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 176 | 0x795ff8 | (register, 0x4028, 4) = trunc((register, 0x5020, 4)) | (register, 0x4028, 4) | (register, 0x5020, 4) | inferred |
| 177 | 0x795ffc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 178 | 0x796010 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc18, 8) | inferred |
| 179 | 0x796048 | (ram, 0x32ba80, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0xc8, 1), (const, 0xc8, 1), (const, 0xff, 1), (register, 0x4028, 1), (unique, 0x23700, 8), (register, 0x5000, 4), (const, 0x42c80000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 1), (const, 0x3fc00000, 4), (const, 0x0, 1), (const, 0x41700000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32ba80, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 180 | 0x796048 | (register, 0x4028, 1) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (register, 0x4028, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 181 | 0x796048 | (stack, 0xfffffffffffffbd8, 4) = indirect((stack, 0xfffffffffffffbd8, 4), (const, 0x246, 4)) | (stack, 0xfffffffffffffbd8, 4) | (stack, 0xfffffffffffffbd8, 4), (const, 0x246, 4) | inferred |
| 182 | 0x796048 | (stack, 0xfffffffffffffbdc, 8) = indirect((stack, 0xfffffffffffffbdc, 8), (const, 0x246, 4)) | (stack, 0xfffffffffffffbdc, 8) | (stack, 0xfffffffffffffbdc, 8), (const, 0x246, 4) | inferred |
| 183 | 0x796048 | (stack, 0xfffffffffffffbe8, 4) = indirect((stack, 0xfffffffffffffbe8, 4), (const, 0x246, 4)) | (stack, 0xfffffffffffffbe8, 4) | (stack, 0xfffffffffffffbe8, 4), (const, 0x246, 4) | inferred |
| 184 | 0x796048 | (stack, 0xfffffffffffffbec, 4) = indirect((stack, 0xfffffffffffffbec, 4), (const, 0x246, 4)) | (stack, 0xfffffffffffffbec, 4) | (stack, 0xfffffffffffffbec, 4), (const, 0x246, 4) | inferred |
| 185 | 0x796048 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x246, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x246, 4) | inferred |
| 186 | 0x796048 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x246, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x246, 4) | inferred |
| 187 | 0x796048 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x246, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x246, 4) | inferred |
| 188 | 0x796048 | (stack, 0xfffffffffffffc00, 4) = indirect((stack, 0xfffffffffffffc00, 4), (const, 0x246, 4)) | (stack, 0xfffffffffffffc00, 4) | (stack, 0xfffffffffffffc00, 4), (const, 0x246, 4) | inferred |
| 189 | 0x796048 | (stack, 0xfffffffffffffc18, 4) = indirect((register, 0x5020, 4), (const, 0x246, 4)) | (stack, 0xfffffffffffffc18, 4) | (register, 0x5020, 4), (const, 0x246, 4) | inferred |
| 190 | 0x796048 | (stack, 0xfffffffffffffc1c, 4) = indirect((register, 0x5060, 4), (const, 0x246, 4)) | (stack, 0xfffffffffffffc1c, 4) | (register, 0x5060, 4), (const, 0x246, 4) | inferred |
| 191 | 0x796048 | (stack, 0xfffffffffffffc20, 4) = indirect((register, 0x5020, 4), (const, 0x246, 4)) | (stack, 0xfffffffffffffc20, 4) | (register, 0x5020, 4), (const, 0x246, 4) | inferred |
| 192 | 0x796048 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x246, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x246, 4) | inferred |
| 193 | 0x796048 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x246, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x246, 4) | inferred |
| 194 | 0x796048 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x246, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x246, 4) | inferred |
| 195 | 0x796048 | (stack, 0xfffffffffffffc70, 4) = indirect((stack, 0xfffffffffffffc70, 4), (const, 0x246, 4)) | (stack, 0xfffffffffffffc70, 4) | (stack, 0xfffffffffffffc70, 4), (const, 0x246, 4) | inferred |
| 196 | 0x796048 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x246, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x246, 4) | inferred |
| 197 | 0x796048 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x246, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x246, 4) | inferred |
| 198 | 0x796048 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x246, 4) | inferred |
| 199 | 0x796048 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x246, 4) | inferred |
| 200 | 0x796048 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x246, 4) | inferred |
| 201 | 0x796048 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x246, 4) | inferred |
| 202 | 0x796048 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x246, 4) | inferred |
| 203 | 0x796048 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x246, 4) | inferred |
| 204 | 0x796048 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x246, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x246, 4) | inferred |
| 205 | 0x796048 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x246, 4) | inferred |
| 206 | 0x796048 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x246, 4) | inferred |
| 207 | 0x796048 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x246, 4) | inferred |
| 208 | 0x796048 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x246, 4) | inferred |
| 209 | 0x796048 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x246, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x246, 4) | inferred |
| 210 | 0x796048 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x246, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x246, 4) | inferred |
| 211 | 0x796048 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x246, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x246, 4) | inferred |
| 212 | 0x796048 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x246, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x246, 4) | inferred |
| 213 | 0x796048 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x246, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x246, 4) | inferred |
| 214 | 0x796074 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff1c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | inferred |
| 215 | 0x796088 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 216 | 0x79608c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | inferred |
| 217 | 0x796098 | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 218 | 0x79609c | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 219 | 0x7960bc | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 220 | 0x7960d0 | (unique, 0x10000ece, 4) = copy((ram, 0xe206fc, 4)) | (unique, 0x10000ece, 4) | (ram, 0xe206fc, 4) | inferred |
| 221 | 0x7960d4 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 222 | 0x7960d4 | (stack, 0xfffffffffffffbd8, 4) = phi((stack, 0xfffffffffffffbd8, 4), (stack, 0xfffffffffffffbd8, 4)) | (stack, 0xfffffffffffffbd8, 4) | (stack, 0xfffffffffffffbd8, 4), (stack, 0xfffffffffffffbd8, 4) | inferred |
| 223 | 0x7960d4 | (stack, 0xfffffffffffffbdc, 8) = phi((stack, 0xfffffffffffffbdc, 8), (stack, 0xfffffffffffffbdc, 8)) | (stack, 0xfffffffffffffbdc, 8) | (stack, 0xfffffffffffffbdc, 8), (stack, 0xfffffffffffffbdc, 8) | inferred |
| 224 | 0x7960d4 | (stack, 0xfffffffffffffbe8, 4) = phi((stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe8, 4)) | (stack, 0xfffffffffffffbe8, 4) | (stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe8, 4) | inferred |
| 225 | 0x7960d4 | (stack, 0xfffffffffffffbec, 4) = phi((stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbec, 4)) | (stack, 0xfffffffffffffbec, 4) | (stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbec, 4) | inferred |
| 226 | 0x7960d4 | (stack, 0xfffffffffffffbf0, 4) = phi((stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4) | inferred |
| 227 | 0x7960d4 | (stack, 0xfffffffffffffbf8, 4) = phi((stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4) | inferred |
| 228 | 0x7960d4 | (stack, 0xfffffffffffffbfc, 4) = phi((stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4) | inferred |
| 229 | 0x7960d4 | (stack, 0xfffffffffffffc00, 4) = phi((stack, 0xfffffffffffffc00, 4), (stack, 0xfffffffffffffc00, 4)) | (stack, 0xfffffffffffffc00, 4) | (stack, 0xfffffffffffffc00, 4), (stack, 0xfffffffffffffc00, 4) | inferred |
| 230 | 0x7960d4 | (stack, 0xfffffffffffffc18, 4) = phi((stack, 0xfffffffffffffc18, 4), (stack, 0xfffffffffffffc18, 4)) | (stack, 0xfffffffffffffc18, 4) | (stack, 0xfffffffffffffc18, 4), (stack, 0xfffffffffffffc18, 4) | inferred |
| 231 | 0x7960d4 | (stack, 0xfffffffffffffc1c, 4) = phi((stack, 0xfffffffffffffc1c, 4), (stack, 0xfffffffffffffc1c, 4)) | (stack, 0xfffffffffffffc1c, 4) | (stack, 0xfffffffffffffc1c, 4), (stack, 0xfffffffffffffc1c, 4) | inferred |
| 232 | 0x7960d4 | (stack, 0xfffffffffffffc20, 4) = phi((stack, 0xfffffffffffffc20, 4), (stack, 0xfffffffffffffc20, 4)) | (stack, 0xfffffffffffffc20, 4) | (stack, 0xfffffffffffffc20, 4), (stack, 0xfffffffffffffc20, 4) | inferred |
| 233 | 0x7960d4 | (stack, 0xfffffffffffffc28, 4) = phi((stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4) | inferred |
| 234 | 0x7960d4 | (stack, 0xfffffffffffffc2c, 4) = phi((stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4) | inferred |
| 235 | 0x7960d4 | (stack, 0xfffffffffffffc30, 4) = phi((stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4) | inferred |
| 236 | 0x7960d4 | (stack, 0xfffffffffffffc70, 4) = phi((stack, 0xfffffffffffffc70, 4), (stack, 0xfffffffffffffc70, 4)) | (stack, 0xfffffffffffffc70, 4) | (stack, 0xfffffffffffffc70, 4), (stack, 0xfffffffffffffc70, 4) | inferred |
| 237 | 0x7960d4 | (stack, 0xfffffffffffffc74, 4) = phi((stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc74, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc74, 4) | inferred |
| 238 | 0x7960d4 | (stack, 0xfffffffffffffc78, 4) = phi((stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4) | inferred |
| 239 | 0x7960d4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 240 | 0x7960d4 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 241 | 0x7960d4 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 242 | 0x7960d4 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 243 | 0x7960d4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 244 | 0x7960d4 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 245 | 0x7960d4 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 246 | 0x7960d4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 247 | 0x7960d4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 248 | 0x7960d4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 249 | 0x7960d4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 250 | 0x7960d4 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 251 | 0x7960d4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 252 | 0x7960d4 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 253 | 0x7960d4 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 254 | 0x7960d4 | (unique, 0x10000ed6, 4) = phi((unique, 0x10000ece, 4), (unique, 0x10000ed2, 4)) | (unique, 0x10000ed6, 4) | (unique, 0x10000ece, 4), (unique, 0x10000ed2, 4) | inferred |
| 255 | 0x7960d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc70, 8) | inferred |
| 256 | 0x7960d4 | (ram, 0xe206fc, 4) = copy((unique, 0x10000ed6, 4)) | (ram, 0xe206fc, 4) | (unique, 0x10000ed6, 4) | inferred |
| 257 | 0x7960d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc08, 8) | inferred |
| 258 | 0x7960dc | (stack, 0xfffffffffffffc08, 8) = piece((stack, 0xfffffffffffffc0c, 4), (stack, 0xfffffffffffffc08, 4)) | (stack, 0xfffffffffffffc08, 8) | (stack, 0xfffffffffffffc0c, 4), (stack, 0xfffffffffffffc08, 4) | inferred |
| 259 | 0x7960dc | (stack, 0xfffffffffffffc08, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffc08, 4) | (const, 0x0, 4) | inferred |
| 260 | 0x7960dc | (stack, 0xfffffffffffffc0c, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffc0c, 4) | (const, 0x0, 4) | inferred |
| 261 | 0x7960e0 | (stack, 0xfffffffffffffc10, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xfffffffffffffc10, 4) | (const, 0x3f800000, 4) | inferred |
| 262 | 0x7960e4 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x10000eee, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000eee, 8) | inferred |
| 263 | 0x7960e4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 264 | 0x7960e4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 265 | 0x7960e4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 266 | 0x7960e4 | (stack, 0xfffffffffffffbd8, 4) = indirect((stack, 0xfffffffffffffbd8, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffbd8, 4) | (stack, 0xfffffffffffffbd8, 4), (const, 0x2d2, 4) | inferred |
| 267 | 0x7960e4 | (stack, 0xfffffffffffffbdc, 8) = indirect((stack, 0xfffffffffffffbdc, 8), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffbdc, 8) | (stack, 0xfffffffffffffbdc, 8), (const, 0x2d2, 4) | inferred |
| 268 | 0x7960e4 | (stack, 0xfffffffffffffbe8, 4) = indirect((stack, 0xfffffffffffffbe8, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffbe8, 4) | (stack, 0xfffffffffffffbe8, 4), (const, 0x2d2, 4) | inferred |
| 269 | 0x7960e4 | (stack, 0xfffffffffffffbec, 4) = indirect((stack, 0xfffffffffffffbec, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffbec, 4) | (stack, 0xfffffffffffffbec, 4), (const, 0x2d2, 4) | inferred |
| 270 | 0x7960e4 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x2d2, 4) | inferred |
| 271 | 0x7960e4 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x2d2, 4) | inferred |
| 272 | 0x7960e4 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x2d2, 4) | inferred |
| 273 | 0x7960e4 | (stack, 0xfffffffffffffc00, 4) = indirect((stack, 0xfffffffffffffc00, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffc00, 4) | (stack, 0xfffffffffffffc00, 4), (const, 0x2d2, 4) | inferred |
| 274 | 0x7960e4 | (stack, 0xfffffffffffffc08, 8) = indirect((stack, 0xfffffffffffffc08, 8), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffc08, 8) | (stack, 0xfffffffffffffc08, 8), (const, 0x2d2, 4) | inferred |
| 275 | 0x7960e4 | (stack, 0xfffffffffffffc10, 4) = indirect((stack, 0xfffffffffffffc10, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffc10, 4) | (stack, 0xfffffffffffffc10, 4), (const, 0x2d2, 4) | inferred |
| 276 | 0x7960e4 | (stack, 0xfffffffffffffc18, 4) = indirect((stack, 0xfffffffffffffc18, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffc18, 4) | (stack, 0xfffffffffffffc18, 4), (const, 0x2d2, 4) | inferred |
| 277 | 0x7960e4 | (stack, 0xfffffffffffffc1c, 4) = indirect((stack, 0xfffffffffffffc1c, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffc1c, 4) | (stack, 0xfffffffffffffc1c, 4), (const, 0x2d2, 4) | inferred |
| 278 | 0x7960e4 | (stack, 0xfffffffffffffc20, 4) = indirect((stack, 0xfffffffffffffc20, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffc20, 4) | (stack, 0xfffffffffffffc20, 4), (const, 0x2d2, 4) | inferred |
| 279 | 0x7960e4 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x2d2, 4) | inferred |
| 280 | 0x7960e4 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x2d2, 4) | inferred |
| 281 | 0x7960e4 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x2d2, 4) | inferred |
| 282 | 0x7960e4 | (stack, 0xfffffffffffffc70, 4) = indirect((stack, 0xfffffffffffffc70, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffc70, 4) | (stack, 0xfffffffffffffc70, 4), (const, 0x2d2, 4) | inferred |
| 283 | 0x7960e4 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x2d2, 4) | inferred |
| 284 | 0x7960e4 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x2d2, 4) | inferred |
| 285 | 0x7960e4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2d2, 4) | inferred |
| 286 | 0x7960e4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x2d2, 4) | inferred |
| 287 | 0x7960e4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2d2, 4) | inferred |
| 288 | 0x7960e4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2d2, 4) | inferred |
| 289 | 0x7960e4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2d2, 4) | inferred |
| 290 | 0x7960e4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x2d2, 4) | inferred |
| 291 | 0x7960e4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2d2, 4) | inferred |
| 292 | 0x7960e4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2d2, 4) | inferred |
| 293 | 0x7960e4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2d2, 4) | inferred |
| 294 | 0x7960e4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2d2, 4) | inferred |
| 295 | 0x7960e4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2d2, 4) | inferred |
| 296 | 0x7960e4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2d2, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2d2, 4) | inferred |
| 297 | 0x7960e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2d2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2d2, 4) | inferred |
| 298 | 0x7960e4 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x2d2, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x2d2, 4) | inferred |
| 299 | 0x7960e4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x2d2, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x2d2, 4) | inferred |
| 300 | 0x7960e4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x2d2, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x2d2, 4) | inferred |
| 301 | 0x7960e4 | (unique, 0x10000eee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000eee, 8) | (unique, 0x23700, 8) | inferred |
| 302 | 0x7960e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbf8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbf8, 8) | inferred |
| 303 | 0x7960f8 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 304 | 0x7960f8 | (stack, 0xfffffffffffffbd8, 4) = indirect((stack, 0xfffffffffffffbd8, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffbd8, 4) | (stack, 0xfffffffffffffbd8, 4), (const, 0x2e1, 4) | inferred |
| 305 | 0x7960f8 | (stack, 0xfffffffffffffbdc, 8) = indirect((stack, 0xfffffffffffffbdc, 8), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffbdc, 8) | (stack, 0xfffffffffffffbdc, 8), (const, 0x2e1, 4) | inferred |
| 306 | 0x7960f8 | (stack, 0xfffffffffffffbe8, 4) = indirect((stack, 0xfffffffffffffbe8, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffbe8, 4) | (stack, 0xfffffffffffffbe8, 4), (const, 0x2e1, 4) | inferred |
| 307 | 0x7960f8 | (stack, 0xfffffffffffffbec, 4) = indirect((stack, 0xfffffffffffffbec, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffbec, 4) | (stack, 0xfffffffffffffbec, 4), (const, 0x2e1, 4) | inferred |
| 308 | 0x7960f8 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x2e1, 4) | inferred |
| 309 | 0x7960f8 | (stack, 0xfffffffffffffbf8, 4) = indirect((register, 0x5000, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffbf8, 4) | (register, 0x5000, 4), (const, 0x2e1, 4) | inferred |
| 310 | 0x7960f8 | (stack, 0xfffffffffffffbfc, 4) = indirect((register, 0x5020, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffbfc, 4) | (register, 0x5020, 4), (const, 0x2e1, 4) | inferred |
| 311 | 0x7960f8 | (stack, 0xfffffffffffffc00, 4) = indirect((register, 0x5040, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffc00, 4) | (register, 0x5040, 4), (const, 0x2e1, 4) | inferred |
| 312 | 0x7960f8 | (stack, 0xfffffffffffffc08, 8) = indirect((stack, 0xfffffffffffffc08, 8), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffc08, 8) | (stack, 0xfffffffffffffc08, 8), (const, 0x2e1, 4) | inferred |
| 313 | 0x7960f8 | (stack, 0xfffffffffffffc10, 4) = indirect((stack, 0xfffffffffffffc10, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffc10, 4) | (stack, 0xfffffffffffffc10, 4), (const, 0x2e1, 4) | inferred |
| 314 | 0x7960f8 | (stack, 0xfffffffffffffc18, 4) = indirect((stack, 0xfffffffffffffc18, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffc18, 4) | (stack, 0xfffffffffffffc18, 4), (const, 0x2e1, 4) | inferred |
| 315 | 0x7960f8 | (stack, 0xfffffffffffffc1c, 4) = indirect((stack, 0xfffffffffffffc1c, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffc1c, 4) | (stack, 0xfffffffffffffc1c, 4), (const, 0x2e1, 4) | inferred |
| 316 | 0x7960f8 | (stack, 0xfffffffffffffc20, 4) = indirect((stack, 0xfffffffffffffc20, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffc20, 4) | (stack, 0xfffffffffffffc20, 4), (const, 0x2e1, 4) | inferred |
| 317 | 0x7960f8 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x2e1, 4) | inferred |
| 318 | 0x7960f8 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x2e1, 4) | inferred |
| 319 | 0x7960f8 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x2e1, 4) | inferred |
| 320 | 0x7960f8 | (stack, 0xfffffffffffffc70, 4) = indirect((stack, 0xfffffffffffffc70, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffc70, 4) | (stack, 0xfffffffffffffc70, 4), (const, 0x2e1, 4) | inferred |
| 321 | 0x7960f8 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x2e1, 4) | inferred |
| 322 | 0x7960f8 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x2e1, 4) | inferred |
| 323 | 0x7960f8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2e1, 4) | inferred |
| 324 | 0x7960f8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x2e1, 4) | inferred |
| 325 | 0x7960f8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2e1, 4) | inferred |
| 326 | 0x7960f8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2e1, 4) | inferred |
| 327 | 0x7960f8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2e1, 4) | inferred |
| 328 | 0x7960f8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x2e1, 4) | inferred |
| 329 | 0x7960f8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2e1, 4) | inferred |
| 330 | 0x7960f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2e1, 4) | inferred |
| 331 | 0x7960f8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2e1, 4) | inferred |
| 332 | 0x7960f8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2e1, 4) | inferred |
| 333 | 0x7960f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2e1, 4) | inferred |
| 334 | 0x7960f8 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2e1, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2e1, 4) | inferred |
| 335 | 0x7960f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2e1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2e1, 4) | inferred |
| 336 | 0x7960f8 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x2e1, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x2e1, 4) | inferred |
| 337 | 0x7960f8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x2e1, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x2e1, 4) | inferred |
| 338 | 0x7960f8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x2e1, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x2e1, 4) | inferred |
| 339 | 0x7960fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbf8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbf8, 8) | inferred |
| 340 | 0x796100 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc70, 8) | inferred |
| 341 | 0x796104 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 342 | 0x796104 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 343 | 0x796104 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 344 | 0x796104 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 345 | 0x796104 | (stack, 0xfffffffffffffbd8, 4) = indirect((stack, 0xfffffffffffffbd8, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffbd8, 4) | (stack, 0xfffffffffffffbd8, 4), (const, 0x2f1, 4) | inferred |
| 346 | 0x796104 | (stack, 0xfffffffffffffbdc, 8) = indirect((stack, 0xfffffffffffffbdc, 8), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffbdc, 8) | (stack, 0xfffffffffffffbdc, 8), (const, 0x2f1, 4) | inferred |
| 347 | 0x796104 | (stack, 0xfffffffffffffbe8, 4) = indirect((stack, 0xfffffffffffffbe8, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffbe8, 4) | (stack, 0xfffffffffffffbe8, 4), (const, 0x2f1, 4) | inferred |
| 348 | 0x796104 | (stack, 0xfffffffffffffbec, 4) = indirect((stack, 0xfffffffffffffbec, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffbec, 4) | (stack, 0xfffffffffffffbec, 4), (const, 0x2f1, 4) | inferred |
| 349 | 0x796104 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x2f1, 4) | inferred |
| 350 | 0x796104 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x2f1, 4) | inferred |
| 351 | 0x796104 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x2f1, 4) | inferred |
| 352 | 0x796104 | (stack, 0xfffffffffffffc00, 4) = indirect((stack, 0xfffffffffffffc00, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffc00, 4) | (stack, 0xfffffffffffffc00, 4), (const, 0x2f1, 4) | inferred |
| 353 | 0x796104 | (stack, 0xfffffffffffffc08, 8) = indirect((stack, 0xfffffffffffffc08, 8), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffc08, 8) | (stack, 0xfffffffffffffc08, 8), (const, 0x2f1, 4) | inferred |
| 354 | 0x796104 | (stack, 0xfffffffffffffc10, 4) = indirect((stack, 0xfffffffffffffc10, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffc10, 4) | (stack, 0xfffffffffffffc10, 4), (const, 0x2f1, 4) | inferred |
| 355 | 0x796104 | (stack, 0xfffffffffffffc18, 4) = indirect((stack, 0xfffffffffffffc18, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffc18, 4) | (stack, 0xfffffffffffffc18, 4), (const, 0x2f1, 4) | inferred |
| 356 | 0x796104 | (stack, 0xfffffffffffffc1c, 4) = indirect((stack, 0xfffffffffffffc1c, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffc1c, 4) | (stack, 0xfffffffffffffc1c, 4), (const, 0x2f1, 4) | inferred |
| 357 | 0x796104 | (stack, 0xfffffffffffffc20, 4) = indirect((stack, 0xfffffffffffffc20, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffc20, 4) | (stack, 0xfffffffffffffc20, 4), (const, 0x2f1, 4) | inferred |
| 358 | 0x796104 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x2f1, 4) | inferred |
| 359 | 0x796104 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x2f1, 4) | inferred |
| 360 | 0x796104 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x2f1, 4) | inferred |
| 361 | 0x796104 | (stack, 0xfffffffffffffc70, 4) = indirect((stack, 0xfffffffffffffc70, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffc70, 4) | (stack, 0xfffffffffffffc70, 4), (const, 0x2f1, 4) | inferred |
| 362 | 0x796104 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x2f1, 4) | inferred |
| 363 | 0x796104 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x2f1, 4) | inferred |
| 364 | 0x796104 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2f1, 4) | inferred |
| 365 | 0x796104 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x2f1, 4) | inferred |
| 366 | 0x796104 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2f1, 4) | inferred |
| 367 | 0x796104 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2f1, 4) | inferred |
| 368 | 0x796104 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2f1, 4) | inferred |
| 369 | 0x796104 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x2f1, 4) | inferred |
| 370 | 0x796104 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2f1, 4) | inferred |
| 371 | 0x796104 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2f1, 4) | inferred |
| 372 | 0x796104 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2f1, 4) | inferred |
| 373 | 0x796104 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2f1, 4) | inferred |
| 374 | 0x796104 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2f1, 4) | inferred |
| 375 | 0x796104 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2f1, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2f1, 4) | inferred |
| 376 | 0x796104 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2f1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2f1, 4) | inferred |
| 377 | 0x796104 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x2f1, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x2f1, 4) | inferred |
| 378 | 0x796104 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x2f1, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x2f1, 4) | inferred |
| 379 | 0x796104 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x2f1, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x2f1, 4) | inferred |
| 380 | 0x796108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbe8, 8) | inferred |
| 381 | 0x796114 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 382 | 0x796114 | (stack, 0xfffffffffffffbd8, 4) = indirect((stack, 0xfffffffffffffbd8, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffbd8, 4) | (stack, 0xfffffffffffffbd8, 4), (const, 0x300, 4) | inferred |
| 383 | 0x796114 | (stack, 0xfffffffffffffbdc, 8) = indirect((stack, 0xfffffffffffffbdc, 8), (const, 0x300, 4)) | (stack, 0xfffffffffffffbdc, 8) | (stack, 0xfffffffffffffbdc, 8), (const, 0x300, 4) | inferred |
| 384 | 0x796114 | (stack, 0xfffffffffffffbe8, 4) = indirect((register, 0x5000, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffbe8, 4) | (register, 0x5000, 4), (const, 0x300, 4) | inferred |
| 385 | 0x796114 | (stack, 0xfffffffffffffbec, 4) = indirect((register, 0x5020, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffbec, 4) | (register, 0x5020, 4), (const, 0x300, 4) | inferred |
| 386 | 0x796114 | (stack, 0xfffffffffffffbf0, 4) = indirect((register, 0x5040, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffbf0, 4) | (register, 0x5040, 4), (const, 0x300, 4) | inferred |
| 387 | 0x796114 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x300, 4) | inferred |
| 388 | 0x796114 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x300, 4) | inferred |
| 389 | 0x796114 | (stack, 0xfffffffffffffc00, 4) = indirect((stack, 0xfffffffffffffc00, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffc00, 4) | (stack, 0xfffffffffffffc00, 4), (const, 0x300, 4) | inferred |
| 390 | 0x796114 | (stack, 0xfffffffffffffc08, 8) = indirect((stack, 0xfffffffffffffc08, 8), (const, 0x300, 4)) | (stack, 0xfffffffffffffc08, 8) | (stack, 0xfffffffffffffc08, 8), (const, 0x300, 4) | inferred |
| 391 | 0x796114 | (stack, 0xfffffffffffffc10, 4) = indirect((stack, 0xfffffffffffffc10, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffc10, 4) | (stack, 0xfffffffffffffc10, 4), (const, 0x300, 4) | inferred |
| 392 | 0x796114 | (stack, 0xfffffffffffffc18, 4) = indirect((stack, 0xfffffffffffffc18, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffc18, 4) | (stack, 0xfffffffffffffc18, 4), (const, 0x300, 4) | inferred |
| 393 | 0x796114 | (stack, 0xfffffffffffffc1c, 4) = indirect((stack, 0xfffffffffffffc1c, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffc1c, 4) | (stack, 0xfffffffffffffc1c, 4), (const, 0x300, 4) | inferred |
| 394 | 0x796114 | (stack, 0xfffffffffffffc20, 4) = indirect((stack, 0xfffffffffffffc20, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffc20, 4) | (stack, 0xfffffffffffffc20, 4), (const, 0x300, 4) | inferred |
| 395 | 0x796114 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x300, 4) | inferred |
| 396 | 0x796114 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x300, 4) | inferred |
| 397 | 0x796114 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x300, 4) | inferred |
| 398 | 0x796114 | (stack, 0xfffffffffffffc70, 4) = indirect((stack, 0xfffffffffffffc70, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffc70, 4) | (stack, 0xfffffffffffffc70, 4), (const, 0x300, 4) | inferred |
| 399 | 0x796114 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x300, 4) | inferred |
| 400 | 0x796114 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x300, 4) | inferred |
| 401 | 0x796114 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x300, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x300, 4) | inferred |
| 402 | 0x796114 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x300, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x300, 4) | inferred |
| 403 | 0x796114 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x300, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x300, 4) | inferred |
| 404 | 0x796114 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x300, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x300, 4) | inferred |
| 405 | 0x796114 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x300, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x300, 4) | inferred |
| 406 | 0x796114 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x300, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x300, 4) | inferred |
| 407 | 0x796114 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x300, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x300, 4) | inferred |
| 408 | 0x796114 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x300, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x300, 4) | inferred |
| 409 | 0x796114 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x300, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x300, 4) | inferred |
| 410 | 0x796114 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x300, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x300, 4) | inferred |
| 411 | 0x796114 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x300, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x300, 4) | inferred |
| 412 | 0x796114 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x300, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x300, 4) | inferred |
| 413 | 0x796114 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x300, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x300, 4) | inferred |
| 414 | 0x796114 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x300, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x300, 4) | inferred |
| 415 | 0x796114 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x300, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x300, 4) | inferred |
| 416 | 0x796114 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x300, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x300, 4) | inferred |
| 417 | 0x79611c | (register, 0x5000, 4) = int2float((unique, 0x10000ef6, 4)) | (register, 0x5000, 4) | (unique, 0x10000ef6, 4) | inferred |
| 418 | 0x79611c | (unique, 0x10000ef6, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10000ef6, 4) | (register, 0x40d8, 4) | inferred |
| 419 | 0x796120 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x3e20d97c, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3e20d97c, 4) | inferred |
| 420 | 0x796128 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5140, 4) | inferred |
| 421 | 0x796128 | (stack, 0xfffffffffffffbd8, 4) = indirect((stack, 0xfffffffffffffbd8, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffbd8, 4) | (stack, 0xfffffffffffffbd8, 4), (const, 0x315, 4) | inferred |
| 422 | 0x796128 | (stack, 0xfffffffffffffbdc, 8) = indirect((stack, 0xfffffffffffffbdc, 8), (const, 0x315, 4)) | (stack, 0xfffffffffffffbdc, 8) | (stack, 0xfffffffffffffbdc, 8), (const, 0x315, 4) | inferred |
| 423 | 0x796128 | (stack, 0xfffffffffffffbe8, 4) = indirect((stack, 0xfffffffffffffbe8, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffbe8, 4) | (stack, 0xfffffffffffffbe8, 4), (const, 0x315, 4) | inferred |
| 424 | 0x796128 | (stack, 0xfffffffffffffbec, 4) = indirect((stack, 0xfffffffffffffbec, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffbec, 4) | (stack, 0xfffffffffffffbec, 4), (const, 0x315, 4) | inferred |
| 425 | 0x796128 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x315, 4) | inferred |
| 426 | 0x796128 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x315, 4) | inferred |
| 427 | 0x796128 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x315, 4) | inferred |
| 428 | 0x796128 | (stack, 0xfffffffffffffc00, 4) = indirect((stack, 0xfffffffffffffc00, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffc00, 4) | (stack, 0xfffffffffffffc00, 4), (const, 0x315, 4) | inferred |
| 429 | 0x796128 | (stack, 0xfffffffffffffc08, 8) = indirect((stack, 0xfffffffffffffc08, 8), (const, 0x315, 4)) | (stack, 0xfffffffffffffc08, 8) | (stack, 0xfffffffffffffc08, 8), (const, 0x315, 4) | inferred |
| 430 | 0x796128 | (stack, 0xfffffffffffffc10, 4) = indirect((stack, 0xfffffffffffffc10, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffc10, 4) | (stack, 0xfffffffffffffc10, 4), (const, 0x315, 4) | inferred |
| 431 | 0x796128 | (stack, 0xfffffffffffffc18, 4) = indirect((stack, 0xfffffffffffffc18, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffc18, 4) | (stack, 0xfffffffffffffc18, 4), (const, 0x315, 4) | inferred |
| 432 | 0x796128 | (stack, 0xfffffffffffffc1c, 4) = indirect((stack, 0xfffffffffffffc1c, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffc1c, 4) | (stack, 0xfffffffffffffc1c, 4), (const, 0x315, 4) | inferred |
| 433 | 0x796128 | (stack, 0xfffffffffffffc20, 4) = indirect((stack, 0xfffffffffffffc20, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffc20, 4) | (stack, 0xfffffffffffffc20, 4), (const, 0x315, 4) | inferred |
| 434 | 0x796128 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x315, 4) | inferred |
| 435 | 0x796128 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x315, 4) | inferred |
| 436 | 0x796128 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x315, 4) | inferred |
| 437 | 0x796128 | (stack, 0xfffffffffffffc70, 4) = indirect((stack, 0xfffffffffffffc70, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffc70, 4) | (stack, 0xfffffffffffffc70, 4), (const, 0x315, 4) | inferred |
| 438 | 0x796128 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x315, 4) | inferred |
| 439 | 0x796128 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x315, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x315, 4) | inferred |
| 440 | 0x796128 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x315, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x315, 4) | inferred |
| 441 | 0x796128 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x315, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x315, 4) | inferred |
| 442 | 0x796128 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x315, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x315, 4) | inferred |
| 443 | 0x796128 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x315, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x315, 4) | inferred |
| 444 | 0x796128 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x315, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x315, 4) | inferred |
| 445 | 0x796128 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x315, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x315, 4) | inferred |
| 446 | 0x796128 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x315, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x315, 4) | inferred |
| 447 | 0x796128 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x315, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x315, 4) | inferred |
| 448 | 0x796128 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x315, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x315, 4) | inferred |
| 449 | 0x796128 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x315, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x315, 4) | inferred |
| 450 | 0x796128 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x315, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x315, 4) | inferred |
| 451 | 0x796128 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x315, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x315, 4) | inferred |
| 452 | 0x796128 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x315, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x315, 4) | inferred |
| 453 | 0x796128 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x315, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x315, 4) | inferred |
| 454 | 0x796128 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x315, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x315, 4) | inferred |
| 455 | 0x796128 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x315, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x315, 4) | inferred |
| 456 | 0x796134 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5140, 4) | inferred |
| 457 | 0x796134 | (stack, 0xfffffffffffffbd8, 4) = indirect((stack, 0xfffffffffffffbd8, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffbd8, 4) | (stack, 0xfffffffffffffbd8, 4), (const, 0x31c, 4) | inferred |
| 458 | 0x796134 | (stack, 0xfffffffffffffbdc, 8) = indirect((stack, 0xfffffffffffffbdc, 8), (const, 0x31c, 4)) | (stack, 0xfffffffffffffbdc, 8) | (stack, 0xfffffffffffffbdc, 8), (const, 0x31c, 4) | inferred |
| 459 | 0x796134 | (stack, 0xfffffffffffffbe8, 4) = indirect((stack, 0xfffffffffffffbe8, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffbe8, 4) | (stack, 0xfffffffffffffbe8, 4), (const, 0x31c, 4) | inferred |
| 460 | 0x796134 | (stack, 0xfffffffffffffbec, 4) = indirect((stack, 0xfffffffffffffbec, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffbec, 4) | (stack, 0xfffffffffffffbec, 4), (const, 0x31c, 4) | inferred |
| 461 | 0x796134 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x31c, 4) | inferred |
| 462 | 0x796134 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x31c, 4) | inferred |
| 463 | 0x796134 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x31c, 4) | inferred |
| 464 | 0x796134 | (stack, 0xfffffffffffffc00, 4) = indirect((stack, 0xfffffffffffffc00, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffc00, 4) | (stack, 0xfffffffffffffc00, 4), (const, 0x31c, 4) | inferred |
| 465 | 0x796134 | (stack, 0xfffffffffffffc08, 8) = indirect((stack, 0xfffffffffffffc08, 8), (const, 0x31c, 4)) | (stack, 0xfffffffffffffc08, 8) | (stack, 0xfffffffffffffc08, 8), (const, 0x31c, 4) | inferred |
| 466 | 0x796134 | (stack, 0xfffffffffffffc10, 4) = indirect((stack, 0xfffffffffffffc10, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffc10, 4) | (stack, 0xfffffffffffffc10, 4), (const, 0x31c, 4) | inferred |
| 467 | 0x796134 | (stack, 0xfffffffffffffc18, 4) = indirect((stack, 0xfffffffffffffc18, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffc18, 4) | (stack, 0xfffffffffffffc18, 4), (const, 0x31c, 4) | inferred |
| 468 | 0x796134 | (stack, 0xfffffffffffffc1c, 4) = indirect((stack, 0xfffffffffffffc1c, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffc1c, 4) | (stack, 0xfffffffffffffc1c, 4), (const, 0x31c, 4) | inferred |
| 469 | 0x796134 | (stack, 0xfffffffffffffc20, 4) = indirect((stack, 0xfffffffffffffc20, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffc20, 4) | (stack, 0xfffffffffffffc20, 4), (const, 0x31c, 4) | inferred |
| 470 | 0x796134 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x31c, 4) | inferred |
| 471 | 0x796134 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x31c, 4) | inferred |
| 472 | 0x796134 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x31c, 4) | inferred |
| 473 | 0x796134 | (stack, 0xfffffffffffffc70, 4) = indirect((stack, 0xfffffffffffffc70, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffc70, 4) | (stack, 0xfffffffffffffc70, 4), (const, 0x31c, 4) | inferred |
| 474 | 0x796134 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x31c, 4) | inferred |
| 475 | 0x796134 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x31c, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x31c, 4) | inferred |
| 476 | 0x796134 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x31c, 4) | inferred |
| 477 | 0x796134 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x31c, 4) | inferred |
| 478 | 0x796134 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x31c, 4) | inferred |
| 479 | 0x796134 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x31c, 4) | inferred |
| 480 | 0x796134 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x31c, 4) | inferred |
| 481 | 0x796134 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x31c, 4) | inferred |
| 482 | 0x796134 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x31c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x31c, 4) | inferred |
| 483 | 0x796134 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x31c, 4) | inferred |
| 484 | 0x796134 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x31c, 4) | inferred |
| 485 | 0x796134 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x31c, 4) | inferred |
| 486 | 0x796134 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x31c, 4) | inferred |
| 487 | 0x796134 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x31c, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x31c, 4) | inferred |
| 488 | 0x796134 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x31c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x31c, 4) | inferred |
| 489 | 0x796134 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x31c, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x31c, 4) | inferred |
| 490 | 0x796134 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x31c, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x31c, 4) | inferred |
| 491 | 0x796134 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x31c, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x31c, 4) | inferred |
| 492 | 0x796134 | (unique, 0x10000e12, 4) = copy((stack, 0xffffffffffffff50, 4)) | (unique, 0x10000e12, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 493 | 0x796134 | (unique, 0x10000e16, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x10000e16, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 494 | 0x796134 | (unique, 0x10000e1a, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000e1a, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 495 | 0x796160 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (stack, 0xfffffffffffffbe8, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (stack, 0xfffffffffffffbe8, 4) | inferred |
| 496 | 0x796164 | (register, 0x5000, 4) = float_mult((stack, 0xfffffffffffffbec, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffbec, 4), (register, 0x5000, 4) | inferred |
| 497 | 0x796164 | (register, 0x5004, 4) = float_mult((stack, 0xfffffffffffffbf0, 4), (register, 0x5000, 4)) | (register, 0x5004, 4) | (stack, 0xfffffffffffffbf0, 4), (register, 0x5000, 4) | inferred |
| 498 | 0x796170 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (stack, 0xfffffffffffffbf8, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (stack, 0xfffffffffffffbf8, 4) | inferred |
| 499 | 0x796174 | (register, 0x5080, 4) = float_mult((stack, 0xfffffffffffffbfc, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (stack, 0xfffffffffffffbfc, 4), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1296 | local_510 | undefined8 | local | 0 | 0 | 0 |
| -1288 | local_508 | undefined1 | local | 0 | 0 | 0 |
| -1280 | local_500 | undefined1 | local | 0 | 0 | 0 |
| -1272 | local_4f8 | undefined1 | local | 0 | 0 | 0 |
| -1264 | local_4f0 | undefined1 | local | 0 | 0 | 0 |
| -1256 | local_4e8 | undefined1 | local | 0 | 0 | 0 |
| -1248 | local_4e0 | undefined1 | local | 0 | 0 | 0 |
| -1240 | local_4d8 | undefined1 | local | 0 | 0 | 0 |
| -1212 | local_4bc | undefined4 | local | 0 | 0 | 0 |
| -1208 | local_4b8 | undefined4 | local | 0 | 0 | 0 |
| -1204 | local_4b4 | undefined4 | local | 0 | 0 | 0 |
| -1200 | local_4b0 | undefined8 | local | 0 | 0 | 0 |
| -1192 | local_4a8 | undefined8 | local | 0 | 0 | 0 |
| -1184 | local_4a0 | undefined8 | local | 0 | 0 | 0 |
| -1176 | local_498 | undefined8 | local | 0 | 0 | 0 |
| -1168 | local_490 | undefined8 | local | 0 | 0 | 0 |
| -1160 | local_488 | undefined8 | local | 0 | 0 | 0 |
| -1152 | local_480 | undefined4 | local | 0 | 0 | 0 |
| -1148 | local_47c | undefined4 | local | 0 | 0 | 0 |
| -1144 | local_478 | undefined8 | local | 0 | 0 | 0 |
| -1136 | local_470 | undefined1[16] | local | 0 | 0 | 0 |
| -1120 | local_460 | undefined1[16] | local | 0 | 0 | 0 |
| -1104 | local_450 | undefined1[16] | local | 0 | 0 | 0 |
| -1088 | local_440 | undefined1[16] | local | 0 | 0 | 0 |
| -1064 | local_428 | undefined4 | local | 0 | 0 | 0 |
| -1060 | local_424 | undefined8 | local | 0 | 0 | 0 |
| -1048 | local_418 | undefined4 | local | 0 | 0 | 0 |
| -1044 | local_414 | undefined8 | local | 0 | 0 | 0 |
| -1032 | local_408 | undefined4 | local | 0 | 0 | 0 |
| -1028 | local_404 | undefined8 | local | 0 | 0 | 0 |
| -1016 | local_3f8 | undefined8 | local | 0 | 0 | 0 |
| -1008 | local_3f0 | undefined4 | local | 0 | 0 | 0 |
| -1000 | local_3e8 | undefined4 | local | 0 | 0 | 0 |
| -996 | local_3e4 | undefined4 | local | 0 | 0 | 0 |
| -992 | local_3e0 | undefined4 | local | 0 | 0 | 0 |
| -984 | local_3d8 | undefined4 | local | 0 | 0 | 0 |
| -980 | local_3d4 | undefined8 | local | 0 | 0 | 0 |
| -960 | local_3c0 | undefined8 | local | 0 | 0 | 0 |
| -952 | local_3b8 | undefined4 | local | 0 | 0 | 0 |
| -912 | local_390 | undefined4 | local | 0 | 0 | 0 |
| -908 | local_38c | undefined8 | local | 0 | 0 | 0 |
| -896 | local_380 | undefined4 | local | 0 | 0 | 0 |
| -568 | local_238 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined8 | local | 0 | 0 | 0 |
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
| 0 | topRadius | float | parameter | 0 | 0 | 0 |
| 8 | normalX | float | parameter | 0 | 0 | 0 |
| 16 | normalY | float | parameter | 0 | 0 | 0 |
| 24 | normalZ | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x795e04\n0x795ee4"]
    BB1["Block 1\n0x795ee8\n0x795ef4"]
    BB2["Block 2\n0x795ef8\n0x795f34"]
    BB3["Block 3\n0x795f34\n0x795f34"]
    BB4["Block 4\n0x795f34\n0x795fc4"]
    BB5["Block 5\n0x795fc4\n0x795fc4"]
    BB6["Block 6\n0x795fc8\n0x7960d0"]
    BB7["Block 7\n0x7960d4\n0x7961cc"]
    BB8["Block 8\n0x7961d0\n0x7961e4"]
    BB9["Block 9\n0x796200\n0x796204"]
    BB10["Block 10\n0x7961f4\n0x7961fc"]
    BB11["Block 11\n0x7961e8\n0x7961f0"]
    BB12["Block 12\n0x796208\n0x796218"]
    BB13["Block 13\n0x79621c\n0x79623c"]
    BB14["Block 14\n0x796240\n0x796274"]
    BB15["Block 15\n0x796280\n0x796320"]
    BB16["Block 16\n0x796324\n0x796350"]
    BB17["Block 17\n0x796354\n0x796370"]
    BB18["Block 18\n0x796374\n0x796390"]
    BB19["Block 19\n0x796394\n0x7963a0"]
    BB20["Block 20\n0x7963a4\n0x7963a8"]
    BB21["Block 21\n0x7963a8\n0x7963a8"]
    BB22["Block 22\n0x7963a8\n0x7963b0"]
    BB23["Block 23\n0x7963bc\n0x7963c0"]
    BB24["Block 24\n0x7963c4\n0x7963ec"]
    BB25["Block 25\n0x7963f0\n0x796450"]
    BB26["Block 26\n0x796454\n0x796458"]
    BB27["Block 27\n0x7963b4\n0x7963b8"]
    BB28["Block 28\n0x79645c\n0x79647c"]
    BB29["Block 29\n0x796480\n0x7964b8"]
    BB30["Block 30\n0x7964bc\n0x7964c4"]
    BB31["Block 31\n0x7964c8\n0x7964dc"]
    BB32["Block 32\n0x7964e0\n0x7964f4"]
    BB33["Block 33\n0x7964f8\n0x796564"]
    BB34["Block 34\n0x796568\n0x796594"]
    BB35["Block 35\n0x796598\n0x7965b0"]
    BB36["Block 36\n0x7965b4\n0x7965d8"]
    BB37["Block 37\n0x7965d8\n0x7965d8"]
    BB38["Block 38\n0x7965d8\n0x7965fc"]
    BB39["Block 39\n0x796600\n0x796664"]
    BB40["Block 40\n0x796668\n0x796694"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"switch case"| BB12
    BB8 -->|"switch case"| BB13
    BB8 -->|"switch case"| BB11
    BB8 -->|"switch case"| BB10
    BB8 -->|"switch case"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB7
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB30
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x795e04 | 0x795ee4 | 0 | 2 |
| 1 | 0x795ee8 | 0x795ef4 | 1 | 1 |
| 2 | 0x795ef8 | 0x795f34 | 2 | 2 |
| 3 | 0x795f34 | 0x795f34 | 1 | 1 |
| 4 | 0x795f34 | 0x795fc4 | 2 | 2 |
| 5 | 0x795fc4 | 0x795fc4 | 1 | 1 |
| 6 | 0x795fc8 | 0x7960d0 | 2 | 1 |
| 7 | 0x7960d4 | 0x7961cc | 2 | 2 |
| 8 | 0x7961d0 | 0x7961e4 | 1 | 5 |
| 9 | 0x796200 | 0x796204 | 1 | 1 |
| 10 | 0x7961f4 | 0x7961fc | 1 | 1 |
| 11 | 0x7961e8 | 0x7961f0 | 1 | 1 |
| 12 | 0x796208 | 0x796218 | 4 | 1 |
| 13 | 0x79621c | 0x79623c | 3 | 2 |
| 14 | 0x796240 | 0x796274 | 1 | 1 |
| 15 | 0x796280 | 0x796320 | 2 | 2 |
| 16 | 0x796324 | 0x796350 | 1 | 2 |
| 17 | 0x796354 | 0x796370 | 1 | 1 |
| 18 | 0x796374 | 0x796390 | 3 | 2 |
| 19 | 0x796394 | 0x7963a0 | 1 | 2 |
| 20 | 0x7963a4 | 0x7963a8 | 1 | 2 |
| 21 | 0x7963a8 | 0x7963a8 | 1 | 1 |
| 22 | 0x7963a8 | 0x7963b0 | 2 | 2 |
| 23 | 0x7963bc | 0x7963c0 | 1 | 2 |
| 24 | 0x7963c4 | 0x7963ec | 1 | 1 |
| 25 | 0x7963f0 | 0x796450 | 2 | 2 |
| 26 | 0x796454 | 0x796458 | 1 | 2 |
| 27 | 0x7963b4 | 0x7963b8 | 1 | 1 |
| 28 | 0x79645c | 0x79647c | 3 | 1 |
| 29 | 0x796480 | 0x7964b8 | 2 | 2 |
| 30 | 0x7964bc | 0x7964c4 | 3 | 2 |
| 31 | 0x7964c8 | 0x7964dc | 1 | 2 |
| 32 | 0x7964e0 | 0x7964f4 | 1 | 1 |
| 33 | 0x7964f8 | 0x796564 | 3 | 2 |
| 34 | 0x796568 | 0x796594 | 1 | 2 |
| 35 | 0x796598 | 0x7965b0 | 1 | 2 |
| 36 | 0x7965b4 | 0x7965d8 | 1 | 2 |
| 37 | 0x7965d8 | 0x7965d8 | 1 | 1 |
| 38 | 0x7965d8 | 0x7965fc | 2 | 2 |
| 39 | 0x796600 | 0x796664 | 1 | 1 |
| 40 | 0x796668 | 0x796694 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x795e04\n0x795ee7"]
    BB1["Block 1\n0x795ee8\n0x795ef7"]
    BB2["Block 2\n0x795ef8\n0x7960d3"]
    BB3["Block 3\n0x7960d4\n0x7961cf"]
    BB4["Block 4\n0x7961d0\n0x7961e3"]
    BB5["Block 5\n0x7961e4\n0x7961e7"]
    BB6["Block 6\n0x7961e8\n0x7961f3"]
    BB7["Block 7\n0x7961f4\n0x7961ff"]
    BB8["Block 8\n0x796200\n0x796207"]
    BB9["Block 9\n0x796208\n0x79621b"]
    BB10["Block 10\n0x79621c\n0x79623f"]
    BB11["Block 11\n0x796240\n0x796277"]
    BB12["Block 12\n0x796278\n0x79627f"]
    BB13["Block 13\n0x796280\n0x796323"]
    BB14["Block 14\n0x796324\n0x796353"]
    BB15["Block 15\n0x796354\n0x796373"]
    BB16["Block 16\n0x796374\n0x796393"]
    BB17["Block 17\n0x796394\n0x7963a3"]
    BB18["Block 18\n0x7963a4\n0x7963b3"]
    BB19["Block 19\n0x7963b4\n0x7963bb"]
    BB20["Block 20\n0x7963bc\n0x7963c3"]
    BB21["Block 21\n0x7963c4\n0x7963ef"]
    BB22["Block 22\n0x7963f0\n0x796453"]
    BB23["Block 23\n0x796454\n0x79645b"]
    BB24["Block 24\n0x79645c\n0x79647f"]
    BB25["Block 25\n0x796480\n0x7964bb"]
    BB26["Block 26\n0x7964bc\n0x7964c7"]
    BB27["Block 27\n0x7964c8\n0x7964df"]
    BB28["Block 28\n0x7964e0\n0x7964f7"]
    BB29["Block 29\n0x7964f8\n0x796567"]
    BB30["Block 30\n0x796568\n0x796597"]
    BB31["Block 31\n0x796598\n0x7965b3"]
    BB32["Block 32\n0x7965b4\n0x7965ff"]
    BB33["Block 33\n0x796600\n0x796667"]
    BB34["Block 34\n0x796668\n0x796697"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"COMPUTED JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB3
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x795e04 | 0x795ee7 | 57 |
| 1 | 0x795ee8 | 0x795ef7 | 4 |
| 2 | 0x795ef8 | 0x7960d3 | 119 |
| 3 | 0x7960d4 | 0x7961cf | 63 |
| 4 | 0x7961d0 | 0x7961e3 | 5 |
| 5 | 0x7961e4 | 0x7961e7 | 1 |
| 6 | 0x7961e8 | 0x7961f3 | 3 |
| 7 | 0x7961f4 | 0x7961ff | 3 |
| 8 | 0x796200 | 0x796207 | 2 |
| 9 | 0x796208 | 0x79621b | 5 |
| 10 | 0x79621c | 0x79623f | 9 |
| 11 | 0x796240 | 0x796277 | 14 |
| 12 | 0x796278 | 0x79627f | 2 |
| 13 | 0x796280 | 0x796323 | 41 |
| 14 | 0x796324 | 0x796353 | 12 |
| 15 | 0x796354 | 0x796373 | 8 |
| 16 | 0x796374 | 0x796393 | 8 |
| 17 | 0x796394 | 0x7963a3 | 4 |
| 18 | 0x7963a4 | 0x7963b3 | 4 |
| 19 | 0x7963b4 | 0x7963bb | 2 |
| 20 | 0x7963bc | 0x7963c3 | 2 |
| 21 | 0x7963c4 | 0x7963ef | 11 |
| 22 | 0x7963f0 | 0x796453 | 25 |
| 23 | 0x796454 | 0x79645b | 2 |
| 24 | 0x79645c | 0x79647f | 9 |
| 25 | 0x796480 | 0x7964bb | 15 |
| 26 | 0x7964bc | 0x7964c7 | 3 |
| 27 | 0x7964c8 | 0x7964df | 6 |
| 28 | 0x7964e0 | 0x7964f7 | 6 |
| 29 | 0x7964f8 | 0x796567 | 28 |
| 30 | 0x796568 | 0x796597 | 12 |
| 31 | 0x796598 | 0x7965b3 | 7 |
| 32 | 0x7965b4 | 0x7965ff | 19 |
| 33 | 0x796600 | 0x796667 | 26 |
| 34 | 0x796668 | 0x796697 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 8 | 12 |
| 7 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 22 | 27 |
| 22 | 28 |
| 28 | 29 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 38 | 39 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 8 | — | 5 | 0..4 | 12, 13, 11, 10, 9 | out_edges=5 |
| indirect_branch | 8 | 0x7961e4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | position | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | UniqueID | typedef Int32 sdword |
| parameter | radius | float |
| parameter | targetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | clipIfColliding | typedef bool8 uchar |
| parameter | brightness | float |
| parameter | pVecEllipseCentre | CVector * |
| parameter | doGroundLight | typedef bool8 uchar |
| parameter | pVecEllipseSide | CVector * |
| parameter | pVecEllipseForward | CVector * |
| parameter | topRadius | float |
| parameter | bFromScript | bool |
| parameter | normalY | float |
| parameter | normalX | float |
| parameter | normalZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32ba80, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x10000cf6, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000d4e, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    SearchLightCone["SearchLightCone"]
    RenderAllHeliSearchLights_caller["RenderAllHeliSearchLights"]
    RenderAllHeliSearchLights_caller --> SearchLightCone
    SearchLightCone_caller["SearchLightCone"]
    SearchLightCone_caller --> SearchLightCone
    Normalise_callee["Normalise"]
    SearchLightCone -->|"call"| Normalise_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    SearchLightCone -->|"call"| ProcessLineOfSight_callee
    Normalise_callee["Normalise"]
    SearchLightCone -->|"call"| Normalise_callee
    RegisterCorona_callee["RegisterCorona"]
    SearchLightCone -->|"call"| RegisterCorona_callee
    CrossProduct_callee["CrossProduct"]
    SearchLightCone -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    SearchLightCone -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    SearchLightCone -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    SearchLightCone -->|"call"| Normalise_callee
    sinf_callee["sinf"]
    SearchLightCone -->|"call"| sinf_callee
    cosf_callee["cosf"]
    SearchLightCone -->|"call"| cosf_callee
    Normalise_callee["Normalise"]
    SearchLightCone -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    SearchLightCone -->|"call"| Normalise_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    SearchLightCone -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    SearchLightCone -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    SearchLightCone -->|"call"| RwIm3DEnd_callee
    StoreShadowToBeRendered_callee["StoreShadowToBeRendered"]
    SearchLightCone -->|"call"| StoreShadowToBeRendered_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderAllHeliSearchLights` | `CHeli` | `0x795d64` |
| `SearchLightCone` | `CHeli` | `0x3230a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x795e84` | No | Yes | Normalise |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x795ee0` | No | Yes | ProcessLineOfSight |
| `Normalise` | `CVector` | `0x32b8a0` | `0x795f74` | No | Yes | Normalise |
| `RegisterCorona` | `CCoronas` | `0x32ba80` | `0x796048` | No | Yes | RegisterCorona |
| `CrossProduct` | `—` | `0x31aad0` | `0x7960e4` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7960f8` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x796104` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x796114` | No | Yes | Normalise |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x796128` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x796134` | No | Yes | cosf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x796250` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7962cc` | No | Yes | Normalise |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7964d8` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7964f0` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7964f4` | No | Yes | RwIm3DEnd |
| `StoreShadowToBeRendered` | `CShadows` | `0x330420` | `0x796664` | No | Yes | StoreShadowToBeRendered |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942900` | — | — | DATA | No | Yes |
| `0x3230ac` | CHeli::SearchLightCone | CHeli | COMPUTED_CALL | Yes | Yes |
| `0x885310` | — | — | INDIRECTION | No | Yes |
| `0x905398` | — | — | DATA | No | Yes |
| `0x795dd8` | CHeli::RenderAllHeliSearchLights | CHeli | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CHeli::SearchLightCone | CHeli | WRITE | Yes | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
