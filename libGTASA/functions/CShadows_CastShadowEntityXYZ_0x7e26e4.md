# Function: `CastShadowEntityXYZ`

> **Qualified Name:** `CShadows::CastShadowEntityXYZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e26e4` |
| **Signature** | `void CastShadowEntityXYZ(CEntity * pEntity, CVector * pShadowPos, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, float TextureScale, CPolyBunch * * ppBunch, CRealTimeShadow * pRealTimeShadow, UInt8 * lightingMult)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 462 |
| **Body Range** | `0x7e26e4` .. `0x7e2e1b` |

## Function Metadata

**Comment:**

Shadows.cpp:3450
DWARF DIE: 127414a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e26e4
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void CastShadowEntityXYZ(CEntity * pEntity, CVector * pShadowPos, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, float TextureScale, CPolyBunch * * ppBunch, CRealTimeShadow * pRealTimeShadow, UInt8 * lightingMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetShadowCamera @ 0x32ee70 | CRealTimeShadow
 * CALLEE: CalculateTrianglePlanes @ 0x319d70 | CCollision
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: CopyToRwMatrix @ 0x327150 | CMatrix
 * CALLEE: RwMatrixInvert @ 0x325b40 | (global)
 * CALLEE: RwMatrixScale @ 0x31c190 | (global)
 * CALLEE: RwMatrixTranslate @ 0x3202d0 | (global)
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: GetTrianglePoint @ 0x327740 | CCollisionData
 * CALLEE: TestSphereTriangle @ 0x331020 | CCollision
 * CALLEE: RenderStuffInBuffer @ 0x3247c0 | RenderBuffer
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 * TYPE: CPolyBunch * * | CPolyBunch
 * TYPE: UInt8 * | UInt8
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
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: undefined8 | undefined8
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: long | long
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Shadows.cpp:3450
   DWARF DIE: 127414a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::CastShadowEntityXYZ
               (CEntity *pEntity,CVector *pShadowPos,float ForwardX,float ForwardY,float SideX,
               float SideY,Int16 Brightness,UInt8 Red,UInt8 Green,UInt8 Blue,float ShadowDepth,
               float TextureScale,CPolyBunch **ppBunch,CRealTimeShadow *pRealTimeShadow,
               UInt8 *lightingMult)

{
  CColTriangle *pCVar1;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar2;
  RwImVertexIndex RVar3;
  int32 iVar4;
  int32 iVar5;
  bool bVar6;
  CShadowCamera *pCVar7;
  CMatrix *pCVar8;
  undefined4 uVar9;
  void *pvVar10;
  undefined4 uVar12;
  CColTrianglePlane *pCVar11;
  long lVar13;
  RwImVertexIndex *pRVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  CCollisionData *this;
  long lVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  RwV3d local_2d8;
  CVector local_2cc;
  CVector local_2c0;
  CColSphere CStack_2b0;
  RwV3d local_298;
  float local_28c;
  RwMatrix RStack_288;
  RwMatrix RStack_248;
  RwV3d local_208;
  RwV3d local_1f8;
  RwV3d local_1e8;
  RwMatrix local_1dc;
  byte local_19c;
  int local_198;
  RwMatrix RStack_190;
  RwMatrix local_150;
  RwV3d local_108;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  RwV3d local_e0;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  RwV3d local_b8;
  float local_ac;
  float fStack_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  
                    /* Unresolved local var: RwV3d Xaxis@[???]
                       Unresolved local var: RwV3d Yaxis@[???]
                       Unresolved local var: RwV3d Zaxis@[???]
                       Unresolved local var: CShadowCamera * shadowCamera@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: RwMatrix shadowMatrix@[???]
                       Unresolved local var: float radius@[???]
                       Unresolved local var: float fadeDist@[???]
                       Unresolved local var: RwV3d scl@[???]
                       Unresolved local var: RwV3d tr@[???]
                       Unresolved local var: float MAX_COLL_DIST_SQR@[???]
                       Unresolved local var: float MAX_COLL_DIST@[???]
                       Unresolved local var: RwMatrix LTMmatrix@[???]
                       Unresolved local var: RwMatrix invLTMmatrix@[???]
                       Unresolved local var: RwSphere collSphereWorld@[???]
                       Unresolved local var: CColSphere collSphereObj2@[???]
                       Unresolved local var: ProjectionParam param@[???]
                       Unresolved local var: RwSphere collSphereObj@[???] */
  if (pRealTimeShadow != (CRealTimeShadow *)0x0) {
    pCVar7 = CRealTimeShadow::GetShadowCamera(pRealTimeShadow);
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    this = CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->m_pColData;
    if (this != (CCollisionData *)0x0) {
      CCollision::CalculateTrianglePlanes
                (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel);
      pvVar10 = (pCVar7->m_pShadowCamera->object).object.parent;
      local_150._56_8_ = *(undefined8 *)((long)pvVar10 + 0x58);
      local_150.pos._0_8_ = *(undefined8 *)((long)pvVar10 + 0x50);
      local_150._40_8_ = *(undefined8 *)((long)pvVar10 + 0x48);
      local_1e8._0_8_ = *(undefined8 *)((long)pvVar10 + 0x40);
      local_150._24_8_ = *(undefined8 *)((long)pvVar10 + 0x38);
      local_150.up._0_8_ = *(undefined8 *)((long)pvVar10 + 0x30);
      local_150._8_8_ = *(undefined8 *)((long)pvVar10 + 0x28);
      local_150.right._0_8_ = *(undefined8 *)((long)pvVar10 + 0x20);
      local_1e8.z = local_150.at.z;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar8 = (pEntity->super_CPlaceable).m_pMat;
      local_150.at._0_8_ = local_1e8._0_8_;
      if (pCVar8 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar8 = (pEntity->super_CPlaceable).m_pMat;
      }
      CMatrix::CopyToRwMatrix(pCVar8,&RStack_190);
      local_1dc.pos.z = local_150.pos.z;
      local_1dc.pad3 = local_150.pad3;
      local_1dc.pos.x = local_150.pos.x;
      local_1dc.pos.y = local_150.pos.y;
      local_1dc.at.z = local_150.at.z;
      local_1dc.pad2 = local_150.pad2;
      local_1dc.at.x = local_150.at.x;
      local_1dc.at.y = local_150.at.y;
      local_1dc.up.z = local_150.up.z;
      local_1dc.pad1 = local_150.pad1;
      local_1dc.up.x = local_150.up.x;
      local_1dc.up.y = local_150.up.y;
      local_1dc.right.z = local_150.right.z;
      local_1dc.flags = local_150.flags;
      local_1dc.right.x = local_150.right.x;
      local_1dc.right.y = local_150.right.y;
      RwMatrixInvert(&local_1dc,&local_150);
      local_1f8.z = (pCVar7->m_pShadowCamera->viewWindow).x;
      local_1f8.x = -0.5 / local_1f8.z;
      local_1f8.z = 1.0 / local_1f8.z;
      local_1f8.y = local_1f8.x;
      RwMatrixScale(&local_1dc,&local_1f8,rwCOMBINEPOSTCONCAT);
      local_208.x = 0.5;
      local_208.y = 0.5;
      local_208.z = 0.0;
      RwMatrixTranslate(&local_1dc,&local_208,rwCOMBINEPOSTCONCAT);
      local_198 = 0;
      local_19c = (byte)Brightness;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar8 = (pEntity->super_CPlaceable).m_pMat;
      if (pCVar8 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar8 = (pEntity->super_CPlaceable).m_pMat;
      }
      CMatrix::CopyToRwMatrix(pCVar8,&RStack_248);
      RwMatrixInvert(&RStack_288,&RStack_248);
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: RwSphere * pCollSphereWorld@[???]
                       Unresolved local var: CVector shadowDir@[???]
                       Unresolved local var: float shadowSize@[???]
                       Unresolved local var: float radius@[???]
                       Unresolved local var: CVector center@[???] */
      local_b8.x = -ForwardX;
      local_b8.y = -ForwardY;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_b8.z = 0.0;
      fVar22 = CVector::NormaliseAndMag((CVector *)&local_b8);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      uVar9 = (pShadowPos->super_RwV3d).x;
      uVar12 = (pShadowPos->super_RwV3d).y;
      fVar25 = (pRealTimeShadow->m_ClumpWorldBoundingSphere).radius;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar30 = fVar22 + fVar25 * -0.5;
      local_e0.y = (float)uVar12 + fVar30 * local_b8.y;
      local_e0.x = (float)uVar9 + fVar30 * local_b8.x;
      local_e0.z = (pShadowPos->super_RwV3d).z + local_b8.z * fVar30;
      fVar22 = (fVar22 + fVar25) * 1.15;
      RwV3dTransformPoints(&local_298,&local_e0,1,&RStack_288);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
      local_b8.z = local_298.z;
      local_b8.x = local_298.x;
      local_b8.y = local_298.y;
      local_28c = fVar22;
      CColSphere::Set(&CStack_2b0,fVar22,(CVector *)&local_b8,'\0','\0',0xff);
                    /* Begin: lexical_block_8
                       Unresolved local var: int32 Tri@[???] */
      if (0 < this->m_nNoOfTriangles) {
        lVar21 = 0;
        do {
                    /* Begin: lexical_block_8_0
                       Unresolved local var: CVector[3] collTriangle@[DW_OP_breg31(sp): +8]
                       Unresolved local var: float NORMAL_SCALE@[???]
                       Unresolved local var: bool bBreakTriangleProcessing@[???]
                       Unresolved local var: uint16 Index1@[???]
                       Unresolved local var: uint16 Index2@[???]
                       Unresolved local var: uint16 Index3@[???]
                       Unresolved local var: CVector collNormal@[???]
                       Unresolved local var: CVector collNormalScaled@[???] */
          pCVar1 = this->m_pTriangleArray + lVar21;
          iVar4 = pCVar1->m_nIndex2;
          iVar5 = pCVar1->m_nIndex3;
          CCollisionData::GetTrianglePoint
                    (this,(CVector *)&local_2d8,(uint)(ushort)pCVar1->m_nIndex1);
          CCollisionData::GetTrianglePoint(this,&local_2cc,(uint)(ushort)iVar4);
          CCollisionData::GetTrianglePoint(this,&local_2c0,(uint)(ushort)iVar5);
          bVar6 = CCollision::TestSphereTriangle
                            (&CStack_2b0,this->m_pTriCompressedVectorArray,
                             this->m_pTriangleArray + lVar21,this->m_pTrianglePlaneArray + lVar21);
          if (bVar6) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * IntersectEntityRenderTriangleCB(CVector *
                       collTriangle, CVector * collNormal, void * data)
                       Unresolved local var: RwV3d[3] collVerts@[DW_OP_fbreg: -168]
                       Unresolved local var: RwV3d[3] vShad@[DW_OP_fbreg: -208]
                       Unresolved local var: RwV3d[3] newVerts@[DW_OP_fbreg: -248]
                       Unresolved local var: CVector adj@[???]
                       Unresolved local var: float ZCLIP@[???] */
                    /* Begin: inline float GetNormalX(CColTrianglePlane * this) */
            pCVar11 = this->m_pTrianglePlaneArray + lVar21;
            fVar22 = (pCVar11->m_compressedNormal).super_RwV3d.x;
            fVar30 = (pCVar11->m_compressedNormal).super_RwV3d.y;
            fVar31 = (pCVar11->m_compressedNormal).super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
            fVar25 = fVar22 * 0.028;
            local_2d8.x = fVar25 + local_2d8.x;
            fVar26 = fVar30 * 0.028;
            fVar29 = fVar31 * 0.028;
            local_2d8.y = fVar26 + local_2d8.y;
            local_2d8.z = fVar29 + local_2d8.z;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            local_2cc.super_RwV3d.x = fVar25 + local_2cc.super_RwV3d.x;
            local_2cc.super_RwV3d.y = fVar26 + local_2cc.super_RwV3d.y;
            local_2cc.super_RwV3d.z = fVar29 + local_2cc.super_RwV3d.z;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            local_2c0.super_RwV3d.x = fVar25 + local_2c0.super_RwV3d.x;
            local_2c0.super_RwV3d.y = fVar26 + local_2c0.super_RwV3d.y;
            local_2c0.super_RwV3d.z = fVar29 + local_2c0.super_RwV3d.z;
            RwV3dTransformPoints(&local_b8,&local_2d8,3,&RStack_190);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            if (fVar30 * local_1e8.y + local_1e8.x * fVar22 + local_1e8.z * fVar31 <= 0.0) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
              fVar22 = fVar22 * -0.028;
              local_108.x = fVar22 + local_b8.x;
              fStack_fc = fVar22 + local_ac;
              local_f0 = fVar22 + local_a0;
              fVar30 = fVar30 * -0.028;
              local_108.y = fVar30 + local_b8.y;
              fVar31 = fVar31 * -0.028;
              local_f8 = fVar30 + fStack_a8;
              fStack_ec = fVar30 + fStack_9c;
              local_108.z = fVar31 + local_b8.z;
              fStack_f4 = fVar31 + local_a4;
              local_e8 = fVar31 + local_98;
              RwV3dTransformPoints(&local_e0,&local_108,3,&local_1dc);
              if (((((((0.0 <= local_e0.z) || (0.0 <= local_cc)) || (0.0 <= local_c0)) &&
                    (((0.0 <= local_e0.x || (0.0 <= local_d4)) || (0.0 <= local_c8)))) &&
                   (((local_e0.x <= 1.0 || (local_d4 <= 1.0)) || (local_c8 <= 1.0)))) &&
                  (((0.0 <= local_e0.y || (0.0 <= local_d0)) || (0.0 <= local_c4)))) &&
                 (((local_e0.y <= 1.0 || (local_d0 <= 1.0)) || (local_c4 <= 1.0)))) {
                    /* Begin: lexical_block_8_0_1_3
                       Unresolved local var: RwIm3DVertex * pVertices@[???]
                       Unresolved local var: RwIm3DVertex * imv@[???]
                       Unresolved local var: RwImVertexIndex * pIndices@[???]
                       Begin: inline void StartStoring(int32 IndicesWeNeed, int32 VerticesWeNeed,
                       RwImVertexIndex * * ppIndex, RwIm3DVertex * * ppVertex) */
                if (0xffc < TempBufferIndicesStored) {
                  RenderBuffer::RenderStuffInBuffer();
                }
                if (0x7fc < TempBufferVerticesStored) {
                  RenderBuffer::RenderStuffInBuffer();
                }
                lVar13 = (long)TempBufferIndicesStored;
                RenderBuffer::IndicesToBeStored = 3;
                RenderBuffer::VerticesToBeStored = 3;
                TempVertexBuffer.m_3d[TempBufferVerticesStored].position.x = local_b8.x;
                TempVertexBuffer.m_3d[TempBufferVerticesStored].position.y = local_b8.y;
                TempVertexBuffer.m_3d[TempBufferVerticesStored].position.z = local_b8.z;
                TempVertexBuffer.m_3d[(long)TempBufferVerticesStored + 1].position.z = local_a4;
                TempVertexBuffer.m_3d[(long)TempBufferVerticesStored + 2].position.x = local_a0;
                TempVertexBuffer.m_3d[(long)TempBufferVerticesStored + 2].position.y = fStack_9c;
                TempVertexBuffer.m_3d[(long)TempBufferVerticesStored + 1].position.x = local_ac;
                TempVertexBuffer.m_3d[(long)TempBufferVerticesStored + 1].position.y = fStack_a8;
                TempVertexBuffer.m_3d[(long)TempBufferVerticesStored + 2].position.z = local_98;
                TempVertexBuffer.m_3d[TempBufferVerticesStored].texCoords.u = local_e0.x;
                TempVertexBuffer.m_3d[TempBufferVerticesStored].texCoords.v = local_e0.y;
                TempVertexBuffer.m_3d[(long)TempBufferVerticesStored + 1].texCoords.u = local_d4;
                TempVertexBuffer.m_3d[(long)TempBufferVerticesStored + 1].texCoords.v = local_d0;
                TempVertexBuffer.m_3d[(long)TempBufferVerticesStored + 2].texCoords.u = local_c8;
                TempVertexBuffer.m_3d[(long)TempBufferVerticesStored + 2].texCoords.v = local_c4;
                if (local_198 == 0) {
                  aVar2 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                          ((uint)local_19c << 0x10 | (uint)local_19c << 0x18 |
                          (uint)CONCAT11(local_19c,local_19c));
                  TempVertexBuffer.m_3d[TempBufferVerticesStored].color.super_RwRGBA_Base.field_0 =
                       aVar2;
                  TempVertexBuffer.m_3d[(long)TempBufferVerticesStored + 1].color.super_RwRGBA_Base.
                  field_0 = aVar2;
                  TempVertexBuffer.m_3d[(long)TempBufferVerticesStored + 2].color.super_RwRGBA_Base.
                  field_0 = aVar2;
                }
                else {
                    /* Begin: lexical_block_8_0_1_3_1 - Disjoint
                       Unresolved local var: RwReal fadeVal@[???] */
                  fVar22 = 1.0 - local_e0.z * local_e0.z;
                  if (0.0 <= fVar22) {
                    fVar25 = (float)NEON_ucvtf((uint)local_19c);
                    uVar16 = (uint)(fVar22 * fVar25);
                  }
                  else {
                    uVar16 = 0;
                  }
                  fVar22 = 1.0 - local_cc * local_cc;
                  TempVertexBuffer.m_3d[TempBufferVerticesStored].color.super_RwRGBA_Base.field_0 =
                       (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                       ((uVar16 & 0xff) << 0x10 | uVar16 << 0x18 |
                       uVar16 & 0xff | (uVar16 & 0xff) << 8);
                  if (0.0 <= fVar22) {
                    fVar25 = (float)NEON_ucvtf((uint)local_19c);
                    uVar16 = (uint)(fVar22 * fVar25);
                  }
                  else {
                    uVar16 = 0;
                  }
                  fVar22 = 1.0 - local_c0 * local_c0;
                  TempVertexBuffer.m_3d[(long)TempBufferVerticesStored + 1].color.super_RwRGBA_Base.
                  field_0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                            ((uVar16 & 0xff) << 0x10 | uVar16 << 0x18 |
                            uVar16 & 0xff | (uVar16 & 0xff) << 8);
                  if (0.0 <= fVar22) {
                    fVar25 = (float)NEON_ucvtf((uint)local_19c);
                    uVar16 = (uint)(fVar22 * fVar25);
                  }
                  else {
                    uVar16 = 0;
                  }
                  TempVertexBuffer.m_3d[(long)TempBufferVerticesStored + 2].color.super_RwRGBA_Base.
                  field_0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                            ((uVar16 & 0xff) << 0x10 | uVar16 << 0x18 |
                            uVar16 & 0xff | (uVar16 & 0xff) << 8);
                }
                (TempBufferRenderIndexList + lVar13 + 1)[0] = 1;
                (TempBufferRenderIndexList + lVar13 + 1)[1] = 2;
                    /* Begin: inline void StopStoring(void) */
                TempBufferIndicesStored = TempBufferIndicesStored + 3;
                lVar15 = (long)TempBufferIndicesStored;
                lVar17 = lVar13 + 1;
                RVar3 = (RwImVertexIndex)TempBufferVerticesStored;
                TempBufferRenderIndexList[lVar13] = RVar3;
                if (lVar17 < lVar15) {
                  uVar18 = (lVar15 + -1) - lVar13;
                  if ((0xf < uVar18) && (uVar19 = uVar18 & 0xfffffffffffffff0, uVar19 != 0)) {
                    lVar17 = lVar17 + uVar19;
                    pRVar14 = TempBufferRenderIndexList + lVar13 + 9;
                    uVar20 = uVar19;
                    do {
                      uVar24 = *(undefined8 *)(pRVar14 + -4);
                      uVar23 = *(undefined8 *)(pRVar14 + -8);
                      uVar28 = *(undefined8 *)(pRVar14 + 4);
                      uVar27 = *(undefined8 *)pRVar14;
                      uVar20 = uVar20 - 0x10;
                      *(ulong *)(pRVar14 + -4) =
                           CONCAT26(RVar3 + (short)((ulong)uVar24 >> 0x30),
                                    CONCAT24(RVar3 + (short)((ulong)uVar24 >> 0x20),
                                             CONCAT22(RVar3 + (short)((ulong)uVar24 >> 0x10),
                                                      RVar3 + (short)uVar24)));
                      *(ulong *)(pRVar14 + -8) =
                           CONCAT26(RVar3 + (short)((ulong)uVar23 >> 0x30),
                                    CONCAT24(RVar3 + (short)((ulong)uVar23 >> 0x20),
                                             CONCAT22(RVar3 + (short)((ulong)uVar23 >> 0x10),
                                                      RVar3 + (short)uVar23)));
                      *(ulong *)(pRVar14 + 4) =
                           CONCAT26(RVar3 + (short)((ulong)uVar28 >> 0x30),
                                    CONCAT24(RVar3 + (short)((ulong)uVar28 >> 0x20),
                                             CONCAT22(RVar3 + (short)((ulong)uVar28 >> 0x10),
                                                      RVar3 + (short)uVar28)));
                      *(ulong *)pRVar14 =
                           CONCAT26(RVar3 + (short)((ulong)uVar27 >> 0x30),
                                    CONCAT24(RVar3 + (short)((ulong)uVar27 >> 0x20),
                                             CONCAT22(RVar3 + (short)((ulong)uVar27 >> 0x10),
                                                      RVar3 + (short)uVar27)));
                      pRVar14 = pRVar14 + 0x10;
                    } while (uVar20 != 0);
                    if (uVar18 == uVar19) goto LAB_007e2dd4;
                  }
                  lVar15 = lVar15 - lVar17;
                  pRVar14 = TempBufferRenderIndexList + lVar17;
                  do {
                    lVar15 = lVar15 + -1;
                    *pRVar14 = RVar3 + *pRVar14;
                    pRVar14 = pRVar14 + 1;
                  } while (lVar15 != 0);
                }
LAB_007e2dd4:
                TempBufferVerticesStored = TempBufferVerticesStored + 3;
              }
            }
          }
          lVar21 = lVar21 + 1;
        } while (lVar21 < this->m_nNoOfTriangles);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e2728` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7e2728` | **CBRANCH** | `` | `(ram, 0x7e2df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7e2730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ee70, 8), (register, 0x4038, 8)` | Direct function call |
| 3 | `0x7e2730` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7e2730` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7e2730` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7e2730` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7e2730` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7e2730` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7e2730` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7e2730` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7e2730` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7e2730` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7e2730` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7e2730` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7e2730` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e2730` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e2730` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e2730` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e2730` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7e2730` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7e2738` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x7e2738` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 41 | `0x7e2738` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7e2744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x7e2744` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7e2744` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000696, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7e2748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x7e2748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7e274c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x7e274c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7e2750` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x7e2750` | **CBRANCH** | `` | `(ram, 0x7e2df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7e275c` | **CALL** | `` | `(ram, 0x319d70, 8), (register, 0x4040, 8)` | Direct function call |
| 52 | `0x7e275c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e275c` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7e275c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7e275c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7e275c` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e275c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e275c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e275c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e275c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e275c` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e275c` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e275c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e275c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7e275c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7e275c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7e275c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7e275c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e275c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e2760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007fe, 8)` | Load value from memory address |
| 89 | `0x7e2760` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7e2764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x7e2764` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7e2764` | **PTRSUB** | `(unique, 0x10000ead, 8)` | `(unique, 0x10000c2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7e2764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ead, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7e2768` | **INT_ADD** | `(unique, 0x10001149, 8)` | `(unique, 0x10001141, 8), (const, 0x50, 8)` | Integer addition |
| 95 | `0x7e2768` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 96 | `0x7e2768` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 97 | `0x7e2768` | **INT_ADD** | `(unique, 0x10001159, 8)` | `(unique, 0x10001151, 8), (const, 0x58, 8)` | Integer addition |
| 98 | `0x7e2768` | **CAST** | `(unique, 0x10001141, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 99 | `0x7e2768` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10001149, 8)` | Type cast without changing bit representation |
| 100 | `0x7e2768` | **CAST** | `(unique, 0x10001151, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 101 | `0x7e2768` | **CAST** | `(unique, 0x100000cf, 8)` | `(unique, 0x10001159, 8)` | Type cast without changing bit representation |
| 102 | `0x7e2770` | **INT_ADD** | `(unique, 0x10001169, 8)` | `(unique, 0x10001161, 8), (const, 0x40, 8)` | Integer addition |
| 103 | `0x7e2770` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 104 | `0x7e2770` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 105 | `0x7e2770` | **INT_ADD** | `(unique, 0x10001179, 8)` | `(unique, 0x10001171, 8), (const, 0x48, 8)` | Integer addition |
| 106 | `0x7e2770` | **CAST** | `(unique, 0x10001161, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 107 | `0x7e2770` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10001169, 8)` | Type cast without changing bit representation |
| 108 | `0x7e2770` | **CAST** | `(unique, 0x10001171, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 109 | `0x7e2770` | **CAST** | `(unique, 0x100000d7, 8)` | `(unique, 0x10001179, 8)` | Type cast without changing bit representation |
| 110 | `0x7e2778` | **INT_ADD** | `(unique, 0x10001189, 8)` | `(unique, 0x10001181, 8), (const, 0x30, 8)` | Integer addition |
| 111 | `0x7e2778` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 112 | `0x7e2778` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 113 | `0x7e2778` | **INT_ADD** | `(unique, 0x10001199, 8)` | `(unique, 0x10001191, 8), (const, 0x38, 8)` | Integer addition |
| 114 | `0x7e2778` | **CAST** | `(unique, 0x10001181, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 115 | `0x7e2778` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10001189, 8)` | Type cast without changing bit representation |
| 116 | `0x7e2778` | **CAST** | `(unique, 0x10001191, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 117 | `0x7e2778` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0x10001199, 8)` | Type cast without changing bit representation |
| 118 | `0x7e2780` | **INT_ADD** | `(unique, 0x100011a9, 8)` | `(unique, 0x100011a1, 8), (const, 0x20, 8)` | Integer addition |
| 119 | `0x7e2780` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 120 | `0x7e2780` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 121 | `0x7e2780` | **INT_ADD** | `(unique, 0x100011b9, 8)` | `(unique, 0x100011b1, 8), (const, 0x28, 8)` | Integer addition |
| 122 | `0x7e2780` | **CAST** | `(unique, 0x100011a1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 123 | `0x7e2780` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100011a9, 8)` | Type cast without changing bit representation |
| 124 | `0x7e2780` | **CAST** | `(unique, 0x100011b1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 125 | `0x7e2780` | **CAST** | `(unique, 0x100000e7, 8)` | `(unique, 0x100011b9, 8)` | Type cast without changing bit representation |
| 126 | `0x7e2788` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x5008, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x7e2790` | **COPY** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| 128 | `0x7e2798` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x7e2798` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7e2798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000806, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7e279c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 132 | `0x7e279c` | **CBRANCH** | `` | `(ram, 0x7e27b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7e279c` | **COPY** | `(unique, 0x10001139, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 134 | `0x7e27a4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100011c1, 8)` | Direct function call |
| 135 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(register, 0x5000, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(register, 0x5000, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(register, 0x5008, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(register, 0x5000, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(register, 0x5008, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(unique, 0x10001139, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(register, 0x5008, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(register, 0x5000, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(register, 0x5008, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7e27a4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7e27a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7e27a4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7e27a4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7e27a4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7e27a4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7e27a4` | **PTRSUB** | `(unique, 0x100011c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x7e27a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x7e27a8` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7e27a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000816, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7e27ac` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7e27ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000826, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7e27b0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 188 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7e27b0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7e27b0` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7e27b0` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7e27b0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7e27b0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7e27b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x7e27b4` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7e27b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000836, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7e27b8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (stack, 0xfffffffffffffd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (stack, 0xfffffffffffffd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (stack, 0xfffffffffffffd68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 8)` | `(register, 0x5000, 8), (stack, 0xfffffffffffffe18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(register, 0x5000, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(register, 0x5008, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(register, 0x5000, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(register, 0x5008, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(unique, 0x10001139, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(register, 0x5008, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(register, 0x5000, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(register, 0x5008, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7e27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7e27b8` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7e27b8` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7e27b8` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7e27b8` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7e27bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7e27c4` | **CALL** | `` | `(ram, 0x327150, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 286 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7e27c4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7e27c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7e27c4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7e27c4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7e27c4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7e27c4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7e27d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe24, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7e27dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7e27e4` | **SUBPIECE** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x7e27e4` | **SUBPIECE** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 336 | `0x7e27e4` | **PIECE** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe5c, 4)` | Concatenate two values into a larger one |
| 337 | `0x7e27e4` | **COPY** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Direct copy/assignment of a value |
| 338 | `0x7e27e4` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffeec, 4)` | Direct copy/assignment of a value |
| 339 | `0x7e27e4` | **SUBPIECE** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 340 | `0x7e27e4` | **SUBPIECE** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 341 | `0x7e27e4` | **PIECE** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe54, 4)` | Concatenate two values into a larger one |
| 342 | `0x7e27e4` | **COPY** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Direct copy/assignment of a value |
| 343 | `0x7e27e4` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Direct copy/assignment of a value |
| 344 | `0x7e27e8` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x7e27e8` | **SUBPIECE** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 346 | `0x7e27e8` | **PIECE** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe4c, 4)` | Concatenate two values into a larger one |
| 347 | `0x7e27e8` | **COPY** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| 348 | `0x7e27e8` | **COPY** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffedc, 4)` | Direct copy/assignment of a value |
| 349 | `0x7e27e8` | **SUBPIECE** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 350 | `0x7e27e8` | **SUBPIECE** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 351 | `0x7e27e8` | **PIECE** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe44, 4)` | Concatenate two values into a larger one |
| 352 | `0x7e27e8` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 353 | `0x7e27e8` | **COPY** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 354 | `0x7e27ec` | **SUBPIECE** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 355 | `0x7e27ec` | **SUBPIECE** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 356 | `0x7e27ec` | **PIECE** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe3c, 4)` | Concatenate two values into a larger one |
| 357 | `0x7e27ec` | **COPY** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffec8, 4)` | Direct copy/assignment of a value |
| 358 | `0x7e27ec` | **COPY** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffecc, 4)` | Direct copy/assignment of a value |
| 359 | `0x7e27ec` | **SUBPIECE** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 360 | `0x7e27ec` | **SUBPIECE** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x7e27ec` | **PIECE** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe34, 4)` | Concatenate two values into a larger one |
| 362 | `0x7e27ec` | **COPY** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffec0, 4)` | Direct copy/assignment of a value |
| 363 | `0x7e27ec` | **COPY** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Direct copy/assignment of a value |
| 364 | `0x7e27f0` | **SUBPIECE** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 365 | `0x7e27f0` | **SUBPIECE** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 366 | `0x7e27f0` | **PIECE** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe2c, 4)` | Concatenate two values into a larger one |
| 367 | `0x7e27f0` | **COPY** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffeb8, 4)` | Direct copy/assignment of a value |
| 368 | `0x7e27f0` | **COPY** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffebc, 4)` | Direct copy/assignment of a value |
| 369 | `0x7e27f0` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 370 | `0x7e27f0` | **SUBPIECE** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 371 | `0x7e27f0` | **PIECE** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe24, 4)` | Concatenate two values into a larger one |
| 372 | `0x7e27f0` | **COPY** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffeb0, 4)` | Direct copy/assignment of a value |
| 373 | `0x7e27f0` | **COPY** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffeb4, 4)` | Direct copy/assignment of a value |
| 374 | `0x7e27f4` | **CALL** | `` | `(ram, 0x325b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 375 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7e27f4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7e27f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7e27f4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7e27f4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7e27f4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7e27f4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7e27f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000085e, 8)` | Load value from memory address |
| 430 | `0x7e27f8` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7e2804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe08, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7e2808` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c66, 8)` | Load value from memory address |
| 433 | `0x7e2808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7e2808` | **PTRSUB** | `(unique, 0x10000c66, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7e2814` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0xbf000000, 4), (register, 0x5000, 4)` | Floating-point division |
| 436 | `0x7e2818` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 437 | `0x7e2824` | **CALL** | `` | `(ram, 0x31c190, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 438 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(register, 0x5020, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(unique, 0x1000112d, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(register, 0x5000, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7e2824` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7e2824` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7e2824` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7e2824` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7e2824` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7e2824` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7e2824` | **COPY** | `(unique, 0x1000112d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 496 | `0x7e282c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7e2838` | **PIECE** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf8, 4)` | Concatenate two values into a larger one |
| 498 | `0x7e2838` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 499 | `0x7e2838` | **COPY** | `(stack, 0xfffffffffffffdfc, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 500 | `0x7e283c` | **COPY** | `(stack, 0xfffffffffffffe00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 501 | `0x7e2840` | **CALL** | `` | `(ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 502 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7e2840` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7e2840` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7e2840` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7e2840` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7e2840` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7e2840` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7e2844` | **COPY** | `(stack, 0xfffffffffffffe68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 562 | `0x7e2848` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 563 | `0x7e284c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 564 | `0x7e284c` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x7e284c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000876, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x7e2850` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 567 | `0x7e2850` | **CBRANCH** | `` | `(ram, 0x7e286c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 568 | `0x7e2858` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100011c9, 8)` | Direct function call |
| 569 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(unique, 0x74700, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7e2858` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7e2858` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7e2858` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7e2858` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7e2858` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7e2858` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7e2858` | **PTRSUB** | `(unique, 0x100011c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 631 | `0x7e285c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 632 | `0x7e285c` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x7e285c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000886, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x7e2860` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x7e2860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000896, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x7e2864` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 637 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7e2864` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7e2864` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7e2864` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7e2864` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7e2864` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7e2864` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7e2868` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 699 | `0x7e2868` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x7e2868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x7e286c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (stack, 0xfffffffffffffd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (stack, 0xfffffffffffffd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (stack, 0xfffffffffffffd68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (stack, 0xfffffffffffffe18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (stack, 0xfffffffffffffe24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (stack, 0xfffffffffffffe2c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (stack, 0xfffffffffffffe34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (stack, 0xfffffffffffffe3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (stack, 0xfffffffffffffe54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (stack, 0xfffffffffffffe5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(unique, 0x74700, 1), (stack, 0xfffffffffffffe64, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x7e286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x7e286c` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x7e286c` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x7e286c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x7e286c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x7e286c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x7e2870` | **CALL** | `` | `(ram, 0x327150, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 765 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7e2870` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7e2870` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7e2870` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7e2870` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7e2870` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7e2870` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7e2874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd78, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x7e2878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x7e287c` | **CALL** | `` | `(ram, 0x325b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 829 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7e287c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7e287c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7e287c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7e287c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7e287c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7e287c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7e2880` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 891 | `0x7e2884` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 892 | `0x7e2888` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x7e2890` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 894 | `0x7e2894` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (unique, 0x100011d1, 8)` | Direct function call |
| 895 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7e2894` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7e2894` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5020, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7e2894` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7e2894` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7e2894` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7e2894` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7e2894` | **CAST** | `(unique, 0x100011d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 960 | `0x7e2898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 961 | `0x7e2898` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x7e2898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x7e28a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd68, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x7e28a4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x7e28ac` | **PTRSUB** | `(unique, 0x10000f95, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x7e28ac` | **PTRSUB** | `(unique, 0x10000f9d, 8)` | `(unique, 0x10000f95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x7e28ac` | **PTRSUB** | `(unique, 0x10000fa5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x7e28ac` | **PTRSUB** | `(unique, 0x10000fad, 8)` | `(unique, 0x10000fa5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x7e28ac` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f9d, 8)` | Load value from memory address |
| 970 | `0x7e28ac` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fad, 8)` | Load value from memory address |
| 971 | `0x7e28b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd78, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x7e28bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 973 | `0x7e28bc` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(register, 0x4038, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x7e28bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000906, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x7e28c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 976 | `0x7e28c8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 977 | `0x7e28cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 978 | `0x7e28cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100011d9, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 979 | `0x7e28cc` | **CAST** | `(unique, 0x100011d9, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 980 | `0x7e28dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 981 | `0x7e28e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| 982 | `0x7e28e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100011dd, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 983 | `0x7e28e0` | **CAST** | `(unique, 0x100011dd, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 984 | `0x7e28e4` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 985 | `0x7e28e4` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 986 | `0x7e28e4` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 987 | `0x7e28f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 988 | `0x7e28f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x48f00, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 989 | `0x7e28f8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f933333, 4)` | Floating-point multiplication |
| 990 | `0x7e28fc` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 991 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7e28fc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5020, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7e28fc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7e28fc` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7e28fc` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7e28fc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7e28fc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7e2908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd50, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x7e290c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x7e2924` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xfffffffffffffd70, 4)` | Direct copy/assignment of a value |
| 1060 | `0x7e2928` | **SUBPIECE** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1061 | `0x7e2928` | **SUBPIECE** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1062 | `0x7e2928` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 1063 | `0x7e2928` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xfffffffffffffd68, 4)` | Direct copy/assignment of a value |
| 1064 | `0x7e2928` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xfffffffffffffd6c, 4)` | Direct copy/assignment of a value |
| 1065 | `0x7e292c` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (uni...` | Direct function call |
| 1066 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(unique, 0x10001129, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7e292c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7e292c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7e292c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7e292c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7e292c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7e292c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7e292c` | **COPY** | `(unique, 0x10001129, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1131 | `0x7e292c` | **CAST** | `(unique, 0x100011e1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1132 | `0x7e2930` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1133 | `0x7e2930` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x7e2938` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1135 | `0x7e2938` | **CBRANCH** | `` | `(ram, 0x7e2df0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1136 | `0x7e2950` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1137 | `0x7e2958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd34, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x7e295c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd40, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x7e2960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1140 | `0x7e2960` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (stack, 0xfffffffffffffd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (stack, 0xfffffffffffffd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (stack, 0xfffffffffffffe18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (stack, 0xfffffffffffffe24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (stack, 0xfffffffffffffe2c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (stack, 0xfffffffffffffe34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (stack, 0xfffffffffffffe3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (stack, 0xfffffffffffffe54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (stack, 0xfffffffffffffe5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe64, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x7e2960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x7e2960` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x7e2960` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x7e2960` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x7e2960` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x7e2960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x7e2968` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd28, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x7e2970` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1208 | `0x7e2974` | **LOAD** | `(unique, 0x10000fb5, 4)` | `(const, 0x1b1, 4), (unique, 0x10000956, 8)` | Load value from memory address |
| 1209 | `0x7e2974` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x7e2974` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x10000fb5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1211 | `0x7e2978` | **LOAD** | `(unique, 0x10000fb9, 4)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1212 | `0x7e2978` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x7e2978` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x10000fb9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1214 | `0x7e297c` | **LOAD** | `(unique, 0x10000fbd, 4)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1215 | `0x7e297c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x7e297c` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x10000fbd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1217 | `0x7e2980` | **CALL** | `` | `(ram, 0x327740, 8), (register, 0x4098, 8), (unique, 0x100011e9, 8), (...` | Direct function call |
| 1218 | `0x7e2980` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1219 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7e2980` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7e2980` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7e2980` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7e2980` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7e2980` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7e2980` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7e2980` | **CAST** | `(unique, 0x100011e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1284 | `0x7e2990` | **CALL** | `` | `(ram, 0x327740, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 1285 | `0x7e2990` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1286 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7e2990` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7e2990` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7e2990` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7e2990` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7e2990` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7e2990` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7e29a0` | **CALL** | `` | `(ram, 0x327740, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 1351 | `0x7e29a0` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1352 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7e29a0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x7e29a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x7e29a0` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x7e29a0` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x7e29a0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x7e29a0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x7e29a4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1417 | `0x7e29a4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1418 | `0x7e29a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x7e29a4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x7e29a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1421 | `0x7e29a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x7e29ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd50, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x7e29b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (register, 0x40d0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1424 | `0x7e29b4` | **PTRADD** | `(register, 0x4018, 8)` | `(unique, 0x48700, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1425 | `0x7e29b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331020, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 1426 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7e29b8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7e29b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7e29b8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7e29b8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7e29b8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7e29b8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7e29bc` | **CBRANCH** | `` | `(ram, 0x7e2de0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1491 | `0x7e29c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1492 | `0x7e29c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1493 | `0x7e29c8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x7e29cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd28, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x7e29d0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1496 | `0x7e29d4` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ebd, 8)` | Load value from memory address |
| 1497 | `0x7e29d4` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1498 | `0x7e29d4` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x7e29d4` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x7e29d4` | **PTRSUB** | `(unique, 0x10000c9e, 8)` | `(unique, 0x100009be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x7e29d4` | **PTRSUB** | `(unique, 0x10000ca6, 8)` | `(unique, 0x100009c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x7e29d4` | **PTRSUB** | `(unique, 0x10000ebd, 8)` | `(unique, 0x10000c9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x7e29d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ca6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x7e29d8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1505 | `0x7e29d8` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x7e29d8` | **PTRSUB** | `(unique, 0x10000cb6, 8)` | `(unique, 0x100009d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x7e29d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cb6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x7e29e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (const, 0x3ce56042, 4)` | Floating-point multiplication |
| 1509 | `0x7e29e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffd28, 4)` | Floating-point addition |
| 1510 | `0x7e29f4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (const, 0x3ce56042, 4)` | Floating-point multiplication |
| 1511 | `0x7e29f8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (const, 0x3ce56042, 4)` | Floating-point multiplication |
| 1512 | `0x7e29fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffd2c, 4)` | Floating-point addition |
| 1513 | `0x7e2a08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (stack, 0xfffffffffffffd30, 4)` | Floating-point addition |
| 1514 | `0x7e2a14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffd34, 4)` | Floating-point addition |
| 1515 | `0x7e2a20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffd38, 4)` | Floating-point addition |
| 1516 | `0x7e2a2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (stack, 0xfffffffffffffd3c, 4)` | Floating-point addition |
| 1517 | `0x7e2a38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffd40, 4)` | Floating-point addition |
| 1518 | `0x7e2a44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffd44, 4)` | Floating-point addition |
| 1519 | `0x7e2a50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (stack, 0xfffffffffffffd48, 4)` | Floating-point addition |
| 1520 | `0x7e2a58` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1521 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(register, 0x5000, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(register, 0x5000, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(register, 0x5000, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(register, 0x5000, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(register, 0x5000, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(register, 0x5000, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(register, 0x5000, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(register, 0x5000, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(register, 0x5000, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x7e2a58` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x7e2a58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x7e2a58` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x7e2a58` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x7e2a58` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x7e2a58` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x7e2a5c` | **SUBPIECE** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1586 | `0x7e2a5c` | **SUBPIECE** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1587 | `0x7e2a64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (stack, 0xfffffffffffffe1c, 4)` | Floating-point multiplication |
| 1588 | `0x7e2a68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffe18, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 1589 | `0x7e2a68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1590 | `0x7e2a6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffe20, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1591 | `0x7e2a6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1592 | `0x7e2a74` | **CBRANCH** | `` | `(ram, 0x7e2de0, 1), (unique, 0x100005f6, 1)` | Conditional branch based on boolean condition |
| 1593 | `0x7e2a74` | **FLOAT_LESSEQUAL** | `(unique, 0x100005f6, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1594 | `0x7e2a78` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1595 | `0x7e2a78` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1596 | `0x7e2a84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0xbce56042, 4)` | Floating-point multiplication |
| 1597 | `0x7e2a88` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 1598 | `0x7e2a8c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 1599 | `0x7e2a90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 1600 | `0x7e2a98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0xbce56042, 4)` | Floating-point multiplication |
| 1601 | `0x7e2a9c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point addition |
| 1602 | `0x7e2aa0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5160, 4), (const, 0xbce56042, 4)` | Floating-point multiplication |
| 1603 | `0x7e2aa4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 1604 | `0x7e2aa8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 1605 | `0x7e2ab0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 1606 | `0x7e2ab4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point addition |
| 1607 | `0x7e2ab8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x7e2abc` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| 1609 | `0x7e2ac0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x7e2ae0` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 1611 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5040, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5060, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5080, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x50a0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x50c0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x50e0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5200, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7e2ae0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7e2ae0` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x7e2ae0` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x7e2ae0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x7e2ae0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x7e2ae8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point less-than-or-equal |
| 1676 | `0x7e2aec` | **CBRANCH** | `` | `(ram, 0x7e2b08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1677 | `0x7e2af4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point less-than-or-equal |
| 1678 | `0x7e2af8` | **CBRANCH** | `` | `(ram, 0x7e2b08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1679 | `0x7e2b00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point less-than-or-equal |
| 1680 | `0x7e2b04` | **CBRANCH** | `` | `(ram, 0x7e2de0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1681 | `0x7e2b08` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1682 | `0x7e2b14` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point less-than-or-equal |
| 1683 | `0x7e2b18` | **CBRANCH** | `` | `(ram, 0x7e2b2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1684 | `0x7e2b1c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point less-than-or-equal |
| 1685 | `0x7e2b20` | **CBRANCH** | `` | `(ram, 0x7e2b2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1686 | `0x7e2b24` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point less-than-or-equal |
| 1687 | `0x7e2b28` | **CBRANCH** | `` | `(ram, 0x7e2de0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1688 | `0x7e2b30` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1689 | `0x7e2b30` | **CBRANCH** | `` | `(ram, 0x7e2b44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1690 | `0x7e2b38` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1691 | `0x7e2b38` | **CBRANCH** | `` | `(ram, 0x7e2b44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1692 | `0x7e2b40` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1693 | `0x7e2b40` | **CBRANCH** | `` | `(ram, 0x7e2de0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1694 | `0x7e2b44` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1695 | `0x7e2b50` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point less-than-or-equal |
| 1696 | `0x7e2b54` | **CBRANCH** | `` | `(ram, 0x7e2b68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1697 | `0x7e2b58` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point less-than-or-equal |
| 1698 | `0x7e2b5c` | **CBRANCH** | `` | `(ram, 0x7e2b68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1699 | `0x7e2b60` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point less-than-or-equal |
| 1700 | `0x7e2b64` | **CBRANCH** | `` | `(ram, 0x7e2de0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1701 | `0x7e2b6c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1702 | `0x7e2b6c` | **CBRANCH** | `` | `(ram, 0x7e2b80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1703 | `0x7e2b74` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1704 | `0x7e2b74` | **CBRANCH** | `` | `(ram, 0x7e2b80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1705 | `0x7e2b7c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1706 | `0x7e2b7c` | **CBRANCH** | `` | `(ram, 0x7e2de0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1707 | `0x7e2b90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xffc, 4), (ram, 0xe206f8, 4)` | Signed integer less-than (<) |
| 1708 | `0x7e2b90` | **CBRANCH** | `` | `(ram, 0x7e2b98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1709 | `0x7e2b94` | **CALL** | `` | `(ram, 0x3247c0, 8)` | Direct function call |
| 1710 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x7e2b94` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x7e2b94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x7e2b94` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x7e2b94` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x7e2b94` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x7e2b94` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (stack, 0xfffffffffffffd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (stack, 0xfffffffffffffd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (stack, 0xfffffffffffffe18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (stack, 0xfffffffffffffe24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (stack, 0xfffffffffffffe2c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (stack, 0xfffffffffffffe34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (stack, 0xfffffffffffffe3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (stack, 0xfffffffffffffe54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (stack, 0xfffffffffffffe5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe64, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x7e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x7e2b98` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x7e2b98` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x7e2b98` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x7e2b98` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x7e2ba8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7fc, 4), (ram, 0xe206fc, 4)` | Signed integer less-than (<) |
| 1839 | `0x7e2ba8` | **CBRANCH** | `` | `(ram, 0x7e2bb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1840 | `0x7e2bac` | **CALL** | `` | `(ram, 0x3247c0, 8)` | Direct function call |
| 1841 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x7e2bac` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x7e2bac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x7e2bac` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x7e2bac` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x7e2bac` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x7e2bac` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x7e2bb4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (stack, 0xfffffffffffffd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (stack, 0xfffffffffffffd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1920 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (stack, 0xfffffffffffffe18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (stack, 0xfffffffffffffe24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (stack, 0xfffffffffffffe2c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (stack, 0xfffffffffffffe34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (stack, 0xfffffffffffffe3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (stack, 0xfffffffffffffe54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (stack, 0xfffffffffffffe5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe64, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x7e2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x7e2bb4` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x7e2bbc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 1968 | `0x7e2bd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1969 | `0x7e2bd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1970 | `0x7e2bd4` | **COPY** | `(ram, 0xdf7910, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1971 | `0x7e2bec` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1972 | `0x7e2bec` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(unique, 0x1000069e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x7e2bec` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100009f6, 8), (unique, 0x10000fc1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1974 | `0x7e2bec` | **INT_SEXT** | `(unique, 0x10000fc1, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1975 | `0x7e2bec` | **INT_SEXT** | `(unique, 0x10000fc9, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1976 | `0x7e2bec` | **INT_SEXT** | `(unique, 0x10000fd1, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1977 | `0x7e2bec` | **INT_SEXT** | `(unique, 0x10000fd9, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1978 | `0x7e2bec` | **INT_SEXT** | `(unique, 0x10000fe1, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1979 | `0x7e2bec` | **INT_SEXT** | `(unique, 0x10000fe9, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1980 | `0x7e2bec` | **INT_SEXT** | `(unique, 0x10000ff1, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1981 | `0x7e2bec` | **INT_SEXT** | `(unique, 0x10000ff9, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1982 | `0x7e2bec` | **INT_SEXT** | `(unique, 0x10001001, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1983 | `0x7e2bec` | **INT_SEXT** | `(unique, 0x10001009, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1984 | `0x7e2bec` | **INT_SEXT** | `(unique, 0x10001011, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1985 | `0x7e2bec` | **INT_SEXT** | `(unique, 0x10001019, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1986 | `0x7e2bec` | **INT_SEXT** | `(unique, 0x10001021, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1987 | `0x7e2bec` | **INT_SEXT** | `(unique, 0x10001029, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1988 | `0x7e2bec` | **INT_SEXT** | `(unique, 0x10001031, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1989 | `0x7e2bec` | **INT_SEXT** | `(unique, 0x10001039, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1990 | `0x7e2bf0` | **COPY** | `(ram, 0xdf7914, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1991 | `0x7e2c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001049, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 1992 | `0x7e2c04` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x7e2c04` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x7e2c04` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1995 | `0x7e2c04` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1996 | `0x7e2c04` | **PTRSUB** | `(unique, 0x10001041, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1997 | `0x7e2c04` | **PTRSUB** | `(unique, 0x10001049, 8)` | `(unique, 0x10001041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1998 | `0x7e2c04` | **PTRSUB** | `(unique, 0x10001051, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1999 | `0x7e2c04` | **PTRSUB** | `(unique, 0x10001059, 8)` | `(unique, 0x10001051, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2000 | `0x7e2c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001059, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 2001 | `0x7e2c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4)` | Store value to memory address |
| 2002 | `0x7e2c08` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x7e2c08` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x7e2c08` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2005 | `0x7e2c08` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(unique, 0x100006a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2006 | `0x7e2c08` | **PTRADD** | `(unique, 0x10000cd6, 8)` | `(unique, 0x10000af6, 8), (unique, 0x10000fc9, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2007 | `0x7e2c08` | **PTRSUB** | `(unique, 0x10000cde, 8)` | `(unique, 0x10000cd6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2008 | `0x7e2c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cde, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2009 | `0x7e2c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff5c, 4)` | Store value to memory address |
| 2010 | `0x7e2c0c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x7e2c0c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x7e2c0c` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2013 | `0x7e2c0c` | **PTRSUB** | `(unique, 0x10000b06, 8)` | `(unique, 0x10000706, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2014 | `0x7e2c0c` | **INT_ADD** | `(unique, 0x10000cee, 8)` | `(unique, 0x10000fd1, 8), (const, 0x1, 8)` | Integer addition |
| 2015 | `0x7e2c0c` | **PTRADD** | `(unique, 0x10000cf6, 8)` | `(unique, 0x10000b06, 8), (unique, 0x10000cee, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2016 | `0x7e2c0c` | **PTRSUB** | `(unique, 0x10000cfe, 8)` | `(unique, 0x10000cf6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2017 | `0x7e2c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cfe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2018 | `0x7e2c10` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2019 | `0x7e2c10` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2020 | `0x7e2c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001069, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 2021 | `0x7e2c14` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x7e2c14` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x7e2c14` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2024 | `0x7e2c14` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(unique, 0x10000756, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x7e2c14` | **INT_ADD** | `(unique, 0x10000d0e, 8)` | `(unique, 0x10000fd9, 8), (const, 0x2, 8)` | Integer addition |
| 2026 | `0x7e2c14` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b16, 8), (unique, 0x10000d0e, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2027 | `0x7e2c14` | **PTRSUB** | `(unique, 0x10001061, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2028 | `0x7e2c14` | **PTRSUB** | `(unique, 0x10001069, 8)` | `(unique, 0x10001061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x7e2c14` | **PTRSUB** | `(unique, 0x10001071, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2030 | `0x7e2c14` | **PTRSUB** | `(unique, 0x10001079, 8)` | `(unique, 0x10001071, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2031 | `0x7e2c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001079, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 2032 | `0x7e2c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001089, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 2033 | `0x7e2c1c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x7e2c1c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x7e2c1c` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2036 | `0x7e2c1c` | **PTRSUB** | `(unique, 0x10000b26, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2037 | `0x7e2c1c` | **INT_ADD** | `(unique, 0x10000d1e, 8)` | `(unique, 0x10000fe1, 8), (const, 0x1, 8)` | Integer addition |
| 2038 | `0x7e2c1c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b26, 8), (unique, 0x10000d1e, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2039 | `0x7e2c1c` | **PTRSUB** | `(unique, 0x10001081, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x7e2c1c` | **PTRSUB** | `(unique, 0x10001089, 8)` | `(unique, 0x10001081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x7e2c1c` | **PTRSUB** | `(unique, 0x10001091, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2042 | `0x7e2c1c` | **PTRSUB** | `(unique, 0x10001099, 8)` | `(unique, 0x10001091, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2043 | `0x7e2c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001099, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 2044 | `0x7e2c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4)` | Store value to memory address |
| 2045 | `0x7e2c20` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x7e2c20` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x7e2c20` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x7e2c20` | **PTRSUB** | `(unique, 0x10000b36, 8)` | `(unique, 0x10000766, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x7e2c20` | **INT_ADD** | `(unique, 0x10000d2e, 8)` | `(unique, 0x10000fe9, 8), (const, 0x2, 8)` | Integer addition |
| 2050 | `0x7e2c20` | **PTRADD** | `(unique, 0x10000d36, 8)` | `(unique, 0x10000b36, 8), (unique, 0x10000d2e, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2051 | `0x7e2c20` | **PTRSUB** | `(unique, 0x10000d3e, 8)` | `(unique, 0x10000d36, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2052 | `0x7e2c20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d3e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2053 | `0x7e2c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000efd, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 2054 | `0x7e2c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff24, 4)` | Store value to memory address |
| 2055 | `0x7e2c24` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x7e2c24` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x7e2c24` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x7e2c24` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x7e2c24` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2060 | `0x7e2c24` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2061 | `0x7e2c24` | **PTRSUB** | `(unique, 0x10000b46, 8)` | `(unique, 0x100006d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x7e2c24` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(unique, 0x100006e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2063 | `0x7e2c24` | **PTRADD** | `(unique, 0x10000d4e, 8)` | `(unique, 0x10000b46, 8), (unique, 0x10000ff1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2064 | `0x7e2c24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d4e, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2065 | `0x7e2c24` | **PTRADD** | `(unique, 0x10000d5e, 8)` | `(unique, 0x10000b56, 8), (unique, 0x10000ff9, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2066 | `0x7e2c24` | **PTRSUB** | `(unique, 0x10000d66, 8)` | `(unique, 0x10000d5e, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2067 | `0x7e2c24` | **PTRSUB** | `(unique, 0x10000efd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2068 | `0x7e2c24` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000d66, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2069 | `0x7e2c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f0d, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 2070 | `0x7e2c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff30, 4)` | Store value to memory address |
| 2071 | `0x7e2c28` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x7e2c28` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x7e2c28` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x7e2c28` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x7e2c28` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2076 | `0x7e2c28` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2077 | `0x7e2c28` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(unique, 0x10000736, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2078 | `0x7e2c28` | **PTRSUB** | `(unique, 0x10000b76, 8)` | `(unique, 0x10000746, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2079 | `0x7e2c28` | **INT_ADD** | `(unique, 0x10000d76, 8)` | `(unique, 0x10001001, 8), (const, 0x1, 8)` | Integer addition |
| 2080 | `0x7e2c28` | **PTRADD** | `(unique, 0x10000d7e, 8)` | `(unique, 0x10000b66, 8), (unique, 0x10000d76, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2081 | `0x7e2c28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d7e, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2082 | `0x7e2c28` | **INT_ADD** | `(unique, 0x10000d8e, 8)` | `(unique, 0x10001009, 8), (const, 0x1, 8)` | Integer addition |
| 2083 | `0x7e2c28` | **PTRADD** | `(unique, 0x10000d96, 8)` | `(unique, 0x10000b76, 8), (unique, 0x10000d8e, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2084 | `0x7e2c28` | **PTRSUB** | `(unique, 0x10000d9e, 8)` | `(unique, 0x10000d96, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2085 | `0x7e2c28` | **PTRSUB** | `(unique, 0x10000f0d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2086 | `0x7e2c28` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000d9e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2087 | `0x7e2c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f1d, 8), (stack, 0xffffffffffffff3...` | Store value to memory address |
| 2088 | `0x7e2c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff3c, 4)` | Store value to memory address |
| 2089 | `0x7e2c3c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x7e2c3c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x7e2c3c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x7e2c3c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x7e2c3c` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x7e2c3c` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2095 | `0x7e2c3c` | **PTRSUB** | `(unique, 0x10000b86, 8)` | `(unique, 0x10000796, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2096 | `0x7e2c3c` | **PTRSUB** | `(unique, 0x10000b96, 8)` | `(unique, 0x100007a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2097 | `0x7e2c3c` | **INT_ADD** | `(unique, 0x10000dae, 8)` | `(unique, 0x10001011, 8), (const, 0x2, 8)` | Integer addition |
| 2098 | `0x7e2c3c` | **PTRADD** | `(unique, 0x10000db6, 8)` | `(unique, 0x10000b86, 8), (unique, 0x10000dae, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2099 | `0x7e2c3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000db6, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2100 | `0x7e2c3c` | **INT_ADD** | `(unique, 0x10000dc6, 8)` | `(unique, 0x10001019, 8), (const, 0x2, 8)` | Integer addition |
| 2101 | `0x7e2c3c` | **PTRADD** | `(unique, 0x10000dce, 8)` | `(unique, 0x10000b96, 8), (unique, 0x10000dc6, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2102 | `0x7e2c3c` | **PTRSUB** | `(unique, 0x10000dd6, 8)` | `(unique, 0x10000dce, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2103 | `0x7e2c3c` | **PTRSUB** | `(unique, 0x10000f1d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2104 | `0x7e2c3c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000dd6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2105 | `0x7e2c44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2106 | `0x7e2c44` | **CBRANCH** | `` | `(ram, 0x7e2c60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2107 | `0x7e2c4c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| 2108 | `0x7e2c4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2109 | `0x7e2c50` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2110 | `0x7e2c54` | **CBRANCH** | `` | `(ram, 0x7e2c8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2111 | `0x7e2c58` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2112 | `0x7e2c5c` | **BRANCH** | `` | `(ram, 0x7e2c9c, 1)` | Unconditional jump to target address |
| 2113 | `0x7e2c70` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4070, 4), (const, 0x10, 4)` | Left bit shift |
| 2114 | `0x7e2c70` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(stack, 0xfffffffffffffe64, 1)` | Zero-extend integer to a larger bit-width |
| 2115 | `0x7e2c74` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4060, 4), (const, 0x18, 4)` | Left bit shift |
| 2116 | `0x7e2c74` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(stack, 0xfffffffffffffe64, 1)` | Zero-extend integer to a larger bit-width |
| 2117 | `0x7e2c78` | **INT_ZEXT** | `(unique, 0x28700, 4)` | `(unique, 0x100005f7, 2)` | Zero-extend integer to a larger bit-width |
| 2118 | `0x7e2c78` | **INT_OR** | `(unique, 0x100011f1, 4)` | `(unique, 0x1000057a, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 2119 | `0x7e2c78` | **INT_OR** | `(unique, 0x1000057a, 4)` | `(unique, 0x28200, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 2120 | `0x7e2c78` | **PIECE** | `(unique, 0x100005f7, 2)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe64, 1)` | Concatenate two values into a larger one |
| 2121 | `0x7e2c78` | **CAST** | `(unique, 0x28800, 4)` | `(unique, 0x100011f1, 4)` | Type cast without changing bit representation |
| 2122 | `0x7e2c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f65, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 2123 | `0x7e2c7c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x7e2c7c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x7e2c7c` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2126 | `0x7e2c7c` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(unique, 0x100006b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2127 | `0x7e2c7c` | **PTRADD** | `(unique, 0x10000de6, 8)` | `(unique, 0x10000ba6, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2128 | `0x7e2c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000de6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2129 | `0x7e2c7c` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2130 | `0x7e2c7c` | **PTRSUB** | `(unique, 0x10000f65, 8)` | `(unique, 0x10000f2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2131 | `0x7e2c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f6d, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 2132 | `0x7e2c80` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x7e2c80` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x7e2c80` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2135 | `0x7e2c80` | **PTRSUB** | `(unique, 0x10000bb6, 8)` | `(unique, 0x10000716, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2136 | `0x7e2c80` | **INT_ADD** | `(unique, 0x10000df6, 8)` | `(unique, 0x10001021, 8), (const, 0x1, 8)` | Integer addition |
| 2137 | `0x7e2c80` | **PTRADD** | `(unique, 0x10000dfe, 8)` | `(unique, 0x10000bb6, 8), (unique, 0x10000df6, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2138 | `0x7e2c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dfe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2139 | `0x7e2c80` | **PTRSUB** | `(unique, 0x10000f35, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2140 | `0x7e2c80` | **PTRSUB** | `(unique, 0x10000f6d, 8)` | `(unique, 0x10000f35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2141 | `0x7e2c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f75, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 2142 | `0x7e2c84` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x7e2c84` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x7e2c84` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2145 | `0x7e2c84` | **PTRSUB** | `(unique, 0x10000bc6, 8)` | `(unique, 0x10000776, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2146 | `0x7e2c84` | **INT_ADD** | `(unique, 0x10000e0e, 8)` | `(unique, 0x10001029, 8), (const, 0x2, 8)` | Integer addition |
| 2147 | `0x7e2c84` | **PTRADD** | `(unique, 0x10000e16, 8)` | `(unique, 0x10000bc6, 8), (unique, 0x10000e0e, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2148 | `0x7e2c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e16, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2149 | `0x7e2c84` | **PTRSUB** | `(unique, 0x10000f3d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2150 | `0x7e2c84` | **PTRSUB** | `(unique, 0x10000f75, 8)` | `(unique, 0x10000f3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x7e2c88` | **BRANCH** | `` | `(ram, 0x7e2d2c, 1)` | Unconditional jump to target address |
| 2152 | `0x7e2c90` | **CALLOTHER** | `(unique, 0x100011f5, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2153 | `0x7e2c90` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffe64, 1)` | Zero-extend integer to a larger bit-width |
| 2154 | `0x7e2c90` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100011f5, 4)` | Type cast without changing bit representation |
| 2155 | `0x7e2c94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2156 | `0x7e2c98` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2157 | `0x7e2c9c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x7e2ca4` | **INT_LEFT** | `(unique, 0x10000330, 4)` | `(unique, 0x100004e4, 4), (const, 0x10, 4)` | Left bit shift |
| 2159 | `0x7e2ca4` | **INT_AND** | `(unique, 0x100004e4, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 2160 | `0x7e2ca8` | **INT_LEFT** | `(unique, 0x1000033c, 4)` | `(register, 0x4060, 4), (const, 0x18, 4)` | Left bit shift |
| 2161 | `0x7e2cac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 2162 | `0x7e2cac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2163 | `0x7e2cb4` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000649, 4), (unique, 0x10000348, 4)` | Bitwise OR |
| 2164 | `0x7e2cb4` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x100005b2, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 2165 | `0x7e2cb4` | **INT_LEFT** | `(unique, 0x10000348, 4)` | `(unique, 0x100004f4, 4), (const, 0x8, 4)` | Left bit shift |
| 2166 | `0x7e2cb4` | **INT_AND** | `(unique, 0x100004f4, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 2167 | `0x7e2cb4` | **INT_OR** | `(unique, 0x100005b2, 4)` | `(unique, 0x10000330, 4), (unique, 0x1000033c, 4)` | Bitwise OR |
| 2168 | `0x7e2cb4` | **INT_AND** | `(unique, 0x10000649, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 2169 | `0x7e2cb8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2170 | `0x7e2cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f7d, 8), (unique, 0x100011f9, 4)` | Store value to memory address |
| 2171 | `0x7e2cbc` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x7e2cbc` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x7e2cbc` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x7e2cbc` | **PTRSUB** | `(unique, 0x10000bd6, 8)` | `(unique, 0x100006c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2175 | `0x7e2cbc` | **PTRADD** | `(unique, 0x10000e26, 8)` | `(unique, 0x10000bd6, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2176 | `0x7e2cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e26, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2177 | `0x7e2cbc` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2178 | `0x7e2cbc` | **PTRSUB** | `(unique, 0x10000f7d, 8)` | `(unique, 0x10000f45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2179 | `0x7e2cbc` | **CAST** | `(unique, 0x100011f9, 4)` | `(unique, 0x28800, 4)` | Type cast without changing bit representation |
| 2180 | `0x7e2cc0` | **CBRANCH** | `` | `(ram, 0x7e2ccc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2181 | `0x7e2cc4` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2182 | `0x7e2cc8` | **BRANCH** | `` | `(ram, 0x7e2cdc, 1)` | Unconditional jump to target address |
| 2183 | `0x7e2cd0` | **CALLOTHER** | `(unique, 0x100011fd, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2184 | `0x7e2cd0` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffe64, 1)` | Zero-extend integer to a larger bit-width |
| 2185 | `0x7e2cd0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100011fd, 4)` | Type cast without changing bit representation |
| 2186 | `0x7e2cd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2187 | `0x7e2cd8` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2188 | `0x7e2cdc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x7e2ce4` | **INT_LEFT** | `(unique, 0x1000035f, 4)` | `(unique, 0x100004fc, 4), (const, 0x10, 4)` | Left bit shift |
| 2190 | `0x7e2ce4` | **INT_AND** | `(unique, 0x100004fc, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 2191 | `0x7e2ce8` | **INT_LEFT** | `(unique, 0x1000036b, 4)` | `(register, 0x4060, 4), (const, 0x18, 4)` | Left bit shift |
| 2192 | `0x7e2cec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 2193 | `0x7e2cec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2194 | `0x7e2cf0` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x1000066a, 4), (unique, 0x10000377, 4)` | Bitwise OR |
| 2195 | `0x7e2cf0` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x100005ce, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 2196 | `0x7e2cf0` | **INT_LEFT** | `(unique, 0x10000377, 4)` | `(unique, 0x1000050c, 4), (const, 0x8, 4)` | Left bit shift |
| 2197 | `0x7e2cf0` | **INT_AND** | `(unique, 0x1000050c, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 2198 | `0x7e2cf0` | **INT_OR** | `(unique, 0x100005ce, 4)` | `(unique, 0x1000035f, 4), (unique, 0x1000036b, 4)` | Bitwise OR |
| 2199 | `0x7e2cf0` | **INT_AND** | `(unique, 0x1000066a, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 2200 | `0x7e2cf4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2201 | `0x7e2cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f85, 8), (unique, 0x10001201, 4)` | Store value to memory address |
| 2202 | `0x7e2cf8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x7e2cf8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x7e2cf8` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2205 | `0x7e2cf8` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(unique, 0x10000726, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x7e2cf8` | **INT_ADD** | `(unique, 0x10000e36, 8)` | `(unique, 0x10001031, 8), (const, 0x1, 8)` | Integer addition |
| 2207 | `0x7e2cf8` | **PTRADD** | `(unique, 0x10000e3e, 8)` | `(unique, 0x10000be6, 8), (unique, 0x10000e36, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2208 | `0x7e2cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e3e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2209 | `0x7e2cf8` | **PTRSUB** | `(unique, 0x10000f4d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2210 | `0x7e2cf8` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(unique, 0x10000f4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2211 | `0x7e2cf8` | **CAST** | `(unique, 0x10001201, 4)` | `(unique, 0x28800, 4)` | Type cast without changing bit representation |
| 2212 | `0x7e2cfc` | **CBRANCH** | `` | `(ram, 0x7e2d08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2213 | `0x7e2d00` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2214 | `0x7e2d04` | **BRANCH** | `` | `(ram, 0x7e2d18, 1)` | Unconditional jump to target address |
| 2215 | `0x7e2d0c` | **CALLOTHER** | `(unique, 0x10001205, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2216 | `0x7e2d0c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffe64, 1)` | Zero-extend integer to a larger bit-width |
| 2217 | `0x7e2d0c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001205, 4)` | Type cast without changing bit representation |
| 2218 | `0x7e2d10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2219 | `0x7e2d14` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2220 | `0x7e2d18` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x7e2d1c` | **INT_LEFT** | `(unique, 0x1000038e, 4)` | `(unique, 0x10000514, 4), (const, 0x10, 4)` | Left bit shift |
| 2222 | `0x7e2d1c` | **INT_AND** | `(unique, 0x10000514, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 2223 | `0x7e2d20` | **INT_LEFT** | `(unique, 0x1000039a, 4)` | `(register, 0x4060, 4), (const, 0x18, 4)` | Left bit shift |
| 2224 | `0x7e2d24` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x1000068b, 4), (unique, 0x100003a6, 4)` | Bitwise OR |
| 2225 | `0x7e2d24` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x100005ea, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 2226 | `0x7e2d24` | **INT_LEFT** | `(unique, 0x100003a6, 4)` | `(unique, 0x10000524, 4), (const, 0x8, 4)` | Left bit shift |
| 2227 | `0x7e2d24` | **INT_AND** | `(unique, 0x10000524, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 2228 | `0x7e2d24` | **INT_OR** | `(unique, 0x100005ea, 4)` | `(unique, 0x1000038e, 4), (unique, 0x1000039a, 4)` | Bitwise OR |
| 2229 | `0x7e2d24` | **INT_AND** | `(unique, 0x1000068b, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 2230 | `0x7e2d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f8d, 8), (unique, 0x10001209, 4)` | Store value to memory address |
| 2231 | `0x7e2d28` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x7e2d28` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x7e2d28` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2234 | `0x7e2d28` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(unique, 0x10000786, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2235 | `0x7e2d28` | **INT_ADD** | `(unique, 0x10000e4e, 8)` | `(unique, 0x10001039, 8), (const, 0x2, 8)` | Integer addition |
| 2236 | `0x7e2d28` | **PTRADD** | `(unique, 0x10000e56, 8)` | `(unique, 0x10000bf6, 8), (unique, 0x10000e4e, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2237 | `0x7e2d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e56, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2238 | `0x7e2d28` | **PTRSUB** | `(unique, 0x10000f55, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2239 | `0x7e2d28` | **PTRSUB** | `(unique, 0x10000f8d, 8)` | `(unique, 0x10000f55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2240 | `0x7e2d28` | **CAST** | `(unique, 0x10001209, 4)` | `(unique, 0x28800, 4)` | Type cast without changing bit representation |
| 2241 | `0x7e2d2c` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x7e2d2c` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x7e2d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010a1, 8), (const, 0x1, 2)` | Store value to memory address |
| 2244 | `0x7e2d34` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x7e2d34` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x7e2d34` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 2247 | `0x7e2d34` | **INT_ADD** | `(unique, 0x10000c06, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2248 | `0x7e2d34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100007c6, 8), (unique, 0x10000c06, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2249 | `0x7e2d34` | **PTRADD** | `(unique, 0x100010a1, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2250 | `0x7e2d34` | **PTRADD** | `(unique, 0x100010a9, 8)` | `(unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2251 | `0x7e2d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010a9, 8), (const, 0x2, 2)` | Store value to memory address |
| 2252 | `0x7e2d38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x3, 4)` | Integer addition |
| 2253 | `0x7e2d3c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2254 | `0x7e2d40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2255 | `0x7e2d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 2256 | `0x7e2d48` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2257 | `0x7e2d48` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x7e2d48` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x7e2d48` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 2260 | `0x7e2d48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007b6, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2261 | `0x7e2d4c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 2262 | `0x7e2d4c` | **CBRANCH** | `` | `(ram, 0x7e2dd4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2263 | `0x7e2d50` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2264 | `0x7e2d54` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4048, 8)` | Integer subtraction |
| 2265 | `0x7e2d58` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 8), (register, 0x4068, 8)` | Unsigned integer less-than (<) |
| 2266 | `0x7e2d5c` | **CBRANCH** | `` | `(ram, 0x7e2db8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2267 | `0x7e2d60` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 2268 | `0x7e2d64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2269 | `0x7e2d64` | **CBRANCH** | `` | `(ram, 0x7e2db8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2270 | `0x7e2d6c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Integer addition |
| 2271 | `0x7e2d74` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 2272 | `0x7e2d74` | **INT_ADD** | `(unique, 0x10000c16, 8)` | `(register, 0x4048, 8), (const, 0x9, 8)` | Integer addition |
| 2273 | `0x7e2d74` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007d6, 8), (unique, 0x10000c16, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2274 | `0x7e2d78` | **COPY** | `(unique, 0x10001121, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 2275 | `0x7e2d7c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000120d, 8)` | Load value from memory address |
| 2276 | `0x7e2d7c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10001215, 8)` | Load value from memory address |
| 2277 | `0x7e2d7c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000121d, 8)` | Load value from memory address |
| 2278 | `0x7e2d7c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001225, 8)` | Load value from memory address |
| 2279 | `0x7e2d7c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x7e2d7c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10001121, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x7e2d7c` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2282 | `0x7e2d7c` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x7e2d7c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2284 | `0x7e2d7c` | **PTRADD** | `(unique, 0x10000127, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2285 | `0x7e2d7c` | **PTRADD** | `(unique, 0x10000147, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2286 | `0x7e2d7c` | **CAST** | `(unique, 0x1000120d, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 2287 | `0x7e2d7c` | **CAST** | `(unique, 0x10001215, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2288 | `0x7e2d7c` | **CAST** | `(unique, 0x1000121d, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 2289 | `0x7e2d7c` | **CAST** | `(unique, 0x10001225, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2290 | `0x7e2d80` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x10, 8)` | Integer subtraction |
| 2291 | `0x7e2d84` | **INT_ADD** | `(unique, 0x100003fa, 2)` | `(unique, 0x74c00, 2), (register, 0x4800, 2)` | Integer addition |
| 2292 | `0x7e2d84` | **INT_ADD** | `(register, 0x5064, 2)` | `(unique, 0x74c00, 2), (register, 0x4802, 2)` | Integer addition |
| 2293 | `0x7e2d84` | **INT_ADD** | `(register, 0x5068, 2)` | `(unique, 0x74c00, 2), (register, 0x4804, 2)` | Integer addition |
| 2294 | `0x7e2d84` | **INT_ADD** | `(register, 0x506c, 2)` | `(unique, 0x74c00, 2), (register, 0x4806, 2)` | Integer addition |
| 2295 | `0x7e2d84` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2296 | `0x7e2d84` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x100010b1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2297 | `0x7e2d84` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x100010b9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2298 | `0x7e2d84` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x100010c1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2299 | `0x7e2d84` | **INT_RIGHT** | `(unique, 0x100010b1, 8)` | `(unique, 0x1000122d, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2300 | `0x7e2d84` | **INT_RIGHT** | `(unique, 0x100010b9, 8)` | `(unique, 0x10001235, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2301 | `0x7e2d84` | **INT_RIGHT** | `(unique, 0x100010c1, 8)` | `(unique, 0x1000123d, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2302 | `0x7e2d84` | **CAST** | `(unique, 0x1000122d, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 2303 | `0x7e2d84` | **CAST** | `(unique, 0x10001235, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 2304 | `0x7e2d84` | **CAST** | `(unique, 0x1000123d, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 2305 | `0x7e2d88` | **INT_ADD** | `(unique, 0x100003e2, 2)` | `(unique, 0x74c00, 2), (unique, 0x10000484, 2)` | Integer addition |
| 2306 | `0x7e2d88` | **INT_ADD** | `(register, 0x5024, 2)` | `(unique, 0x74c00, 2), (register, 0x5022, 2)` | Integer addition |
| 2307 | `0x7e2d88` | **INT_ADD** | `(register, 0x5028, 2)` | `(unique, 0x74c00, 2), (register, 0x5024, 2)` | Integer addition |
| 2308 | `0x7e2d88` | **INT_ADD** | `(register, 0x502c, 2)` | `(unique, 0x74c00, 2), (register, 0x5026, 2)` | Integer addition |
| 2309 | `0x7e2d88` | **SUBPIECE** | `(register, 0x5022, 2)` | `(unique, 0x100010c9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2310 | `0x7e2d88` | **SUBPIECE** | `(register, 0x5024, 2)` | `(unique, 0x100010d1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2311 | `0x7e2d88` | **SUBPIECE** | `(register, 0x5026, 2)` | `(unique, 0x100010d9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2312 | `0x7e2d88` | **INT_RIGHT** | `(unique, 0x100010c9, 8)` | `(unique, 0x10001245, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2313 | `0x7e2d88` | **INT_RIGHT** | `(unique, 0x100010d1, 8)` | `(unique, 0x1000124d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2314 | `0x7e2d88` | **INT_RIGHT** | `(unique, 0x100010d9, 8)` | `(unique, 0x10001255, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2315 | `0x7e2d88` | **CAST** | `(unique, 0x10001245, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 2316 | `0x7e2d88` | **CAST** | `(unique, 0x1000124d, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 2317 | `0x7e2d88` | **CAST** | `(unique, 0x10001255, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 2318 | `0x7e2d8c` | **INT_ADD** | `(register, 0x5080, 2)` | `(unique, 0x74c00, 2), (register, 0x4800, 2)` | Integer addition |
| 2319 | `0x7e2d8c` | **INT_ADD** | `(register, 0x5084, 2)` | `(unique, 0x74c00, 2), (register, 0x4802, 2)` | Integer addition |
| 2320 | `0x7e2d8c` | **INT_ADD** | `(register, 0x5088, 2)` | `(unique, 0x74c00, 2), (register, 0x4804, 2)` | Integer addition |
| 2321 | `0x7e2d8c` | **INT_ADD** | `(register, 0x508c, 2)` | `(unique, 0x74c00, 2), (register, 0x4806, 2)` | Integer addition |
| 2322 | `0x7e2d8c` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2323 | `0x7e2d8c` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x100010e1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2324 | `0x7e2d8c` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x100010e9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2325 | `0x7e2d8c` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x100010f1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2326 | `0x7e2d8c` | **INT_RIGHT** | `(unique, 0x100010e1, 8)` | `(unique, 0x1000125d, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2327 | `0x7e2d8c` | **INT_RIGHT** | `(unique, 0x100010e9, 8)` | `(unique, 0x10001265, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2328 | `0x7e2d8c` | **INT_RIGHT** | `(unique, 0x100010f1, 8)` | `(unique, 0x1000126d, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2329 | `0x7e2d8c` | **CAST** | `(unique, 0x1000125d, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 2330 | `0x7e2d8c` | **CAST** | `(unique, 0x10001265, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 2331 | `0x7e2d8c` | **CAST** | `(unique, 0x1000126d, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 2332 | `0x7e2d90` | **INT_ADD** | `(unique, 0x100003ee, 2)` | `(unique, 0x74c00, 2), (unique, 0x100004a2, 2)` | Integer addition |
| 2333 | `0x7e2d90` | **INT_ADD** | `(register, 0x5044, 2)` | `(unique, 0x74c00, 2), (register, 0x5042, 2)` | Integer addition |
| 2334 | `0x7e2d90` | **INT_ADD** | `(register, 0x5048, 2)` | `(unique, 0x74c00, 2), (register, 0x5044, 2)` | Integer addition |
| 2335 | `0x7e2d90` | **INT_ADD** | `(register, 0x504c, 2)` | `(unique, 0x74c00, 2), (register, 0x5046, 2)` | Integer addition |
| 2336 | `0x7e2d90` | **SUBPIECE** | `(register, 0x5042, 2)` | `(unique, 0x100010f9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2337 | `0x7e2d90` | **SUBPIECE** | `(register, 0x5044, 2)` | `(unique, 0x10001101, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2338 | `0x7e2d90` | **SUBPIECE** | `(register, 0x5046, 2)` | `(unique, 0x10001109, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2339 | `0x7e2d90` | **INT_RIGHT** | `(unique, 0x100010f9, 8)` | `(unique, 0x10001275, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2340 | `0x7e2d90` | **INT_RIGHT** | `(unique, 0x10001101, 8)` | `(unique, 0x1000127d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2341 | `0x7e2d90` | **INT_RIGHT** | `(unique, 0x10001109, 8)` | `(unique, 0x10001285, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2342 | `0x7e2d90` | **CAST** | `(unique, 0x10001275, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 2343 | `0x7e2d90` | **CAST** | `(unique, 0x1000127d, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 2344 | `0x7e2d90` | **CAST** | `(unique, 0x10001285, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 2345 | `0x7e2d94` | **PIECE** | `(unique, 0x1000046a, 4)` | `(register, 0x5024, 2), (unique, 0x100003e2, 2)` | Concatenate two values into a larger one |
| 2346 | `0x7e2d94` | **SUBPIECE** | `(unique, 0x10000484, 2)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2347 | `0x7e2d94` | **PIECE** | `(unique, 0x10000528, 6)` | `(register, 0x5028, 2), (unique, 0x1000046a, 4)` | Concatenate two values into a larger one |
| 2348 | `0x7e2d94` | **PIECE** | `(unique, 0x1000052e, 8)` | `(register, 0x502c, 2), (unique, 0x10000528, 6)` | Concatenate two values into a larger one |
| 2349 | `0x7e2d98` | **PIECE** | `(unique, 0x10000488, 4)` | `(register, 0x5044, 2), (unique, 0x100003ee, 2)` | Concatenate two values into a larger one |
| 2350 | `0x7e2d98` | **SUBPIECE** | `(unique, 0x100004a2, 2)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2351 | `0x7e2d98` | **PIECE** | `(unique, 0x10000536, 6)` | `(register, 0x5048, 2), (unique, 0x10000488, 4)` | Concatenate two values into a larger one |
| 2352 | `0x7e2d98` | **PIECE** | `(unique, 0x1000053c, 8)` | `(register, 0x504c, 2), (unique, 0x10000536, 6)` | Concatenate two values into a larger one |
| 2353 | `0x7e2d9c` | **PIECE** | `(unique, 0x100004a6, 4)` | `(register, 0x5064, 2), (unique, 0x100003fa, 2)` | Concatenate two values into a larger one |
| 2354 | `0x7e2d9c` | **PIECE** | `(unique, 0x10000544, 6)` | `(register, 0x5068, 2), (unique, 0x100004a6, 4)` | Concatenate two values into a larger one |
| 2355 | `0x7e2d9c` | **PIECE** | `(unique, 0x1000054a, 8)` | `(register, 0x506c, 2), (unique, 0x10000544, 6)` | Concatenate two values into a larger one |
| 2356 | `0x7e2da0` | **PIECE** | `(register, 0x4800, 4)` | `(register, 0x5084, 2), (register, 0x5080, 2)` | Concatenate two values into a larger one |
| 2357 | `0x7e2da0` | **PIECE** | `(register, 0x5048, 6)` | `(register, 0x5088, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 2358 | `0x7e2da0` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x508c, 2), (register, 0x5048, 6)` | Concatenate two values into a larger one |
| 2359 | `0x7e2da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000128d, 8), (unique, 0x1000054a, 8)` | Store value to memory address |
| 2360 | `0x7e2da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001295, 8), (unique, 0x1000052e, 8)` | Store value to memory address |
| 2361 | `0x7e2da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000129d, 8), (register, 0x5048, 8)` | Store value to memory address |
| 2362 | `0x7e2da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012a5, 8), (unique, 0x1000053c, 8)` | Store value to memory address |
| 2363 | `0x7e2da4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x7e2da4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x7e2da4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x7e2da4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x7e2da4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x7e2da4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x7e2da4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x7e2da4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x7e2da4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2372 | `0x7e2da4` | **PTRADD** | `(unique, 0x10000137, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2373 | `0x7e2da4` | **PTRADD** | `(unique, 0x10000157, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2374 | `0x7e2da4` | **CAST** | `(unique, 0x1000128d, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 2375 | `0x7e2da4` | **CAST** | `(unique, 0x10001295, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2376 | `0x7e2da4` | **CAST** | `(unique, 0x1000129d, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 2377 | `0x7e2da4` | **CAST** | `(unique, 0x100012a5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2378 | `0x7e2da8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2379 | `0x7e2dac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2380 | `0x7e2dac` | **CBRANCH** | `` | `(ram, 0x7e2d7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2381 | `0x7e2db0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Integer equality comparison (==) |
| 2382 | `0x7e2db4` | **CBRANCH** | `` | `(ram, 0x7e2dd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2383 | `0x7e2db8` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer subtraction |
| 2384 | `0x7e2db8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x7e2db8` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x7e2db8` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x7e2dbc` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 2388 | `0x7e2dbc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100007be, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2389 | `0x7e2dbc` | **COPY** | `(unique, 0x10001111, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2390 | `0x7e2dc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 2391 | `0x7e2dc0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x7e2dc0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10001111, 8), (unique, 0x10001119, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x7e2dc0` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x7e2dc0` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x7e2dc4` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2396 | `0x7e2dc8` | **INT_ADD** | `(unique, 0x74b00, 2)` | `(unique, 0x74c00, 2), (unique, 0x4a500, 2)` | Integer addition |
| 2397 | `0x7e2dcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 2398 | `0x7e2dcc` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x7e2dcc` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x7e2dcc` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2401 | `0x7e2dd0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2402 | `0x7e2dd0` | **CBRANCH** | `` | `(ram, 0x7e2dc0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2403 | `0x7e2dd0` | **COPY** | `(unique, 0x10001119, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 2404 | `0x7e2dd4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x3, 4)` | Integer addition |
| 2405 | `0x7e2dd4` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x7e2dd4` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x7e2de0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2408 | `0x7e2de0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2409 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (stack, 0xfffffffffffffd28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (stack, 0xfffffffffffffd2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 8)` | `(stack, 0xfffffffffffffe18, 8), (stack, 0xfffffffffffffe18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (stack, 0xfffffffffffffe24, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (stack, 0xfffffffffffffe2c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (stack, 0xfffffffffffffe34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (stack, 0xfffffffffffffe3c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 8)` | `(stack, 0xfffffffffffffe54, 8), (stack, 0xfffffffffffffe54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 8)` | `(stack, 0xfffffffffffffe5c, 8), (stack, 0xfffffffffffffe5c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe64, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2467 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x7e2de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x7e2de0` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x7e2de0` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x7e2de0` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x7e2de0` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x7e2de0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2474 | `0x7e2de4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 2475 | `0x7e2dec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 2476 | `0x7e2dec` | **CBRANCH** | `` | `(ram, 0x7e2960, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2477 | `0x7e2df0` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x7e2df0` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x7e2df0` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x7e2df0` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x7e2e18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2482 | `0x7e2e18` | **COPY** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4)` | Direct copy/assignment of a value |
| 2483 | `0x7e2e18` | **COPY** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4)` | Direct copy/assignment of a value |
| 2484 | `0x7e2e18` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 2485 | `0x7e2e18` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pShadowPos | (register, 0x4008, 8) | ? | — | 10172 | 10446 | 274 |
| pEntity | (register, 0x4000, 8) | ? | — | 10142 | 10539 | 397 |
| ForwardY | (register, 0x5020, 4) | ? | — | 333 | 333 | 0 |
| ForwardX | (register, 0x5000, 4) | ? | — | 328 | 328 | 0 |
| SideY | (register, 0x5060, 4) | ? | — | — | — | — |
| SideX | (register, 0x5040, 4) | ? | — | — | — | — |
| Red | (register, 0x4018, 1) | ? | — | — | — | — |
| Brightness | (register, 0x4010, 2) | ? | — | 2565 | 2565 | 0 |
| Blue | (register, 0x4028, 1) | ? | — | — | — | — |
| Green | (register, 0x4020, 1) | ? | — | — | — | — |
| TextureScale | (register, 0x50a0, 4) | ? | — | — | — | — |
| ShadowDepth | (register, 0x5080, 4) | ? | — | — | — | — |
| pRealTimeShadow | (register, 0x4038, 8) | ? | — | 66 | 10178 | 10112 |
| ppBunch | (register, 0x4030, 8) | ? | — | — | — | — |
| lightingMult | (stack, 0x0, 8) | ? | — | — | — | — |
| local_2d8 | (register, 0x5000, 4) | ? | — | 651 | 7379 | 6728 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7360 | 7360 | 0 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7360 | 7361 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7361 | 7389 | 28 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7362 | 7363 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7363 | 7389 | 26 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7364 | 7389 | 25 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7364 | 7365 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7365 | 7366 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7366 | 7367 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7367 | 7388 | 21 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7368 | 7369 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7369 | 7388 | 19 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7370 | 7388 | 18 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7370 | 7371 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7371 | 7372 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7372 | 7373 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7373 | 7374 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7374 | 7387 | 13 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7375 | 7387 | 12 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7375 | 7376 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7376 | 7377 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7377 | 7378 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 651 | 7384 | 6733 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7379 | 7384 | 5 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7380 | 7385 | 5 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7381 | 7385 | 4 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7382 | 7385 | 3 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7382 | 7383 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7383 | 7384 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | ? | — | 7384 | 7387 | 3 |
| local_2cc | (register, 0x5000, 4) | ? | — | 700 | 7469 | 6769 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7450 | 7450 | 0 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7450 | 7451 | 1 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7451 | 7479 | 28 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7452 | 7453 | 1 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7453 | 7479 | 26 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7454 | 7479 | 25 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7454 | 7455 | 1 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7455 | 7456 | 1 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7456 | 7457 | 1 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7457 | 7478 | 21 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7458 | 7459 | 1 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7459 | 7478 | 19 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7460 | 7478 | 18 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7460 | 7461 | 1 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7461 | 7462 | 1 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7462 | 7463 | 1 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7463 | 7464 | 1 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7464 | 7477 | 13 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7465 | 7477 | 12 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7465 | 7466 | 1 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7466 | 7467 | 1 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7467 | 7468 | 1 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 700 | 7474 | 6774 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7469 | 7474 | 5 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7470 | 7475 | 5 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7471 | 7475 | 4 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7472 | 7475 | 3 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7472 | 7473 | 1 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7473 | 7474 | 1 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | ? | — | 7474 | 7477 | 3 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7630 | 7630 | 0 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7630 | 7631 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7631 | 7659 | 28 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7632 | 7633 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7633 | 7659 | 26 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7634 | 7659 | 25 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7634 | 7635 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7635 | 7636 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7636 | 7637 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7637 | 7658 | 21 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7638 | 7639 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7639 | 7658 | 19 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7640 | 7658 | 18 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7640 | 7641 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7641 | 7642 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7642 | 7643 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 7643 | 10454 | 2811 |
| local_2c0 | (register, 0x5000, 4) | ? | — | 739 | 7559 | 6820 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7540 | 7540 | 0 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7540 | 7541 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7541 | 7569 | 28 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7542 | 7543 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7543 | 7569 | 26 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7544 | 7569 | 25 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7544 | 7545 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7545 | 7546 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7546 | 7547 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7547 | 7568 | 21 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7548 | 7549 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7549 | 7568 | 19 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7550 | 7568 | 18 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7550 | 7551 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7551 | 7552 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7552 | 7553 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7553 | 7554 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7554 | 7567 | 13 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7555 | 7567 | 12 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7555 | 7556 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7556 | 7557 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7557 | 7558 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 739 | 7564 | 6825 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7559 | 7564 | 5 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7560 | 7565 | 5 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7561 | 7565 | 4 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7562 | 7565 | 3 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7562 | 7563 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7563 | 7564 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 7564 | 7567 | 3 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7727 | 10441 | 2714 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7727 | 7748 | 21 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7728 | 7729 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7729 | 7748 | 19 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7730 | 7748 | 18 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7730 | 7731 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7731 | 7732 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7732 | 7733 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7733 | 7734 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7734 | 7747 | 13 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7735 | 7747 | 12 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7735 | 7736 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7736 | 7737 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7737 | 7738 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7738 | 7744 | 6 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7739 | 7744 | 5 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7740 | 7745 | 5 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7741 | 7745 | 4 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7742 | 7745 | 3 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7742 | 7743 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7743 | 7744 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 7744 | 7747 | 3 |
| local_28c | (unique, 0x10001129, 4) | ? | — | 7704 | 10518 | 2814 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 7704 | 7717 | 13 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 7705 | 7717 | 12 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 7705 | 7706 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 7706 | 7707 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 7707 | 7708 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 7708 | 7714 | 6 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 7709 | 7714 | 5 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 7710 | 7715 | 5 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 7711 | 7715 | 4 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 7712 | 7715 | 3 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 7712 | 7713 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 7713 | 7714 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 7714 | 7717 | 3 |
| local_1e8 | (register, 0x5000, 8) | ? | — | 2131 | 10521 | 8390 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7874 | 7875 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7875 | 7901 | 26 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7876 | 7901 | 25 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7876 | 7877 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7877 | 7878 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7878 | 7879 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7879 | 7900 | 21 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7880 | 7881 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7881 | 7900 | 19 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7882 | 7900 | 18 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7882 | 7883 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7883 | 7884 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7884 | 7885 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7885 | 7886 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7886 | 7899 | 13 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7887 | 7899 | 12 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7887 | 7888 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7888 | 7889 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7889 | 7890 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7890 | 7896 | 6 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7870 | 7896 | 26 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7892 | 7897 | 5 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7893 | 7897 | 4 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7894 | 7897 | 3 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7894 | 7895 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7895 | 7896 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | ? | — | 7896 | 7899 | 3 |
| local_1f8 | (unique, 0x1000112d, 4) | ? | — | 7816 | 10519 | 2703 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7816 | 7817 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7817 | 7838 | 21 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7818 | 7819 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7819 | 7838 | 19 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7820 | 7838 | 18 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7820 | 7821 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7821 | 7822 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7822 | 7823 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7823 | 7824 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7824 | 7837 | 13 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7825 | 7837 | 12 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7825 | 7826 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7826 | 7827 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7827 | 7828 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7828 | 7834 | 6 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7829 | 7834 | 5 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7830 | 7835 | 5 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7831 | 7835 | 4 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7832 | 7835 | 3 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7832 | 7833 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7833 | 7834 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 7834 | 7837 | 3 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7937 | 10438 | 2501 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7937 | 7938 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7938 | 7939 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7939 | 7960 | 21 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7940 | 7941 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7941 | 7960 | 19 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7942 | 7960 | 18 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7942 | 7943 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7943 | 7944 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7944 | 7945 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7945 | 7946 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7946 | 7959 | 13 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7947 | 7959 | 12 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7947 | 7948 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7948 | 7949 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7949 | 7950 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7950 | 7956 | 6 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7951 | 7956 | 5 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7952 | 7957 | 5 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7953 | 7957 | 4 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7954 | 7957 | 3 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7954 | 7955 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7955 | 7956 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | ? | — | 7956 | 7959 | 3 |
| local_150 | (unique, 0x10001139, 8) | ? | — | 8354 | 10521 | 2167 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8354 | 8355 | 1 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8355 | 8381 | 26 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8356 | 8381 | 25 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8356 | 10417 | 2061 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8357 | 8358 | 1 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8358 | 8359 | 1 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8359 | 8380 | 21 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8360 | 8361 | 1 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8361 | 8380 | 19 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8362 | 8380 | 18 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8362 | 8363 | 1 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8363 | 8364 | 1 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8364 | 8365 | 1 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8365 | 8366 | 1 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8366 | 8379 | 13 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8367 | 8379 | 12 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8367 | 8368 | 1 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8368 | 8369 | 1 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8369 | 8370 | 1 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8370 | 8376 | 6 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8371 | 8376 | 5 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8372 | 8377 | 5 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8373 | 8377 | 4 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8374 | 8377 | 3 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8374 | 8375 | 1 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8375 | 8376 | 1 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8376 | 8379 | 3 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9092 | 9092 | 0 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9092 | 9093 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9093 | 9121 | 28 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9094 | 9095 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9095 | 9121 | 26 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9096 | 9121 | 25 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9096 | 9097 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9097 | 9098 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9098 | 9099 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9099 | 9120 | 21 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9100 | 9101 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9101 | 9120 | 19 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9102 | 9120 | 18 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9102 | 9103 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9103 | 9104 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9104 | 9105 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9105 | 9106 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9106 | 9119 | 13 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9107 | 9119 | 12 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9107 | 9108 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9108 | 9109 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9109 | 9110 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9110 | 9116 | 6 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 901 | 9116 | 8215 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9112 | 9117 | 5 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9113 | 9117 | 4 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9114 | 9117 | 3 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9114 | 9115 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9115 | 10499 | 1384 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9116 | 9119 | 3 |
| local_19c | (unique, 0x74700, 1) | ? | — | 2565 | 8200 | 5635 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8180 | 8181 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8181 | 8200 | 19 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8182 | 8200 | 18 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8182 | 8183 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8183 | 8184 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8184 | 8185 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8185 | 8186 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8186 | 8199 | 13 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8187 | 8199 | 12 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8187 | 8188 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8188 | 8189 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8189 | 8190 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8190 | 8196 | 6 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8191 | 8196 | 5 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8192 | 8197 | 5 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8193 | 8197 | 4 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8194 | 8197 | 3 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8194 | 8195 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 3428 | 8196 | 4768 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | ? | — | 8196 | 8199 | 3 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 279 | 8230 | 7951 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8210 | 8211 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8211 | 8230 | 19 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8212 | 8230 | 18 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8212 | 8213 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8213 | 8214 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8214 | 8215 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8215 | 8216 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8216 | 8229 | 13 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8217 | 8229 | 12 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8217 | 8218 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8218 | 8219 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8219 | 8220 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8220 | 8226 | 6 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8221 | 8226 | 5 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8222 | 8227 | 5 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8223 | 8227 | 4 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8224 | 8227 | 3 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8224 | 8225 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 1391 | 8226 | 6835 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 8226 | 8229 | 3 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9183 | 9183 | 0 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9183 | 9184 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9184 | 9212 | 28 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9185 | 9186 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9186 | 9212 | 26 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9187 | 9212 | 25 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9187 | 9188 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9188 | 9189 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9189 | 9190 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9190 | 9211 | 21 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9191 | 9192 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9192 | 9211 | 19 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9193 | 9211 | 18 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9193 | 9194 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9194 | 9195 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9195 | 9196 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9196 | 9197 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9197 | 9210 | 13 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9198 | 9210 | 12 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9198 | 9199 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9199 | 9200 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9200 | 9201 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9201 | 9207 | 6 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 906 | 9207 | 8301 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9203 | 9208 | 5 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9204 | 9208 | 4 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9205 | 9208 | 3 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9205 | 9206 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9206 | 10492 | 1286 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9207 | 9210 | 3 |
| local_108 | (register, 0x5040, 4) | ? | — | 859 | 8493 | 7634 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8473 | 8473 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8473 | 8474 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8474 | 8502 | 28 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8475 | 8476 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8476 | 8502 | 26 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8477 | 8502 | 25 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8477 | 8478 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8478 | 8479 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8479 | 8480 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8480 | 8501 | 21 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8481 | 8482 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8482 | 8501 | 19 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8483 | 8501 | 18 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8483 | 8484 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8484 | 8485 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8485 | 8486 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8486 | 8487 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8487 | 8500 | 13 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8488 | 8500 | 12 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8488 | 8489 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8489 | 8490 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8490 | 8491 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8491 | 8497 | 6 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8492 | 8497 | 5 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8493 | 8498 | 5 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8494 | 8498 | 4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8495 | 8498 | 3 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8495 | 8496 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8496 | 8497 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8497 | 8500 | 3 |
| RVar3 | (unique, 0x74c00, 2) | ? | — | 1671 | 2573 | 902 |
| local_e8 | (register, 0x5200, 4) | ? | — | 928 | 8733 | 7805 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8713 | 8713 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8713 | 8714 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8714 | 8742 | 28 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8715 | 8716 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8716 | 8742 | 26 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8717 | 8742 | 25 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8717 | 8718 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8718 | 8719 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8719 | 8720 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8720 | 8741 | 21 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8721 | 8722 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8722 | 8741 | 19 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8723 | 8741 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8723 | 8724 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8724 | 8725 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8725 | 8726 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8726 | 8727 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8727 | 8740 | 13 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8728 | 8740 | 12 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8728 | 8729 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8729 | 8730 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8730 | 8731 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8731 | 8737 | 6 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8732 | 8737 | 5 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8733 | 8738 | 5 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8734 | 8738 | 4 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8735 | 8738 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8735 | 8736 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8736 | 8737 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 8737 | 8740 | 3 |
| iVar4 | (unique, 0x10000fb9, 4) | ? | — | 558 | 10459 | 9901 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8752 | 8766 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8766 | 8767 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8767 | 8780 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8768 | 8780 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8768 | 8769 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8769 | 8770 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8770 | 8771 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8771 | 8777 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8772 | 8777 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8744 | 8778 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8774 | 8778 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8775 | 8778 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8775 | 8776 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8745 | 8777 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8777 | 8780 | 3 |
| local_f8 | (register, 0x50c0, 4) | ? | — | 901 | 8613 | 7712 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8593 | 8593 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8593 | 8594 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8594 | 8622 | 28 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8595 | 8596 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8596 | 8622 | 26 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8597 | 8622 | 25 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8597 | 8598 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8598 | 8599 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8599 | 8600 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8600 | 8621 | 21 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8601 | 8602 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8602 | 8621 | 19 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8603 | 8621 | 18 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8603 | 8604 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8604 | 8605 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8605 | 8606 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8606 | 8607 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8607 | 8620 | 13 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8608 | 8620 | 12 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8608 | 8609 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8609 | 8610 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8610 | 8611 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8611 | 8617 | 6 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8612 | 8617 | 5 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8613 | 8618 | 5 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8614 | 8618 | 4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8615 | 8618 | 3 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8615 | 8616 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8616 | 8617 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 8617 | 8620 | 3 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 10187 | 10190 | 3 |
| aVar2 | (unique, 0x28800, 4) | ? | — | 2070 | 10545 | 8475 |
| local_f0 | (register, 0x5000, 4) | ? | — | 869 | 8673 | 7804 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8653 | 8653 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8653 | 8654 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8654 | 8682 | 28 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8655 | 8656 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8656 | 8682 | 26 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8657 | 8682 | 25 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8657 | 8658 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8658 | 8659 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8659 | 8660 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8660 | 8681 | 21 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8661 | 8662 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8662 | 8681 | 19 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8663 | 8681 | 18 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8663 | 8664 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8664 | 8665 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8665 | 8666 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8666 | 8667 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8667 | 8680 | 13 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8668 | 8680 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8668 | 8669 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 8669 | 8670 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pShadowPos | CVector * | 1 |
| pEntity | CEntity * | 1 |
| ForwardY | float | 1 |
| ForwardX | float | 1 |
| SideY | float | 1 |
| SideX | float | 1 |
| Red | typedef UInt8 uchar | 1 |
| Brightness | typedef Int16 sword | 1 |
| Blue | typedef UInt8 uchar | 1 |
| Green | typedef UInt8 uchar | 1 |
| TextureScale | float | 1 |
| ShadowDepth | float | 1 |
| pRealTimeShadow | CRealTimeShadow * | 1 |
| ppBunch | CPolyBunch * * | 1 |
| lightingMult | UInt8 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | 0x7e2bb4 | MULTIEQUAL@0x7e2de0 |
| local_2d8 | (stack, 0xfffffffffffffd28, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | 0x7e2bb4 | MULTIEQUAL@0x7e2de0 |
| local_2cc | (stack, 0xfffffffffffffd34, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | 0x7e286c | INDIRECT@0x7e2870 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x7e2bb4 | MULTIEQUAL@0x7e2de0 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | 0x7e286c | INDIRECT@0x7e2870 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | 0x7e2bb4 | MULTIEQUAL@0x7e2de0 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | 0x7e2bb4 | MULTIEQUAL@0x7e2de0 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | 0x7e286c | INDIRECT@0x7e2870 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | 0x7e2bb4 | MULTIEQUAL@0x7e2de0 |
| local_1e8 | (stack, 0xfffffffffffffe18, 8) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | 0x7e2bb4 | MULTIEQUAL@0x7e2de0 |
| local_1f8 | (stack, 0xfffffffffffffe0c, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | 0x7e286c | INDIRECT@0x7e2870 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | 0x7e2bb4 | MULTIEQUAL@0x7e2de0 |
| local_1dc | (stack, 0xfffffffffffffe24, 8) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | 0x7e286c | INDIRECT@0x7e2870 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | 0x7e2bb4 | MULTIEQUAL@0x7e2de0 |
| local_150 | (stack, 0xfffffffffffffed0, 8) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x7e2bb4 | STORE@0x7e2c1c, MULTIEQUAL@0x7e2de0 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | 0x7e286c | INDIRECT@0x7e2870 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_19c | (stack, 0xfffffffffffffe64, 1) | 0x7e2bb4 | INT_ZEXT@0x7e2c70, INT_ZEXT@0x7e2c74, PIECE@0x7e2c78, PIECE@0x7e2c78, INT_ZEXT@0x7e2c90... |
| local_19c | (stack, 0xfffffffffffffe64, 1) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x7e2bb4 | INT_EQUAL@0x7e2c44, MULTIEQUAL@0x7e2de0 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | 0x7e2bb4 | STORE@0x7e2c14, MULTIEQUAL@0x7e2de0 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7e2bb4 | MULTIEQUAL@0x7e2de0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x7e2bb4 | MULTIEQUAL@0x7e2de0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x7e2bb4 | SUBPIECE@0x7e2c10, SUBPIECE@0x7e2c10, MULTIEQUAL@0x7e2de0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7e2bb4 | MULTIEQUAL@0x7e2de0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x7e2bb4 | MULTIEQUAL@0x7e2de0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7e2bb4 | STORE@0x7e2c28, MULTIEQUAL@0x7e2de0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x7e2bb4 | FLOAT_MULT@0x7e2cac, FLOAT_MULT@0x7e2cac, MULTIEQUAL@0x7e2de0 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x7e2bb4 | STORE@0x7e2c28, MULTIEQUAL@0x7e2de0 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7e2bb4 | FLOAT_MULT@0x7e2cec, FLOAT_MULT@0x7e2cec, MULTIEQUAL@0x7e2de0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x7e2bb4 | SUBPIECE@0x7e2c04, SUBPIECE@0x7e2c04, MULTIEQUAL@0x7e2de0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7e2bb4 | STORE@0x7e2c3c, MULTIEQUAL@0x7e2de0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7e2bb4 | STORE@0x7e2c3c, MULTIEQUAL@0x7e2de0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| fStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| fStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| fStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| fStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| fStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x7e2bb4 | MULTIEQUAL@0x7e2de0 |
| fStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7e2bb4 | STORE@0x7e2c0c, MULTIEQUAL@0x7e2de0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7e2bb4 | STORE@0x7e2c14, MULTIEQUAL@0x7e2de0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | 0x7e2bb4 | MULTIEQUAL@0x7e2de0 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7e2bb4 | STORE@0x7e2c1c, MULTIEQUAL@0x7e2de0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x7e2bb4 | MULTIEQUAL@0x7e2de0 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7e27b8 | INDIRECT@0x7e27c4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7e286c | INDIRECT@0x7e2870 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7e2960 | INDIRECT@0x7e2980 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7e2b98 | INDIRECT@0x7e2bac, MULTIEQUAL@0x7e2bb4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7e2bb4 | STORE@0x7e2c20, MULTIEQUAL@0x7e2de0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7e2de0 | MULTIEQUAL@0x7e2960 |
| lVar21 | (register, 0x40d0, 8) | 0x7e2960 | PTRADD@0x7e2970, PTRADD@0x7e29b0, PTRADD@0x7e29b4, PTRADD@0x7e29d0, INT_ADD@0x7e2de4 |
| pCVar8 | (register, 0x4000, 8) | 0x7e27b8 | CALL@0x7e27c4 |
| pCVar8 | (register, 0x4000, 8) | 0x7e286c | CALL@0x7e2870 |
| lVar15 | (register, 0x4048, 8) | 0x7e2dc0 | INT_ADD@0x7e2dc4 |
| uVar16 | (register, 0x4060, 4) | 0x7e2c9c | INT_AND@0x7e2ca4, INT_LEFT@0x7e2ca8, INT_AND@0x7e2cb4, INT_AND@0x7e2cb4 |
| uVar16 | (register, 0x4060, 4) | 0x7e2cdc | INT_AND@0x7e2ce4, INT_LEFT@0x7e2ce8, INT_AND@0x7e2cf0, INT_AND@0x7e2cf0 |
| uVar16 | (register, 0x4060, 4) | 0x7e2d18 | INT_AND@0x7e2d1c, INT_LEFT@0x7e2d20, INT_AND@0x7e2d24, INT_AND@0x7e2d24 |
| pRVar14 | (register, 0x4048, 8) | 0x7e2d7c | PTRADD@0x7e2d7c, PTRADD@0x7e2d7c, PTRADD@0x7e2d7c, CAST@0x7e2d7c, PTRADD@0x7e2da4, PTRA... |
| pRVar14 | (register, 0x4058, 8) | 0x7e2dc0 | LOAD@0x7e2dc0, PTRADD@0x7e2dcc, STORE@0x7e2dcc |
| uVar20 | (register, 0x4078, 8) | 0x7e2d7c | INT_SUB@0x7e2d80 |
| lVar17 | (register, 0x4060, 8) | 0x7e2db8 | INT_SUB@0x7e2db8, PTRADD@0x7e2dbc |

### SSA Def-Use Graph

Nodes: 984 | Edges: 2445

## Decompiler AST

Nodes: 5025 | Edges: 5024

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e26e4 | — |
| block_1 | BlockNode | B1 | 0x7e272c | — |
| block_2 | BlockNode | B2 | 0x7e2754 | — |
| block_3 | BlockNode | B3 | 0x7e27a0 | — |
| block_4 | BlockNode | B4 | 0x7e27b8 | — |
| block_5 | BlockNode | B5 | 0x7e2854 | — |
| block_6 | BlockNode | B6 | 0x7e286c | — |
| block_7 | BlockNode | B7 | 0x7e293c | — |
| block_8 | BlockNode | B8 | 0x7e2960 | — |
| block_9 | BlockNode | B9 | 0x7e29c0 | — |
| block_10 | BlockNode | B10 | 0x7e2a78 | — |
| block_11 | BlockNode | B11 | 0x7e2af0 | — |
| block_12 | BlockNode | B12 | 0x7e2afc | — |
| block_13 | BlockNode | B13 | 0x7e2b08 | — |
| block_14 | BlockNode | B14 | 0x7e2b1c | — |
| block_15 | BlockNode | B15 | 0x7e2b24 | — |
| block_16 | BlockNode | B16 | 0x7e2b2c | — |
| block_17 | BlockNode | B17 | 0x7e2b34 | — |
| block_18 | BlockNode | B18 | 0x7e2b3c | — |
| block_19 | BlockNode | B19 | 0x7e2b44 | — |
| block_20 | BlockNode | B20 | 0x7e2b58 | — |
| block_21 | BlockNode | B21 | 0x7e2b60 | — |
| block_22 | BlockNode | B22 | 0x7e2b68 | — |
| block_23 | BlockNode | B23 | 0x7e2b70 | — |
| block_24 | BlockNode | B24 | 0x7e2b78 | — |
| block_25 | BlockNode | B25 | 0x7e2b80 | — |
| block_26 | BlockNode | B26 | 0x7e2b94 | — |
| block_27 | BlockNode | B27 | 0x7e2b98 | — |
| block_28 | BlockNode | B28 | 0x7e2bac | — |
| block_29 | BlockNode | B29 | 0x7e2bb4 | — |
| block_30 | BlockNode | B30 | 0x7e2c60 | — |
| block_31 | BlockNode | B31 | 0x7e2c48 | — |
| block_32 | BlockNode | B32 | 0x7e2c8c | — |
| block_33 | BlockNode | B33 | 0x7e2c58 | — |
| block_34 | BlockNode | B34 | 0x7e2c9c | — |
| block_35 | BlockNode | B35 | 0x7e2ccc | — |
| block_36 | BlockNode | B36 | 0x7e2cc4 | — |
| block_37 | BlockNode | B37 | 0x7e2cdc | — |
| block_38 | BlockNode | B38 | 0x7e2d08 | — |
| block_39 | BlockNode | B39 | 0x7e2d00 | — |
| block_40 | BlockNode | B40 | 0x7e2d18 | — |
| block_41 | BlockNode | B41 | 0x7e2d2c | — |
| block_42 | BlockNode | B42 | 0x7e2d50 | — |
| block_43 | BlockNode | B43 | 0x7e2d60 | — |
| block_44 | BlockNode | B44 | 0x7e2d68 | — |
| block_45 | BlockNode | B45 | 0x7e2d7c | — |
| block_46 | BlockNode | B46 | 0x7e2db0 | — |
| block_47 | BlockNode | B47 | 0x7e2db8 | — |
| block_48 | BlockNode | B48 | 0x7e2dc0 | — |
| block_49 | BlockNode | B49 | 0x7e2dd4 | — |
| block_50 | BlockNode | B50 | 0x7e2de0 | — |
| block_51 | BlockNode | B51 | 0x7e2df0 | — |
| stmt_0 | StmtNode | assignment | 0x7e2728 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7e2728 | 1 |
| expr_3 | ExprNode | None (ram, 0x7e2df0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7e2730 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32ee70, 8), (register, 0x4038, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e2730 | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffd28, 4) (stack, 0xfffffffffffffd28, 4), (const, 0x46, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e2730 | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffd2c, 4) (stack, 0xfffffffffffffd2c, 4), (const, 0x46, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e2730 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffd30, 4) (stack, 0xfffffffffffffd30, 4), (const, 0x46, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e2730 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffd34, 4) (stack, 0xfffffffffffffd34, 4), (const, 0x46, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e2730 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffd38, 4) (stack, 0xfffffffffffffd38, 4), (const, 0x46, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e2730 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffd3c, 4) (stack, 0xfffffffffffffd3c, 4), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e2730 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e2730 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e2730 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e2730 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffd68, 8) (stack, 0xfffffffffffffd68, 8), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e2730 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffd70, 4) (stack, 0xfffffffffffffd70, 4), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e2730 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e2730 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e2730 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e2730 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x46, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e2730 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e2730 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x46, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e2730 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e2730 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e2730 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e2730 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e2730 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e2730 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e2730 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e2730 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e2730 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e2730 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x46, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e2730 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x46, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e2730 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x46, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e2730 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x46, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e2730 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x46, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e2730 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x46, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e2730 | 35 |
| expr_71 | ExprNode | (ram, 0xdf7910, 4) (ram, 0xdf7910, 4), (const, 0x46, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e2730 | 36 |
| expr_73 | ExprNode | (ram, 0xdf7914, 4) (ram, 0xdf7914, 4), (const, 0x46, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e2730 | 37 |
| expr_75 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x46, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e2730 | 38 |
| expr_77 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x46, 4) | — | — |
| stmt_78 | StmtNode | load | 0x7e2738 | 39 |
| expr_79 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e2738 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e2738 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7e2744 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e2744 | 43 |
| expr_87 | ExprNode | (unique, 0x10000696, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e2744 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000696, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | load | 0x7e2748 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e2748 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7e274c | 47 |
| expr_95 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e274c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e2750 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x7e2750 | 50 |
| expr_101 | ExprNode | None (ram, 0x7e2df0, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x7e275c | 51 |
| expr_103 | ExprNode | None (ram, 0x319d70, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e275c | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffd28, 4) (stack, 0xfffffffffffffd28, 4), (const, 0x62, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e275c | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffd2c, 4) (stack, 0xfffffffffffffd2c, 4), (const, 0x62, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e275c | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffd30, 4) (stack, 0xfffffffffffffd30, 4), (const, 0x62, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e275c | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffd34, 4) (stack, 0xfffffffffffffd34, 4), (const, 0x62, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e275c | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffd38, 4) (stack, 0xfffffffffffffd38, 4), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e275c | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffd3c, 4) (stack, 0xfffffffffffffd3c, 4), (const, 0x62, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e275c | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x62, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e275c | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x62, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e275c | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x62, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e275c | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffd68, 8) (stack, 0xfffffffffffffd68, 8), (const, 0x62, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e275c | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffd70, 4) (stack, 0xfffffffffffffd70, 4), (const, 0x62, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e275c | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x62, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e275c | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x62, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e275c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x62, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e275c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x62, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e275c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x62, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e275c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x62, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e275c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x62, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e275c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x62, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e275c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x62, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e275c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x62, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e275c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x62, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e275c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x62, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e275c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x62, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e275c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x62, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e275c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x62, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e275c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x62, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e275c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x62, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e275c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x62, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e275c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x62, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e275c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x62, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e275c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x62, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e275c | 84 |
| expr_169 | ExprNode | (ram, 0xdf7910, 4) (ram, 0xdf7910, 4), (const, 0x62, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e275c | 85 |
| expr_171 | ExprNode | (ram, 0xdf7914, 4) (ram, 0xdf7914, 4), (const, 0x62, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e275c | 86 |
| expr_173 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x62, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e275c | 87 |
| expr_175 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x62, 4) | — | — |
| stmt_176 | StmtNode | load | 0x7e2760 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100007fe, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e2760 | 89 |
| expr_179 | ExprNode | (unique, 0x100007fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x7e2764 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e2764 | 91 |
| expr_183 | ExprNode | (unique, 0x10000c2e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e2764 | 92 |
| expr_185 | ExprNode | (unique, 0x10000ead, 8) (unique, 0x10000c2e, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e2764 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ead, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e2768 | 94 |
| expr_189 | ExprNode | (unique, 0x10001149, 8) (unique, 0x10001141, 8), (const, 0x50, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7e2768 | 95 |
| expr_191 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_192 | StmtNode | load | 0x7e2768 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e2768 | 97 |
| expr_195 | ExprNode | (unique, 0x10001159, 8) (unique, 0x10001151, 8), (const, 0x58, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e2768 | 98 |
| expr_197 | ExprNode | (unique, 0x10001141, 8) (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e2768 | 99 |
| expr_199 | ExprNode | (unique, 0xc400, 8) (unique, 0x10001149, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e2768 | 100 |
| expr_201 | ExprNode | (unique, 0x10001151, 8) (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e2768 | 101 |
| expr_203 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x10001159, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e2770 | 102 |
| expr_205 | ExprNode | (unique, 0x10001169, 8) (unique, 0x10001161, 8), (const, 0x40, 8) | — | — |
| stmt_206 | StmtNode | load | 0x7e2770 | 103 |
| expr_207 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7e2770 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e2770 | 105 |
| expr_211 | ExprNode | (unique, 0x10001179, 8) (unique, 0x10001171, 8), (const, 0x48, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e2770 | 106 |
| expr_213 | ExprNode | (unique, 0x10001161, 8) (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e2770 | 107 |
| expr_215 | ExprNode | (unique, 0xc400, 8) (unique, 0x10001169, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e2770 | 108 |
| expr_217 | ExprNode | (unique, 0x10001171, 8) (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e2770 | 109 |
| expr_219 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x10001179, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e2778 | 110 |
| expr_221 | ExprNode | (unique, 0x10001189, 8) (unique, 0x10001181, 8), (const, 0x30, 8) | — | — |
| stmt_222 | StmtNode | load | 0x7e2778 | 111 |
| expr_223 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000df, 8) | — | — |
| stmt_224 | StmtNode | load | 0x7e2778 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e2778 | 113 |
| expr_227 | ExprNode | (unique, 0x10001199, 8) (unique, 0x10001191, 8), (const, 0x38, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e2778 | 114 |
| expr_229 | ExprNode | (unique, 0x10001181, 8) (register, 0x4040, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e2778 | 115 |
| expr_231 | ExprNode | (unique, 0xc400, 8) (unique, 0x10001189, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e2778 | 116 |
| expr_233 | ExprNode | (unique, 0x10001191, 8) (register, 0x4040, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e2778 | 117 |
| expr_235 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10001199, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e2780 | 118 |
| expr_237 | ExprNode | (unique, 0x100011a9, 8) (unique, 0x100011a1, 8), (const, 0x20, 8) | — | — |
| stmt_238 | StmtNode | load | 0x7e2780 | 119 |
| expr_239 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_240 | StmtNode | load | 0x7e2780 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e2780 | 121 |
| expr_243 | ExprNode | (unique, 0x100011b9, 8) (unique, 0x100011b1, 8), (const, 0x28, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e2780 | 122 |
| expr_245 | ExprNode | (unique, 0x100011a1, 8) (register, 0x4040, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e2780 | 123 |
| expr_247 | ExprNode | (unique, 0xc400, 8) (unique, 0x100011a9, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e2780 | 124 |
| expr_249 | ExprNode | (unique, 0x100011b1, 8) (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e2780 | 125 |
| expr_251 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100011b9, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e2788 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffed8, 4) (register, 0x5008, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e2790 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffed8, 4) | — | — |
| stmt_256 | StmtNode | load | 0x7e2798 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e2798 | 129 |
| expr_259 | ExprNode | (unique, 0x10000806, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e2798 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000806, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e279c | 131 |
| expr_263 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x7e279c | 132 |
| expr_265 | ExprNode | None (ram, 0x7e27b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e279c | 133 |
| expr_267 | ExprNode | (unique, 0x10001139, 8) (register, 0x5000, 8) | — | — |
| stmt_268 | StmtNode | call | 0x7e27a4 | 134 |
| expr_269 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100011c1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e27a4 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffd28, 4) (stack, 0xfffffffffffffd28, 4), (const, 0x8e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e27a4 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffd2c, 4) (stack, 0xfffffffffffffd2c, 4), (const, 0x8e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e27a4 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffd30, 4) (stack, 0xfffffffffffffd30, 4), (const, 0x8e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e27a4 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffd34, 4) (stack, 0xfffffffffffffd34, 4), (const, 0x8e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e27a4 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffd38, 4) (stack, 0xfffffffffffffd38, 4), (const, 0x8e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e27a4 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffd3c, 4) (stack, 0xfffffffffffffd3c, 4), (const, 0x8e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e27a4 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x8e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e27a4 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x8e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e27a4 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x8e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e27a4 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffd68, 8) (stack, 0xfffffffffffffd68, 8), (const, 0x8e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e27a4 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffd70, 4) (stack, 0xfffffffffffffd70, 4), (const, 0x8e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e27a4 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffe18, 8) (register, 0x5000, 8), (const, 0x8e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e27a4 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x8e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e27a4 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (register, 0x5000, 8), (const, 0x8e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e27a4 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (register, 0x5008, 8), (const, 0x8e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e27a4 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffec0, 8) (register, 0x5000, 8), (const, 0x8e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e27a4 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffec8, 8) (register, 0x5008, 8), (const, 0x8e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e27a4 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffed0, 8) (unique, 0x10001139, 8), (const, 0x8e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e27a4 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffed8, 8) (register, 0x5008, 8), (const, 0x8e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e27a4 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffee0, 8) (register, 0x5000, 8), (const, 0x8e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e27a4 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffee8, 8) (register, 0x5008, 8), (const, 0x8e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e27a4 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x8e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e27a4 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x8e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e27a4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x8e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e27a4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x8e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e27a4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x8e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e27a4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x8e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e27a4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x8e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e27a4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x8e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e27a4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x8e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e27a4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x8e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e27a4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x8e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e27a4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x8e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e27a4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x8e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e27a4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x8e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e27a4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x8e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e27a4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x8e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e27a4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x8e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e27a4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x8e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e27a4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x8e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e27a4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x8e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e27a4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e27a4 | 177 |
| expr_355 | ExprNode | (ram, 0xdf7910, 4) (ram, 0xdf7910, 4), (const, 0x8e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e27a4 | 178 |
| expr_357 | ExprNode | (ram, 0xdf7914, 4) (ram, 0xdf7914, 4), (const, 0x8e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e27a4 | 179 |
| expr_359 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x8e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e27a4 | 180 |
| expr_361 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x8e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e27a4 | 181 |
| expr_363 | ExprNode | (unique, 0x100011c1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | load | 0x7e27a8 | 182 |
| expr_365 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e27a8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000816, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e27a8 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000816, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e27ac | 185 |
| expr_371 | ExprNode | (unique, 0x10000826, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e27ac | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000826, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | call | 0x7e27b0 | 187 |
| expr_375 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e27b0 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffd28, 4) (stack, 0xfffffffffffffd28, 4), (const, 0x99, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e27b0 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffd2c, 4) (stack, 0xfffffffffffffd2c, 4), (const, 0x99, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e27b0 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffd30, 4) (stack, 0xfffffffffffffd30, 4), (const, 0x99, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e27b0 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffd34, 4) (stack, 0xfffffffffffffd34, 4), (const, 0x99, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e27b0 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffd38, 4) (stack, 0xfffffffffffffd38, 4), (const, 0x99, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e27b0 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffd3c, 4) (stack, 0xfffffffffffffd3c, 4), (const, 0x99, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e27b0 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x99, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e27b0 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x99, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e27b0 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x99, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e27b0 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffd68, 8) (stack, 0xfffffffffffffd68, 8), (const, 0x99, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e27b0 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffd70, 4) (stack, 0xfffffffffffffd70, 4), (const, 0x99, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e27b0 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffe18, 8) (stack, 0xfffffffffffffe18, 8), (const, 0x99, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e27b0 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x99, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e27b0 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x99, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e27b0 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x99, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e27b0 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x99, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e27b0 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x99, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e27b0 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x99, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e27b0 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x99, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e27b0 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x99, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e27b0 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x99, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e27b0 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x99, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e27b0 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x99, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e27b0 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x99, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e27b0 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x99, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e27b0 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x99, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e27b0 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x99, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e27b0 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x99, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e27b0 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x99, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e27b0 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x99, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e27b0 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x99, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e27b0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x99, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e27b0 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x99, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e27b0 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x99, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e27b0 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x99, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e27b0 | 223 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e2728 | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7e2728 | if ((unique, 0x31600, 1)) goto (ram, 0x7e2df0, 1) |  | (ram, 0x7e2df0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7e2730 | (register, 0x4000, 8) = (ram, 0x32ee70, 8)((register, 0x4038, 8)) | (register, 0x4000, 8) | (ram, 0x32ee70, 8), (register, 0x4038, 8) | inferred |
| 3 | 0x7e2730 | (stack, 0xfffffffffffffd28, 4) = indirect((stack, 0xfffffffffffffd28, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffd28, 4) | (stack, 0xfffffffffffffd28, 4), (const, 0x46, 4) | inferred |
| 4 | 0x7e2730 | (stack, 0xfffffffffffffd2c, 4) = indirect((stack, 0xfffffffffffffd2c, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffd2c, 4) | (stack, 0xfffffffffffffd2c, 4), (const, 0x46, 4) | inferred |
| 5 | 0x7e2730 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x46, 4) | inferred |
| 6 | 0x7e2730 | (stack, 0xfffffffffffffd34, 4) = indirect((stack, 0xfffffffffffffd34, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffd34, 4) | (stack, 0xfffffffffffffd34, 4), (const, 0x46, 4) | inferred |
| 7 | 0x7e2730 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x46, 4) | inferred |
| 8 | 0x7e2730 | (stack, 0xfffffffffffffd3c, 4) = indirect((stack, 0xfffffffffffffd3c, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffd3c, 4) | (stack, 0xfffffffffffffd3c, 4), (const, 0x46, 4) | inferred |
| 9 | 0x7e2730 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x46, 4) | inferred |
| 10 | 0x7e2730 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x46, 4) | inferred |
| 11 | 0x7e2730 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x46, 4) | inferred |
| 12 | 0x7e2730 | (stack, 0xfffffffffffffd68, 8) = indirect((stack, 0xfffffffffffffd68, 8), (const, 0x46, 4)) | (stack, 0xfffffffffffffd68, 8) | (stack, 0xfffffffffffffd68, 8), (const, 0x46, 4) | inferred |
| 13 | 0x7e2730 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0x46, 4) | inferred |
| 14 | 0x7e2730 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x46, 4) | inferred |
| 15 | 0x7e2730 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x46, 4) | inferred |
| 16 | 0x7e2730 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x46, 4) | inferred |
| 17 | 0x7e2730 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x46, 4) | inferred |
| 18 | 0x7e2730 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x46, 4) | inferred |
| 19 | 0x7e2730 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x46, 4) | inferred |
| 20 | 0x7e2730 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x46, 4) | inferred |
| 21 | 0x7e2730 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x46, 4) | inferred |
| 22 | 0x7e2730 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x46, 4) | inferred |
| 23 | 0x7e2730 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x46, 4) | inferred |
| 24 | 0x7e2730 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x46, 4) | inferred |
| 25 | 0x7e2730 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x46, 4) | inferred |
| 26 | 0x7e2730 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x46, 4) | inferred |
| 27 | 0x7e2730 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x46, 4) | inferred |
| 28 | 0x7e2730 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x46, 4) | inferred |
| 29 | 0x7e2730 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x46, 4) | inferred |
| 30 | 0x7e2730 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x46, 4) | inferred |
| 31 | 0x7e2730 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x46, 4) | inferred |
| 32 | 0x7e2730 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x46, 4) | inferred |
| 33 | 0x7e2730 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x46, 4) | inferred |
| 34 | 0x7e2730 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x46, 4) | inferred |
| 35 | 0x7e2730 | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0x46, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0x46, 4) | inferred |
| 36 | 0x7e2730 | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0x46, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0x46, 4) | inferred |
| 37 | 0x7e2730 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x46, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x46, 4) | inferred |
| 38 | 0x7e2730 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x46, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x46, 4) | inferred |
| 39 | 0x7e2738 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x7e2738 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 41 | 0x7e2738 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 42 | 0x7e2744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x7e2744 | (unique, 0x10000696, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000696, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 44 | 0x7e2744 | (unique, 0xe300, 8) = ptradd((unique, 0x10000696, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000696, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 45 | 0x7e2748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x7e2748 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 47 | 0x7e274c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x7e274c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 49 | 0x7e2750 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7e2750 | if ((unique, 0x31600, 1)) goto (ram, 0x7e2df0, 1) |  | (ram, 0x7e2df0, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x7e275c | (ram, 0x319d70, 8)((register, 0x4040, 8)) |  | (ram, 0x319d70, 8), (register, 0x4040, 8) | inferred |
| 52 | 0x7e275c | (stack, 0xfffffffffffffd28, 4) = indirect((stack, 0xfffffffffffffd28, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffd28, 4) | (stack, 0xfffffffffffffd28, 4), (const, 0x62, 4) | inferred |
| 53 | 0x7e275c | (stack, 0xfffffffffffffd2c, 4) = indirect((stack, 0xfffffffffffffd2c, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffd2c, 4) | (stack, 0xfffffffffffffd2c, 4), (const, 0x62, 4) | inferred |
| 54 | 0x7e275c | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x62, 4) | inferred |
| 55 | 0x7e275c | (stack, 0xfffffffffffffd34, 4) = indirect((stack, 0xfffffffffffffd34, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffd34, 4) | (stack, 0xfffffffffffffd34, 4), (const, 0x62, 4) | inferred |
| 56 | 0x7e275c | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x62, 4) | inferred |
| 57 | 0x7e275c | (stack, 0xfffffffffffffd3c, 4) = indirect((stack, 0xfffffffffffffd3c, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffd3c, 4) | (stack, 0xfffffffffffffd3c, 4), (const, 0x62, 4) | inferred |
| 58 | 0x7e275c | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x62, 4) | inferred |
| 59 | 0x7e275c | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x62, 4) | inferred |
| 60 | 0x7e275c | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x62, 4) | inferred |
| 61 | 0x7e275c | (stack, 0xfffffffffffffd68, 8) = indirect((stack, 0xfffffffffffffd68, 8), (const, 0x62, 4)) | (stack, 0xfffffffffffffd68, 8) | (stack, 0xfffffffffffffd68, 8), (const, 0x62, 4) | inferred |
| 62 | 0x7e275c | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0x62, 4) | inferred |
| 63 | 0x7e275c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x62, 4) | inferred |
| 64 | 0x7e275c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x62, 4) | inferred |
| 65 | 0x7e275c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x62, 4) | inferred |
| 66 | 0x7e275c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x62, 4) | inferred |
| 67 | 0x7e275c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x62, 4) | inferred |
| 68 | 0x7e275c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x62, 4) | inferred |
| 69 | 0x7e275c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x62, 4) | inferred |
| 70 | 0x7e275c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x62, 4) | inferred |
| 71 | 0x7e275c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x62, 4) | inferred |
| 72 | 0x7e275c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x62, 4) | inferred |
| 73 | 0x7e275c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x62, 4) | inferred |
| 74 | 0x7e275c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x62, 4) | inferred |
| 75 | 0x7e275c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x62, 4) | inferred |
| 76 | 0x7e275c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x62, 4) | inferred |
| 77 | 0x7e275c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x62, 4) | inferred |
| 78 | 0x7e275c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x62, 4) | inferred |
| 79 | 0x7e275c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x62, 4) | inferred |
| 80 | 0x7e275c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x62, 4) | inferred |
| 81 | 0x7e275c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x62, 4) | inferred |
| 82 | 0x7e275c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x62, 4) | inferred |
| 83 | 0x7e275c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x62, 4) | inferred |
| 84 | 0x7e275c | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0x62, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0x62, 4) | inferred |
| 85 | 0x7e275c | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0x62, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0x62, 4) | inferred |
| 86 | 0x7e275c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x62, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x62, 4) | inferred |
| 87 | 0x7e275c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x62, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x62, 4) | inferred |
| 88 | 0x7e2760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007fe, 8) | exact |
| 89 | 0x7e2760 | (unique, 0x100007fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7e2764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x7e2764 | (unique, 0x10000c2e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000c2e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7e2764 | (unique, 0x10000ead, 8) = ptrsub((unique, 0x10000c2e, 8), (const, 0x0, 8)) | (unique, 0x10000ead, 8) | (unique, 0x10000c2e, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7e2764 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ead, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ead, 8), (const, 0x8, 8) | inferred |
| 94 | 0x7e2768 | (unique, 0x10001149, 8) = (unique, 0x10001141, 8) + (const, 0x50, 8) | (unique, 0x10001149, 8) | (unique, 0x10001141, 8), (const, 0x50, 8) | exact |
| 95 | 0x7e2768 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 96 | 0x7e2768 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 97 | 0x7e2768 | (unique, 0x10001159, 8) = (unique, 0x10001151, 8) + (const, 0x58, 8) | (unique, 0x10001159, 8) | (unique, 0x10001151, 8), (const, 0x58, 8) | exact |
| 98 | 0x7e2768 | (unique, 0x10001141, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001141, 8) | (register, 0x4040, 8) | inferred |
| 99 | 0x7e2768 | (unique, 0xc400, 8) = cast((unique, 0x10001149, 8)) | (unique, 0xc400, 8) | (unique, 0x10001149, 8) | inferred |
| 100 | 0x7e2768 | (unique, 0x10001151, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001151, 8) | (register, 0x4040, 8) | inferred |
| 101 | 0x7e2768 | (unique, 0x100000cf, 8) = cast((unique, 0x10001159, 8)) | (unique, 0x100000cf, 8) | (unique, 0x10001159, 8) | inferred |
| 102 | 0x7e2770 | (unique, 0x10001169, 8) = (unique, 0x10001161, 8) + (const, 0x40, 8) | (unique, 0x10001169, 8) | (unique, 0x10001161, 8), (const, 0x40, 8) | exact |
| 103 | 0x7e2770 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 104 | 0x7e2770 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 105 | 0x7e2770 | (unique, 0x10001179, 8) = (unique, 0x10001171, 8) + (const, 0x48, 8) | (unique, 0x10001179, 8) | (unique, 0x10001171, 8), (const, 0x48, 8) | exact |
| 106 | 0x7e2770 | (unique, 0x10001161, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001161, 8) | (register, 0x4040, 8) | inferred |
| 107 | 0x7e2770 | (unique, 0xc400, 8) = cast((unique, 0x10001169, 8)) | (unique, 0xc400, 8) | (unique, 0x10001169, 8) | inferred |
| 108 | 0x7e2770 | (unique, 0x10001171, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001171, 8) | (register, 0x4040, 8) | inferred |
| 109 | 0x7e2770 | (unique, 0x100000d7, 8) = cast((unique, 0x10001179, 8)) | (unique, 0x100000d7, 8) | (unique, 0x10001179, 8) | inferred |
| 110 | 0x7e2778 | (unique, 0x10001189, 8) = (unique, 0x10001181, 8) + (const, 0x30, 8) | (unique, 0x10001189, 8) | (unique, 0x10001181, 8), (const, 0x30, 8) | exact |
| 111 | 0x7e2778 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 112 | 0x7e2778 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 113 | 0x7e2778 | (unique, 0x10001199, 8) = (unique, 0x10001191, 8) + (const, 0x38, 8) | (unique, 0x10001199, 8) | (unique, 0x10001191, 8), (const, 0x38, 8) | exact |
| 114 | 0x7e2778 | (unique, 0x10001181, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001181, 8) | (register, 0x4040, 8) | inferred |
| 115 | 0x7e2778 | (unique, 0xc400, 8) = cast((unique, 0x10001189, 8)) | (unique, 0xc400, 8) | (unique, 0x10001189, 8) | inferred |
| 116 | 0x7e2778 | (unique, 0x10001191, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001191, 8) | (register, 0x4040, 8) | inferred |
| 117 | 0x7e2778 | (unique, 0x100000df, 8) = cast((unique, 0x10001199, 8)) | (unique, 0x100000df, 8) | (unique, 0x10001199, 8) | inferred |
| 118 | 0x7e2780 | (unique, 0x100011a9, 8) = (unique, 0x100011a1, 8) + (const, 0x20, 8) | (unique, 0x100011a9, 8) | (unique, 0x100011a1, 8), (const, 0x20, 8) | exact |
| 119 | 0x7e2780 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 120 | 0x7e2780 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 121 | 0x7e2780 | (unique, 0x100011b9, 8) = (unique, 0x100011b1, 8) + (const, 0x28, 8) | (unique, 0x100011b9, 8) | (unique, 0x100011b1, 8), (const, 0x28, 8) | exact |
| 122 | 0x7e2780 | (unique, 0x100011a1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100011a1, 8) | (register, 0x4040, 8) | inferred |
| 123 | 0x7e2780 | (unique, 0xc400, 8) = cast((unique, 0x100011a9, 8)) | (unique, 0xc400, 8) | (unique, 0x100011a9, 8) | inferred |
| 124 | 0x7e2780 | (unique, 0x100011b1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100011b1, 8) | (register, 0x4040, 8) | inferred |
| 125 | 0x7e2780 | (unique, 0x100000e7, 8) = cast((unique, 0x100011b9, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100011b9, 8) | inferred |
| 126 | 0x7e2788 | (stack, 0xfffffffffffffed8, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffed8, 4) | (register, 0x5008, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7e2790 | (stack, 0xfffffffffffffe20, 4) = copy((stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffed8, 4) | inferred |
| 128 | 0x7e2798 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x7e2798 | (unique, 0x10000806, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000806, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7e2798 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000806, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000806, 8), (const, 0x18, 8) | inferred |
| 131 | 0x7e279c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7e279c | if ((unique, 0x31400, 1)) goto (ram, 0x7e27b8, 1) |  | (ram, 0x7e27b8, 1), (unique, 0x31400, 1) | inferred |
| 133 | 0x7e279c | (unique, 0x10001139, 8) = copy((register, 0x5000, 8)) | (unique, 0x10001139, 8) | (register, 0x5000, 8) | inferred |
| 134 | 0x7e27a4 | (ram, 0x325610, 8)((unique, 0x100011c1, 8)) |  | (ram, 0x325610, 8), (unique, 0x100011c1, 8) | inferred |
| 135 | 0x7e27a4 | (stack, 0xfffffffffffffd28, 4) = indirect((stack, 0xfffffffffffffd28, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffd28, 4) | (stack, 0xfffffffffffffd28, 4), (const, 0x8e, 4) | inferred |
| 136 | 0x7e27a4 | (stack, 0xfffffffffffffd2c, 4) = indirect((stack, 0xfffffffffffffd2c, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffd2c, 4) | (stack, 0xfffffffffffffd2c, 4), (const, 0x8e, 4) | inferred |
| 137 | 0x7e27a4 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x8e, 4) | inferred |
| 138 | 0x7e27a4 | (stack, 0xfffffffffffffd34, 4) = indirect((stack, 0xfffffffffffffd34, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffd34, 4) | (stack, 0xfffffffffffffd34, 4), (const, 0x8e, 4) | inferred |
| 139 | 0x7e27a4 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x8e, 4) | inferred |
| 140 | 0x7e27a4 | (stack, 0xfffffffffffffd3c, 4) = indirect((stack, 0xfffffffffffffd3c, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffd3c, 4) | (stack, 0xfffffffffffffd3c, 4), (const, 0x8e, 4) | inferred |
| 141 | 0x7e27a4 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x8e, 4) | inferred |
| 142 | 0x7e27a4 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x8e, 4) | inferred |
| 143 | 0x7e27a4 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x8e, 4) | inferred |
| 144 | 0x7e27a4 | (stack, 0xfffffffffffffd68, 8) = indirect((stack, 0xfffffffffffffd68, 8), (const, 0x8e, 4)) | (stack, 0xfffffffffffffd68, 8) | (stack, 0xfffffffffffffd68, 8), (const, 0x8e, 4) | inferred |
| 145 | 0x7e27a4 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0x8e, 4) | inferred |
| 146 | 0x7e27a4 | (stack, 0xfffffffffffffe18, 8) = indirect((register, 0x5000, 8), (const, 0x8e, 4)) | (stack, 0xfffffffffffffe18, 8) | (register, 0x5000, 8), (const, 0x8e, 4) | inferred |
| 147 | 0x7e27a4 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x8e, 4) | inferred |
| 148 | 0x7e27a4 | (stack, 0xfffffffffffffeb0, 8) = indirect((register, 0x5000, 8), (const, 0x8e, 4)) | (stack, 0xfffffffffffffeb0, 8) | (register, 0x5000, 8), (const, 0x8e, 4) | inferred |
| 149 | 0x7e27a4 | (stack, 0xfffffffffffffeb8, 8) = indirect((register, 0x5008, 8), (const, 0x8e, 4)) | (stack, 0xfffffffffffffeb8, 8) | (register, 0x5008, 8), (const, 0x8e, 4) | inferred |
| 150 | 0x7e27a4 | (stack, 0xfffffffffffffec0, 8) = indirect((register, 0x5000, 8), (const, 0x8e, 4)) | (stack, 0xfffffffffffffec0, 8) | (register, 0x5000, 8), (const, 0x8e, 4) | inferred |
| 151 | 0x7e27a4 | (stack, 0xfffffffffffffec8, 8) = indirect((register, 0x5008, 8), (const, 0x8e, 4)) | (stack, 0xfffffffffffffec8, 8) | (register, 0x5008, 8), (const, 0x8e, 4) | inferred |
| 152 | 0x7e27a4 | (stack, 0xfffffffffffffed0, 8) = indirect((unique, 0x10001139, 8), (const, 0x8e, 4)) | (stack, 0xfffffffffffffed0, 8) | (unique, 0x10001139, 8), (const, 0x8e, 4) | inferred |
| 153 | 0x7e27a4 | (stack, 0xfffffffffffffed8, 8) = indirect((register, 0x5008, 8), (const, 0x8e, 4)) | (stack, 0xfffffffffffffed8, 8) | (register, 0x5008, 8), (const, 0x8e, 4) | inferred |
| 154 | 0x7e27a4 | (stack, 0xfffffffffffffee0, 8) = indirect((register, 0x5000, 8), (const, 0x8e, 4)) | (stack, 0xfffffffffffffee0, 8) | (register, 0x5000, 8), (const, 0x8e, 4) | inferred |
| 155 | 0x7e27a4 | (stack, 0xfffffffffffffee8, 8) = indirect((register, 0x5008, 8), (const, 0x8e, 4)) | (stack, 0xfffffffffffffee8, 8) | (register, 0x5008, 8), (const, 0x8e, 4) | inferred |
| 156 | 0x7e27a4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x8e, 4) | inferred |
| 157 | 0x7e27a4 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x8e, 4) | inferred |
| 158 | 0x7e27a4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x8e, 4) | inferred |
| 159 | 0x7e27a4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x8e, 4) | inferred |
| 160 | 0x7e27a4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x8e, 4) | inferred |
| 161 | 0x7e27a4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x8e, 4) | inferred |
| 162 | 0x7e27a4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x8e, 4) | inferred |
| 163 | 0x7e27a4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x8e, 4) | inferred |
| 164 | 0x7e27a4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x8e, 4) | inferred |
| 165 | 0x7e27a4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x8e, 4) | inferred |
| 166 | 0x7e27a4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x8e, 4) | inferred |
| 167 | 0x7e27a4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x8e, 4) | inferred |
| 168 | 0x7e27a4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x8e, 4) | inferred |
| 169 | 0x7e27a4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x8e, 4) | inferred |
| 170 | 0x7e27a4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x8e, 4) | inferred |
| 171 | 0x7e27a4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x8e, 4) | inferred |
| 172 | 0x7e27a4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8e, 4) | inferred |
| 173 | 0x7e27a4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x8e, 4) | inferred |
| 174 | 0x7e27a4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x8e, 4) | inferred |
| 175 | 0x7e27a4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x8e, 4) | inferred |
| 176 | 0x7e27a4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8e, 4) | inferred |
| 177 | 0x7e27a4 | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0x8e, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0x8e, 4) | inferred |
| 178 | 0x7e27a4 | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0x8e, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0x8e, 4) | inferred |
| 179 | 0x7e27a4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x8e, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x8e, 4) | inferred |
| 180 | 0x7e27a4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x8e, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x8e, 4) | inferred |
| 181 | 0x7e27a4 | (unique, 0x100011c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100011c1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 182 | 0x7e27a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x7e27a8 | (unique, 0x10000816, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000816, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7e27a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000816, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000816, 8), (const, 0x18, 8) | inferred |
| 185 | 0x7e27ac | (unique, 0x10000826, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7e27ac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000826, 8), (const, 0x8, 8) | inferred |
| 187 | 0x7e27b0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 188 | 0x7e27b0 | (stack, 0xfffffffffffffd28, 4) = indirect((stack, 0xfffffffffffffd28, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffd28, 4) | (stack, 0xfffffffffffffd28, 4), (const, 0x99, 4) | inferred |
| 189 | 0x7e27b0 | (stack, 0xfffffffffffffd2c, 4) = indirect((stack, 0xfffffffffffffd2c, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffd2c, 4) | (stack, 0xfffffffffffffd2c, 4), (const, 0x99, 4) | inferred |
| 190 | 0x7e27b0 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x99, 4) | inferred |
| 191 | 0x7e27b0 | (stack, 0xfffffffffffffd34, 4) = indirect((stack, 0xfffffffffffffd34, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffd34, 4) | (stack, 0xfffffffffffffd34, 4), (const, 0x99, 4) | inferred |
| 192 | 0x7e27b0 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x99, 4) | inferred |
| 193 | 0x7e27b0 | (stack, 0xfffffffffffffd3c, 4) = indirect((stack, 0xfffffffffffffd3c, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffd3c, 4) | (stack, 0xfffffffffffffd3c, 4), (const, 0x99, 4) | inferred |
| 194 | 0x7e27b0 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x99, 4) | inferred |
| 195 | 0x7e27b0 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x99, 4) | inferred |
| 196 | 0x7e27b0 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x99, 4) | inferred |
| 197 | 0x7e27b0 | (stack, 0xfffffffffffffd68, 8) = indirect((stack, 0xfffffffffffffd68, 8), (const, 0x99, 4)) | (stack, 0xfffffffffffffd68, 8) | (stack, 0xfffffffffffffd68, 8), (const, 0x99, 4) | inferred |
| 198 | 0x7e27b0 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0x99, 4) | inferred |
| 199 | 0x7e27b0 | (stack, 0xfffffffffffffe18, 8) = indirect((stack, 0xfffffffffffffe18, 8), (const, 0x99, 4)) | (stack, 0xfffffffffffffe18, 8) | (stack, 0xfffffffffffffe18, 8), (const, 0x99, 4) | inferred |
| 200 | 0x7e27b0 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x99, 4) | inferred |
| 201 | 0x7e27b0 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x99, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x99, 4) | inferred |
| 202 | 0x7e27b0 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x99, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x99, 4) | inferred |
| 203 | 0x7e27b0 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x99, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x99, 4) | inferred |
| 204 | 0x7e27b0 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x99, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x99, 4) | inferred |
| 205 | 0x7e27b0 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x99, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x99, 4) | inferred |
| 206 | 0x7e27b0 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x99, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x99, 4) | inferred |
| 207 | 0x7e27b0 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x99, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x99, 4) | inferred |
| 208 | 0x7e27b0 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x99, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x99, 4) | inferred |
| 209 | 0x7e27b0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x99, 4) | inferred |
| 210 | 0x7e27b0 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x99, 4) | inferred |
| 211 | 0x7e27b0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x99, 4) | inferred |
| 212 | 0x7e27b0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x99, 4) | inferred |
| 213 | 0x7e27b0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x99, 4) | inferred |
| 214 | 0x7e27b0 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x99, 4) | inferred |
| 215 | 0x7e27b0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x99, 4) | inferred |
| 216 | 0x7e27b0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x99, 4) | inferred |
| 217 | 0x7e27b0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x99, 4) | inferred |
| 218 | 0x7e27b0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x99, 4) | inferred |
| 219 | 0x7e27b0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x99, 4) | inferred |
| 220 | 0x7e27b0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x99, 4) | inferred |
| 221 | 0x7e27b0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x99, 4) | inferred |
| 222 | 0x7e27b0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x99, 4) | inferred |
| 223 | 0x7e27b0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x99, 4) | inferred |
| 224 | 0x7e27b0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x99, 4) | inferred |
| 225 | 0x7e27b0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x99, 4) | inferred |
| 226 | 0x7e27b0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x99, 4) | inferred |
| 227 | 0x7e27b0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x99, 4) | inferred |
| 228 | 0x7e27b0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x99, 4) | inferred |
| 229 | 0x7e27b0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x99, 4) | inferred |
| 230 | 0x7e27b0 | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0x99, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0x99, 4) | inferred |
| 231 | 0x7e27b0 | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0x99, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0x99, 4) | inferred |
| 232 | 0x7e27b0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x99, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x99, 4) | inferred |
| 233 | 0x7e27b0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x99, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x99, 4) | inferred |
| 234 | 0x7e27b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x7e27b4 | (unique, 0x10000836, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000836, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7e27b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000836, 8), (const, 0x18, 8) | inferred |
| 237 | 0x7e27b8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 238 | 0x7e27b8 | (stack, 0xfffffffffffffd28, 4) = phi((stack, 0xfffffffffffffd28, 4), (stack, 0xfffffffffffffd28, 4)) | (stack, 0xfffffffffffffd28, 4) | (stack, 0xfffffffffffffd28, 4), (stack, 0xfffffffffffffd28, 4) | inferred |
| 239 | 0x7e27b8 | (stack, 0xfffffffffffffd2c, 4) = phi((stack, 0xfffffffffffffd2c, 4), (stack, 0xfffffffffffffd2c, 4)) | (stack, 0xfffffffffffffd2c, 4) | (stack, 0xfffffffffffffd2c, 4), (stack, 0xfffffffffffffd2c, 4) | inferred |
| 240 | 0x7e27b8 | (stack, 0xfffffffffffffd30, 4) = phi((stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4) | inferred |
| 241 | 0x7e27b8 | (stack, 0xfffffffffffffd34, 4) = phi((stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd34, 4)) | (stack, 0xfffffffffffffd34, 4) | (stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd34, 4) | inferred |
| 242 | 0x7e27b8 | (stack, 0xfffffffffffffd38, 4) = phi((stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4) | inferred |
| 243 | 0x7e27b8 | (stack, 0xfffffffffffffd3c, 4) = phi((stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3c, 4)) | (stack, 0xfffffffffffffd3c, 4) | (stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3c, 4) | inferred |
| 244 | 0x7e27b8 | (stack, 0xfffffffffffffd40, 4) = phi((stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4) | inferred |
| 245 | 0x7e27b8 | (stack, 0xfffffffffffffd44, 4) = phi((stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4) | inferred |
| 246 | 0x7e27b8 | (stack, 0xfffffffffffffd48, 4) = phi((stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4) | inferred |
| 247 | 0x7e27b8 | (stack, 0xfffffffffffffd68, 8) = phi((stack, 0xfffffffffffffd68, 8), (stack, 0xfffffffffffffd68, 8)) | (stack, 0xfffffffffffffd68, 8) | (stack, 0xfffffffffffffd68, 8), (stack, 0xfffffffffffffd68, 8) | inferred |
| 248 | 0x7e27b8 | (stack, 0xfffffffffffffd70, 4) = phi((stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4) | inferred |
| 249 | 0x7e27b8 | (stack, 0xfffffffffffffe18, 8) = phi((register, 0x5000, 8), (stack, 0xfffffffffffffe18, 8)) | (stack, 0xfffffffffffffe18, 8) | (register, 0x5000, 8), (stack, 0xfffffffffffffe18, 8) | inferred |
| 250 | 0x7e27b8 | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4) | inferred |
| 251 | 0x7e27b8 | (stack, 0xfffffffffffffeb0, 8) = phi((register, 0x5000, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (register, 0x5000, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 252 | 0x7e27b8 | (stack, 0xfffffffffffffeb8, 8) = phi((register, 0x5008, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (register, 0x5008, 8), (stack, 0xfffffffffffffeb8, 8) | inferred |
| 253 | 0x7e27b8 | (stack, 0xfffffffffffffec0, 8) = phi((register, 0x5000, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (register, 0x5000, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 254 | 0x7e27b8 | (stack, 0xfffffffffffffec8, 8) = phi((register, 0x5008, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (register, 0x5008, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 255 | 0x7e27b8 | (stack, 0xfffffffffffffed0, 8) = phi((unique, 0x10001139, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (unique, 0x10001139, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 256 | 0x7e27b8 | (stack, 0xfffffffffffffed8, 8) = phi((register, 0x5008, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (register, 0x5008, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 257 | 0x7e27b8 | (stack, 0xfffffffffffffee0, 8) = phi((register, 0x5000, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (register, 0x5000, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 258 | 0x7e27b8 | (stack, 0xfffffffffffffee8, 8) = phi((register, 0x5008, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (register, 0x5008, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 259 | 0x7e27b8 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 260 | 0x7e27b8 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 261 | 0x7e27b8 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 262 | 0x7e27b8 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 263 | 0x7e27b8 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 264 | 0x7e27b8 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 265 | 0x7e27b8 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 266 | 0x7e27b8 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 267 | 0x7e27b8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 268 | 0x7e27b8 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 269 | 0x7e27b8 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 270 | 0x7e27b8 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 271 | 0x7e27b8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 272 | 0x7e27b8 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 273 | 0x7e27b8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 274 | 0x7e27b8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 275 | 0x7e27b8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 276 | 0x7e27b8 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 277 | 0x7e27b8 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 278 | 0x7e27b8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 279 | 0x7e27b8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 280 | 0x7e27b8 | (ram, 0xdf7910, 4) = phi((ram, 0xdf7910, 4), (ram, 0xdf7910, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (ram, 0xdf7910, 4) | inferred |
| 281 | 0x7e27b8 | (ram, 0xdf7914, 4) = phi((ram, 0xdf7914, 4), (ram, 0xdf7914, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (ram, 0xdf7914, 4) | inferred |
| 282 | 0x7e27b8 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 283 | 0x7e27b8 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 284 | 0x7e27bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | inferred |
| 285 | 0x7e27c4 | (ram, 0x327150, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x327150, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 286 | 0x7e27c4 | (stack, 0xfffffffffffffd28, 4) = indirect((stack, 0xfffffffffffffd28, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffd28, 4) | (stack, 0xfffffffffffffd28, 4), (const, 0xac, 4) | inferred |
| 287 | 0x7e27c4 | (stack, 0xfffffffffffffd2c, 4) = indirect((stack, 0xfffffffffffffd2c, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffd2c, 4) | (stack, 0xfffffffffffffd2c, 4), (const, 0xac, 4) | inferred |
| 288 | 0x7e27c4 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0xac, 4) | inferred |
| 289 | 0x7e27c4 | (stack, 0xfffffffffffffd34, 4) = indirect((stack, 0xfffffffffffffd34, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffd34, 4) | (stack, 0xfffffffffffffd34, 4), (const, 0xac, 4) | inferred |
| 290 | 0x7e27c4 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0xac, 4) | inferred |
| 291 | 0x7e27c4 | (stack, 0xfffffffffffffd3c, 4) = indirect((stack, 0xfffffffffffffd3c, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffd3c, 4) | (stack, 0xfffffffffffffd3c, 4), (const, 0xac, 4) | inferred |
| 292 | 0x7e27c4 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0xac, 4) | inferred |
| 293 | 0x7e27c4 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0xac, 4) | inferred |
| 294 | 0x7e27c4 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0xac, 4) | inferred |
| 295 | 0x7e27c4 | (stack, 0xfffffffffffffd68, 8) = indirect((stack, 0xfffffffffffffd68, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffffd68, 8) | (stack, 0xfffffffffffffd68, 8), (const, 0xac, 4) | inferred |
| 296 | 0x7e27c4 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0xac, 4) | inferred |
| 297 | 0x7e27c4 | (stack, 0xfffffffffffffe18, 8) = indirect((stack, 0xfffffffffffffe18, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffffe18, 8) | (stack, 0xfffffffffffffe18, 8), (const, 0xac, 4) | inferred |
| 298 | 0x7e27c4 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0xac, 4) | inferred |
| 299 | 0x7e27c4 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xac, 4) | inferred |
| 300 | 0x7e27c4 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xac, 4) | inferred |
| 301 | 0x7e27c4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xac, 4) | inferred |
| 302 | 0x7e27c4 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0xac, 4) | inferred |
| 303 | 0x7e27c4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xac, 4) | inferred |
| 304 | 0x7e27c4 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xac, 4) | inferred |
| 305 | 0x7e27c4 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xac, 4) | inferred |
| 306 | 0x7e27c4 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0xac, 4) | inferred |
| 307 | 0x7e27c4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xac, 4) | inferred |
| 308 | 0x7e27c4 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0xac, 4) | inferred |
| 309 | 0x7e27c4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xac, 4) | inferred |
| 310 | 0x7e27c4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xac, 4) | inferred |
| 311 | 0x7e27c4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xac, 4) | inferred |
| 312 | 0x7e27c4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xac, 4) | inferred |
| 313 | 0x7e27c4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xac, 4) | inferred |
| 314 | 0x7e27c4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xac, 4) | inferred |
| 315 | 0x7e27c4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xac, 4) | inferred |
| 316 | 0x7e27c4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xac, 4) | inferred |
| 317 | 0x7e27c4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xac, 4) | inferred |
| 318 | 0x7e27c4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xac, 4) | inferred |
| 319 | 0x7e27c4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xac, 4) | inferred |
| 320 | 0x7e27c4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xac, 4) | inferred |
| 321 | 0x7e27c4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xac, 4) | inferred |
| 322 | 0x7e27c4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xac, 4) | inferred |
| 323 | 0x7e27c4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xac, 4) | inferred |
| 324 | 0x7e27c4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xac, 4) | inferred |
| 325 | 0x7e27c4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xac, 4) | inferred |
| 326 | 0x7e27c4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xac, 4) | inferred |
| 327 | 0x7e27c4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xac, 4) | inferred |
| 328 | 0x7e27c4 | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0xac, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0xac, 4) | inferred |
| 329 | 0x7e27c4 | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0xac, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0xac, 4) | inferred |
| 330 | 0x7e27c4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xac, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xac, 4) | inferred |
| 331 | 0x7e27c4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xac, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xac, 4) | inferred |
| 332 | 0x7e27d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe24, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe24, 8) | inferred |
| 333 | 0x7e27dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 334 | 0x7e27e4 | (stack, 0xfffffffffffffee8, 4) = subpiece((stack, 0xfffffffffffffee8, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 8), (const, 0x0, 4) | inferred |
| 335 | 0x7e27e4 | (stack, 0xfffffffffffffeec, 4) = subpiece((stack, 0xfffffffffffffee8, 8), (const, 0x4, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffee8, 8), (const, 0x4, 4) | inferred |
| 336 | 0x7e27e4 | (stack, 0xfffffffffffffe5c, 8) = piece((stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe5c, 4)) | (stack, 0xfffffffffffffe5c, 8) | (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe5c, 4) | inferred |
| 337 | 0x7e27e4 | (stack, 0xfffffffffffffe5c, 4) = copy((stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffee8, 4) | inferred |
| 338 | 0x7e27e4 | (stack, 0xfffffffffffffe60, 4) = copy((stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffeec, 4) | inferred |
| 339 | 0x7e27e4 | (stack, 0xfffffffffffffee0, 4) = subpiece((stack, 0xfffffffffffffee0, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 8), (const, 0x0, 4) | inferred |
| 340 | 0x7e27e4 | (stack, 0xfffffffffffffee4, 4) = subpiece((stack, 0xfffffffffffffee0, 8), (const, 0x4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee0, 8), (const, 0x4, 4) | inferred |
| 341 | 0x7e27e4 | (stack, 0xfffffffffffffe54, 8) = piece((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe54, 4)) | (stack, 0xfffffffffffffe54, 8) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe54, 4) | inferred |
| 342 | 0x7e27e4 | (stack, 0xfffffffffffffe54, 4) = copy((stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffee0, 4) | inferred |
| 343 | 0x7e27e4 | (stack, 0xfffffffffffffe58, 4) = copy((stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffee4, 4) | inferred |
| 344 | 0x7e27e8 | (stack, 0xfffffffffffffed8, 4) = subpiece((stack, 0xfffffffffffffed8, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 8), (const, 0x0, 4) | inferred |
| 345 | 0x7e27e8 | (stack, 0xfffffffffffffedc, 4) = subpiece((stack, 0xfffffffffffffed8, 8), (const, 0x4, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffed8, 8), (const, 0x4, 4) | inferred |
| 346 | 0x7e27e8 | (stack, 0xfffffffffffffe4c, 8) = piece((stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe4c, 4)) | (stack, 0xfffffffffffffe4c, 8) | (stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe4c, 4) | inferred |
| 347 | 0x7e27e8 | (stack, 0xfffffffffffffe4c, 4) = copy((stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffed8, 4) | inferred |
| 348 | 0x7e27e8 | (stack, 0xfffffffffffffe50, 4) = copy((stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffedc, 4) | inferred |
| 349 | 0x7e27e8 | (stack, 0xfffffffffffffed0, 4) = subpiece((stack, 0xfffffffffffffed0, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 8), (const, 0x0, 4) | inferred |
| 350 | 0x7e27e8 | (stack, 0xfffffffffffffed4, 4) = subpiece((stack, 0xfffffffffffffed0, 8), (const, 0x4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed0, 8), (const, 0x4, 4) | inferred |
| 351 | 0x7e27e8 | (stack, 0xfffffffffffffe44, 8) = piece((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe44, 4) | inferred |
| 352 | 0x7e27e8 | (stack, 0xfffffffffffffe44, 4) = copy((stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffed0, 4) | inferred |
| 353 | 0x7e27e8 | (stack, 0xfffffffffffffe48, 4) = copy((stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffed4, 4) | inferred |
| 354 | 0x7e27ec | (stack, 0xfffffffffffffec8, 4) = subpiece((stack, 0xfffffffffffffec8, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 8), (const, 0x0, 4) | inferred |
| 355 | 0x7e27ec | (stack, 0xfffffffffffffecc, 4) = subpiece((stack, 0xfffffffffffffec8, 8), (const, 0x4, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffec8, 8), (const, 0x4, 4) | inferred |
| 356 | 0x7e27ec | (stack, 0xfffffffffffffe3c, 8) = piece((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe3c, 4)) | (stack, 0xfffffffffffffe3c, 8) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe3c, 4) | inferred |
| 357 | 0x7e27ec | (stack, 0xfffffffffffffe3c, 4) = copy((stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffec8, 4) | inferred |
| 358 | 0x7e27ec | (stack, 0xfffffffffffffe40, 4) = copy((stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffecc, 4) | inferred |
| 359 | 0x7e27ec | (stack, 0xfffffffffffffec0, 4) = subpiece((stack, 0xfffffffffffffec0, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 8), (const, 0x0, 4) | inferred |
| 360 | 0x7e27ec | (stack, 0xfffffffffffffec4, 4) = subpiece((stack, 0xfffffffffffffec0, 8), (const, 0x4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec0, 8), (const, 0x4, 4) | inferred |
| 361 | 0x7e27ec | (stack, 0xfffffffffffffe34, 8) = piece((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe34, 4)) | (stack, 0xfffffffffffffe34, 8) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe34, 4) | inferred |
| 362 | 0x7e27ec | (stack, 0xfffffffffffffe34, 4) = copy((stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffec0, 4) | inferred |
| 363 | 0x7e27ec | (stack, 0xfffffffffffffe38, 4) = copy((stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffec4, 4) | inferred |
| 364 | 0x7e27f0 | (stack, 0xfffffffffffffeb8, 4) = subpiece((stack, 0xfffffffffffffeb8, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 8), (const, 0x0, 4) | inferred |
| 365 | 0x7e27f0 | (stack, 0xfffffffffffffebc, 4) = subpiece((stack, 0xfffffffffffffeb8, 8), (const, 0x4, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffeb8, 8), (const, 0x4, 4) | inferred |
| 366 | 0x7e27f0 | (stack, 0xfffffffffffffe2c, 8) = piece((stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe2c, 4)) | (stack, 0xfffffffffffffe2c, 8) | (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe2c, 4) | inferred |
| 367 | 0x7e27f0 | (stack, 0xfffffffffffffe2c, 4) = copy((stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffe2c, 4) | (stack, 0xfffffffffffffeb8, 4) | inferred |
| 368 | 0x7e27f0 | (stack, 0xfffffffffffffe30, 4) = copy((stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffebc, 4) | inferred |
| 369 | 0x7e27f0 | (stack, 0xfffffffffffffeb0, 4) = subpiece((stack, 0xfffffffffffffeb0, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 8), (const, 0x0, 4) | inferred |
| 370 | 0x7e27f0 | (stack, 0xfffffffffffffeb4, 4) = subpiece((stack, 0xfffffffffffffeb0, 8), (const, 0x4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb0, 8), (const, 0x4, 4) | inferred |
| 371 | 0x7e27f0 | (stack, 0xfffffffffffffe24, 8) = piece((stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe24, 4)) | (stack, 0xfffffffffffffe24, 8) | (stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe24, 4) | inferred |
| 372 | 0x7e27f0 | (stack, 0xfffffffffffffe24, 4) = copy((stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffeb0, 4) | inferred |
| 373 | 0x7e27f0 | (stack, 0xfffffffffffffe28, 4) = copy((stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffeb4, 4) | inferred |
| 374 | 0x7e27f4 | (ram, 0x325b40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 375 | 0x7e27f4 | (stack, 0xfffffffffffffd28, 4) = indirect((stack, 0xfffffffffffffd28, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffd28, 4) | (stack, 0xfffffffffffffd28, 4), (const, 0xd5, 4) | inferred |
| 376 | 0x7e27f4 | (stack, 0xfffffffffffffd2c, 4) = indirect((stack, 0xfffffffffffffd2c, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffd2c, 4) | (stack, 0xfffffffffffffd2c, 4), (const, 0xd5, 4) | inferred |
| 377 | 0x7e27f4 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0xd5, 4) | inferred |
| 378 | 0x7e27f4 | (stack, 0xfffffffffffffd34, 4) = indirect((stack, 0xfffffffffffffd34, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffd34, 4) | (stack, 0xfffffffffffffd34, 4), (const, 0xd5, 4) | inferred |
| 379 | 0x7e27f4 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0xd5, 4) | inferred |
| 380 | 0x7e27f4 | (stack, 0xfffffffffffffd3c, 4) = indirect((stack, 0xfffffffffffffd3c, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffd3c, 4) | (stack, 0xfffffffffffffd3c, 4), (const, 0xd5, 4) | inferred |
| 381 | 0x7e27f4 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0xd5, 4) | inferred |
| 382 | 0x7e27f4 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0xd5, 4) | inferred |
| 383 | 0x7e27f4 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0xd5, 4) | inferred |
| 384 | 0x7e27f4 | (stack, 0xfffffffffffffd68, 8) = indirect((stack, 0xfffffffffffffd68, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffd68, 8) | (stack, 0xfffffffffffffd68, 8), (const, 0xd5, 4) | inferred |
| 385 | 0x7e27f4 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0xd5, 4) | inferred |
| 386 | 0x7e27f4 | (stack, 0xfffffffffffffe18, 8) = indirect((stack, 0xfffffffffffffe18, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffe18, 8) | (stack, 0xfffffffffffffe18, 8), (const, 0xd5, 4) | inferred |
| 387 | 0x7e27f4 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0xd5, 4) | inferred |
| 388 | 0x7e27f4 | (stack, 0xfffffffffffffe24, 8) = indirect((stack, 0xfffffffffffffe24, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffe24, 8) | (stack, 0xfffffffffffffe24, 8), (const, 0xd5, 4) | inferred |
| 389 | 0x7e27f4 | (stack, 0xfffffffffffffe2c, 8) = indirect((stack, 0xfffffffffffffe2c, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffe2c, 8) | (stack, 0xfffffffffffffe2c, 8), (const, 0xd5, 4) | inferred |
| 390 | 0x7e27f4 | (stack, 0xfffffffffffffe34, 8) = indirect((stack, 0xfffffffffffffe34, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffe34, 8) | (stack, 0xfffffffffffffe34, 8), (const, 0xd5, 4) | inferred |
| 391 | 0x7e27f4 | (stack, 0xfffffffffffffe3c, 8) = indirect((stack, 0xfffffffffffffe3c, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffe3c, 8) | (stack, 0xfffffffffffffe3c, 8), (const, 0xd5, 4) | inferred |
| 392 | 0x7e27f4 | (stack, 0xfffffffffffffe44, 8) = indirect((stack, 0xfffffffffffffe44, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (const, 0xd5, 4) | inferred |
| 393 | 0x7e27f4 | (stack, 0xfffffffffffffe4c, 8) = indirect((stack, 0xfffffffffffffe4c, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffe4c, 8) | (stack, 0xfffffffffffffe4c, 8), (const, 0xd5, 4) | inferred |
| 394 | 0x7e27f4 | (stack, 0xfffffffffffffe54, 8) = indirect((stack, 0xfffffffffffffe54, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffe54, 8) | (stack, 0xfffffffffffffe54, 8), (const, 0xd5, 4) | inferred |
| 395 | 0x7e27f4 | (stack, 0xfffffffffffffe5c, 8) = indirect((stack, 0xfffffffffffffe5c, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffe5c, 8) | (stack, 0xfffffffffffffe5c, 8), (const, 0xd5, 4) | inferred |
| 396 | 0x7e27f4 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xd5, 4) | inferred |
| 397 | 0x7e27f4 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xd5, 4) | inferred |
| 398 | 0x7e27f4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xd5, 4) | inferred |
| 399 | 0x7e27f4 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0xd5, 4) | inferred |
| 400 | 0x7e27f4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xd5, 4) | inferred |
| 401 | 0x7e27f4 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xd5, 4) | inferred |
| 402 | 0x7e27f4 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xd5, 4) | inferred |
| 403 | 0x7e27f4 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0xd5, 4) | inferred |
| 404 | 0x7e27f4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xd5, 4) | inferred |
| 405 | 0x7e27f4 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0xd5, 4) | inferred |
| 406 | 0x7e27f4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xd5, 4) | inferred |
| 407 | 0x7e27f4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xd5, 4) | inferred |
| 408 | 0x7e27f4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xd5, 4) | inferred |
| 409 | 0x7e27f4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xd5, 4) | inferred |
| 410 | 0x7e27f4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xd5, 4) | inferred |
| 411 | 0x7e27f4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xd5, 4) | inferred |
| 412 | 0x7e27f4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xd5, 4) | inferred |
| 413 | 0x7e27f4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xd5, 4) | inferred |
| 414 | 0x7e27f4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xd5, 4) | inferred |
| 415 | 0x7e27f4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xd5, 4) | inferred |
| 416 | 0x7e27f4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xd5, 4) | inferred |
| 417 | 0x7e27f4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xd5, 4) | inferred |
| 418 | 0x7e27f4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xd5, 4) | inferred |
| 419 | 0x7e27f4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xd5, 4) | inferred |
| 420 | 0x7e27f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xd5, 4) | inferred |
| 421 | 0x7e27f4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xd5, 4) | inferred |
| 422 | 0x7e27f4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xd5, 4) | inferred |
| 423 | 0x7e27f4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xd5, 4) | inferred |
| 424 | 0x7e27f4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd5, 4) | inferred |
| 425 | 0x7e27f4 | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0xd5, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0xd5, 4) | inferred |
| 426 | 0x7e27f4 | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0xd5, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0xd5, 4) | inferred |
| 427 | 0x7e27f4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xd5, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xd5, 4) | inferred |
| 428 | 0x7e27f4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xd5, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xd5, 4) | inferred |
| 429 | 0x7e27f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000085e, 8) | exact |
| 430 | 0x7e27f8 | (unique, 0x1000085e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000085e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 431 | 0x7e2804 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe08, 8) | inferred |
| 432 | 0x7e2808 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000c66, 8) | exact |
| 433 | 0x7e2808 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x90, 8) | inferred |
| 434 | 0x7e2808 | (unique, 0x10000c66, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000c66, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 435 | 0x7e2814 | (register, 0x5020, 4) = float_div((const, 0xbf000000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (const, 0xbf000000, 4), (register, 0x5000, 4) | inferred |
| 436 | 0x7e2818 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 437 | 0x7e2824 | (ram, 0x31c190, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x31c190, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 438 | 0x7e2824 | (stack, 0xfffffffffffffd28, 4) = indirect((stack, 0xfffffffffffffd28, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffd28, 4) | (stack, 0xfffffffffffffd28, 4), (const, 0x102, 4) | inferred |
| 439 | 0x7e2824 | (stack, 0xfffffffffffffd2c, 4) = indirect((stack, 0xfffffffffffffd2c, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffd2c, 4) | (stack, 0xfffffffffffffd2c, 4), (const, 0x102, 4) | inferred |
| 440 | 0x7e2824 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x102, 4) | inferred |
| 441 | 0x7e2824 | (stack, 0xfffffffffffffd34, 4) = indirect((stack, 0xfffffffffffffd34, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffd34, 4) | (stack, 0xfffffffffffffd34, 4), (const, 0x102, 4) | inferred |
| 442 | 0x7e2824 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x102, 4) | inferred |
| 443 | 0x7e2824 | (stack, 0xfffffffffffffd3c, 4) = indirect((stack, 0xfffffffffffffd3c, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffd3c, 4) | (stack, 0xfffffffffffffd3c, 4), (const, 0x102, 4) | inferred |
| 444 | 0x7e2824 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x102, 4) | inferred |
| 445 | 0x7e2824 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x102, 4) | inferred |
| 446 | 0x7e2824 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x102, 4) | inferred |
| 447 | 0x7e2824 | (stack, 0xfffffffffffffd68, 8) = indirect((stack, 0xfffffffffffffd68, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffd68, 8) | (stack, 0xfffffffffffffd68, 8), (const, 0x102, 4) | inferred |
| 448 | 0x7e2824 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0x102, 4) | inferred |
| 449 | 0x7e2824 | (stack, 0xfffffffffffffe08, 4) = indirect((register, 0x5020, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffe08, 4) | (register, 0x5020, 4), (const, 0x102, 4) | inferred |
| 450 | 0x7e2824 | (stack, 0xfffffffffffffe0c, 4) = indirect((unique, 0x1000112d, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffe0c, 4) | (unique, 0x1000112d, 4), (const, 0x102, 4) | inferred |
| 451 | 0x7e2824 | (stack, 0xfffffffffffffe10, 4) = indirect((register, 0x5000, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffe10, 4) | (register, 0x5000, 4), (const, 0x102, 4) | inferred |
| 452 | 0x7e2824 | (stack, 0xfffffffffffffe18, 8) = indirect((stack, 0xfffffffffffffe18, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffe18, 8) | (stack, 0xfffffffffffffe18, 8), (const, 0x102, 4) | inferred |
| 453 | 0x7e2824 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x102, 4) | inferred |
| 454 | 0x7e2824 | (stack, 0xfffffffffffffe24, 8) = indirect((stack, 0xfffffffffffffe24, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffe24, 8) | (stack, 0xfffffffffffffe24, 8), (const, 0x102, 4) | inferred |
| 455 | 0x7e2824 | (stack, 0xfffffffffffffe2c, 8) = indirect((stack, 0xfffffffffffffe2c, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffe2c, 8) | (stack, 0xfffffffffffffe2c, 8), (const, 0x102, 4) | inferred |
| 456 | 0x7e2824 | (stack, 0xfffffffffffffe34, 8) = indirect((stack, 0xfffffffffffffe34, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffe34, 8) | (stack, 0xfffffffffffffe34, 8), (const, 0x102, 4) | inferred |
| 457 | 0x7e2824 | (stack, 0xfffffffffffffe3c, 8) = indirect((stack, 0xfffffffffffffe3c, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffe3c, 8) | (stack, 0xfffffffffffffe3c, 8), (const, 0x102, 4) | inferred |
| 458 | 0x7e2824 | (stack, 0xfffffffffffffe44, 8) = indirect((stack, 0xfffffffffffffe44, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (const, 0x102, 4) | inferred |
| 459 | 0x7e2824 | (stack, 0xfffffffffffffe4c, 8) = indirect((stack, 0xfffffffffffffe4c, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffe4c, 8) | (stack, 0xfffffffffffffe4c, 8), (const, 0x102, 4) | inferred |
| 460 | 0x7e2824 | (stack, 0xfffffffffffffe54, 8) = indirect((stack, 0xfffffffffffffe54, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffe54, 8) | (stack, 0xfffffffffffffe54, 8), (const, 0x102, 4) | inferred |
| 461 | 0x7e2824 | (stack, 0xfffffffffffffe5c, 8) = indirect((stack, 0xfffffffffffffe5c, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffe5c, 8) | (stack, 0xfffffffffffffe5c, 8), (const, 0x102, 4) | inferred |
| 462 | 0x7e2824 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x102, 4) | inferred |
| 463 | 0x7e2824 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x102, 4) | inferred |
| 464 | 0x7e2824 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x102, 4) | inferred |
| 465 | 0x7e2824 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x102, 4) | inferred |
| 466 | 0x7e2824 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x102, 4) | inferred |
| 467 | 0x7e2824 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x102, 4) | inferred |
| 468 | 0x7e2824 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x102, 4) | inferred |
| 469 | 0x7e2824 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x102, 4) | inferred |
| 470 | 0x7e2824 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x102, 4) | inferred |
| 471 | 0x7e2824 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x102, 4) | inferred |
| 472 | 0x7e2824 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x102, 4) | inferred |
| 473 | 0x7e2824 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x102, 4) | inferred |
| 474 | 0x7e2824 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x102, 4) | inferred |
| 475 | 0x7e2824 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x102, 4) | inferred |
| 476 | 0x7e2824 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x102, 4) | inferred |
| 477 | 0x7e2824 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x102, 4) | inferred |
| 478 | 0x7e2824 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x102, 4) | inferred |
| 479 | 0x7e2824 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x102, 4) | inferred |
| 480 | 0x7e2824 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x102, 4) | inferred |
| 481 | 0x7e2824 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x102, 4) | inferred |
| 482 | 0x7e2824 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x102, 4) | inferred |
| 483 | 0x7e2824 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x102, 4) | inferred |
| 484 | 0x7e2824 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x102, 4) | inferred |
| 485 | 0x7e2824 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x102, 4) | inferred |
| 486 | 0x7e2824 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x102, 4) | inferred |
| 487 | 0x7e2824 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x102, 4) | inferred |
| 488 | 0x7e2824 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x102, 4) | inferred |
| 489 | 0x7e2824 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x102, 4) | inferred |
| 490 | 0x7e2824 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x102, 4) | inferred |
| 491 | 0x7e2824 | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0x102, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0x102, 4) | inferred |
| 492 | 0x7e2824 | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0x102, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0x102, 4) | inferred |
| 493 | 0x7e2824 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x102, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x102, 4) | inferred |
| 494 | 0x7e2824 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x102, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x102, 4) | inferred |
| 495 | 0x7e2824 | (unique, 0x1000112d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000112d, 4) | (register, 0x5020, 4) | inferred |
| 496 | 0x7e282c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf8, 8) | inferred |
| 497 | 0x7e2838 | (stack, 0xfffffffffffffdf8, 8) = piece((stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf8, 4)) | (stack, 0xfffffffffffffdf8, 8) | (stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf8, 4) | inferred |
| 498 | 0x7e2838 | (stack, 0xfffffffffffffdf8, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xfffffffffffffdf8, 4) | (const, 0x3f000000, 4) | inferred |
| 499 | 0x7e2838 | (stack, 0xfffffffffffffdfc, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xfffffffffffffdfc, 4) | (const, 0x3f000000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -728 | local_2d8 | undefined4 | local | 0 | 0 | 0 |
| -724 | local_2d4 | undefined4 | local | 0 | 0 | 0 |
| -720 | local_2d0 | undefined4 | local | 0 | 0 | 0 |
| -716 | local_2cc | undefined4 | local | 0 | 0 | 0 |
| -712 | local_2c8 | undefined4 | local | 0 | 0 | 0 |
| -708 | local_2c4 | undefined4 | local | 0 | 0 | 0 |
| -704 | local_2c0 | undefined4 | local | 0 | 0 | 0 |
| -700 | local_2bc | undefined4 | local | 0 | 0 | 0 |
| -696 | local_2b8 | undefined4 | local | 0 | 0 | 0 |
| -664 | local_298 | undefined8 | local | 0 | 0 | 0 |
| -656 | local_290 | undefined4 | local | 0 | 0 | 0 |
| -652 | local_28c | undefined4 | local | 0 | 0 | 0 |
| -520 | local_208 | undefined8 | local | 0 | 0 | 0 |
| -512 | local_200 | undefined4 | local | 0 | 0 | 0 |
| -504 | local_1f8 | undefined4 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined4 | local | 0 | 0 | 0 |
| -488 | local_1e8 | undefined8 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined4 | local | 0 | 0 | 0 |
| -476 | local_1dc | undefined1[16] | local | 0 | 0 | 0 |
| -460 | local_1cc | undefined1[16] | local | 0 | 0 | 0 |
| -444 | local_1bc | undefined1[16] | local | 0 | 0 | 0 |
| -428 | local_1ac | undefined1[16] | local | 0 | 0 | 0 |
| -412 | local_19c | undefined1 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined1[16] | local | 0 | 0 | 0 |
| -320 | local_140 | undefined1[16] | local | 0 | 0 | 0 |
| -304 | local_130 | undefined1[16] | local | 0 | 0 | 0 |
| -288 | local_120 | undefined1[16] | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined8 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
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
| 0 | lightingMult | UInt8 * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x7e26e4\n0x7e2728"]
    BB1["Block 1\n0x7e272c\n0x7e2750"]
    BB2["Block 2\n0x7e2754\n0x7e279c"]
    BB3["Block 3\n0x7e27a0\n0x7e27b4"]
    BB4["Block 4\n0x7e27b8\n0x7e2850"]
    BB5["Block 5\n0x7e2854\n0x7e2868"]
    BB6["Block 6\n0x7e286c\n0x7e2938"]
    BB7["Block 7\n0x7e293c\n0x7e295c"]
    BB8["Block 8\n0x7e2960\n0x7e29bc"]
    BB9["Block 9\n0x7e29c0\n0x7e2a74"]
    BB10["Block 10\n0x7e2a78\n0x7e2aec"]
    BB11["Block 11\n0x7e2af0\n0x7e2af8"]
    BB12["Block 12\n0x7e2afc\n0x7e2b04"]
    BB13["Block 13\n0x7e2b08\n0x7e2b18"]
    BB14["Block 14\n0x7e2b1c\n0x7e2b20"]
    BB15["Block 15\n0x7e2b24\n0x7e2b28"]
    BB16["Block 16\n0x7e2b2c\n0x7e2b30"]
    BB17["Block 17\n0x7e2b34\n0x7e2b38"]
    BB18["Block 18\n0x7e2b3c\n0x7e2b40"]
    BB19["Block 19\n0x7e2b44\n0x7e2b54"]
    BB20["Block 20\n0x7e2b58\n0x7e2b5c"]
    BB21["Block 21\n0x7e2b60\n0x7e2b64"]
    BB22["Block 22\n0x7e2b68\n0x7e2b6c"]
    BB23["Block 23\n0x7e2b70\n0x7e2b74"]
    BB24["Block 24\n0x7e2b78\n0x7e2b7c"]
    BB25["Block 25\n0x7e2b80\n0x7e2b90"]
    BB26["Block 26\n0x7e2b94\n0x7e2b94"]
    BB27["Block 27\n0x7e2b98\n0x7e2ba8"]
    BB28["Block 28\n0x7e2bac\n0x7e2bb0"]
    BB29["Block 29\n0x7e2bb4\n0x7e2c44"]
    BB30["Block 30\n0x7e2c60\n0x7e2c88"]
    BB31["Block 31\n0x7e2c48\n0x7e2c54"]
    BB32["Block 32\n0x7e2c8c\n0x7e2c98"]
    BB33["Block 33\n0x7e2c58\n0x7e2c5c"]
    BB34["Block 34\n0x7e2c9c\n0x7e2cc0"]
    BB35["Block 35\n0x7e2ccc\n0x7e2cd8"]
    BB36["Block 36\n0x7e2cc4\n0x7e2cc8"]
    BB37["Block 37\n0x7e2cdc\n0x7e2cfc"]
    BB38["Block 38\n0x7e2d08\n0x7e2d14"]
    BB39["Block 39\n0x7e2d00\n0x7e2d04"]
    BB40["Block 40\n0x7e2d18\n0x7e2d28"]
    BB41["Block 41\n0x7e2d2c\n0x7e2d4c"]
    BB42["Block 42\n0x7e2d50\n0x7e2d5c"]
    BB43["Block 43\n0x7e2d60\n0x7e2d64"]
    BB44["Block 44\n0x7e2d68\n0x7e2d78"]
    BB45["Block 45\n0x7e2d7c\n0x7e2dac"]
    BB46["Block 46\n0x7e2db0\n0x7e2db4"]
    BB47["Block 47\n0x7e2db8\n0x7e2dbc"]
    BB48["Block 48\n0x7e2dc0\n0x7e2dd0"]
    BB49["Block 49\n0x7e2dd4\n0x7e2ddc"]
    BB50["Block 50\n0x7e2de0\n0x7e2dec"]
    BB51["Block 51\n0x7e2df0\n0x7e2e18"]
    BB0 -->|"branch false"| BB51
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB51
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB51
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB50
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB50
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB50
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB50
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB50
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB50
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB50
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB41
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB48
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e26e4 | 0x7e2728 | 0 | 2 |
| 1 | 0x7e272c | 0x7e2750 | 1 | 2 |
| 2 | 0x7e2754 | 0x7e279c | 1 | 2 |
| 3 | 0x7e27a0 | 0x7e27b4 | 1 | 1 |
| 4 | 0x7e27b8 | 0x7e2850 | 2 | 2 |
| 5 | 0x7e2854 | 0x7e2868 | 1 | 1 |
| 6 | 0x7e286c | 0x7e2938 | 2 | 2 |
| 7 | 0x7e293c | 0x7e295c | 1 | 1 |
| 8 | 0x7e2960 | 0x7e29bc | 2 | 2 |
| 9 | 0x7e29c0 | 0x7e2a74 | 1 | 2 |
| 10 | 0x7e2a78 | 0x7e2aec | 1 | 2 |
| 11 | 0x7e2af0 | 0x7e2af8 | 1 | 2 |
| 12 | 0x7e2afc | 0x7e2b04 | 1 | 2 |
| 13 | 0x7e2b08 | 0x7e2b18 | 3 | 2 |
| 14 | 0x7e2b1c | 0x7e2b20 | 1 | 2 |
| 15 | 0x7e2b24 | 0x7e2b28 | 1 | 2 |
| 16 | 0x7e2b2c | 0x7e2b30 | 3 | 2 |
| 17 | 0x7e2b34 | 0x7e2b38 | 1 | 2 |
| 18 | 0x7e2b3c | 0x7e2b40 | 1 | 2 |
| 19 | 0x7e2b44 | 0x7e2b54 | 3 | 2 |
| 20 | 0x7e2b58 | 0x7e2b5c | 1 | 2 |
| 21 | 0x7e2b60 | 0x7e2b64 | 1 | 2 |
| 22 | 0x7e2b68 | 0x7e2b6c | 3 | 2 |
| 23 | 0x7e2b70 | 0x7e2b74 | 1 | 2 |
| 24 | 0x7e2b78 | 0x7e2b7c | 1 | 2 |
| 25 | 0x7e2b80 | 0x7e2b90 | 3 | 2 |
| 26 | 0x7e2b94 | 0x7e2b94 | 1 | 1 |
| 27 | 0x7e2b98 | 0x7e2ba8 | 2 | 2 |
| 28 | 0x7e2bac | 0x7e2bb0 | 1 | 1 |
| 29 | 0x7e2bb4 | 0x7e2c44 | 2 | 2 |
| 30 | 0x7e2c60 | 0x7e2c88 | 1 | 1 |
| 31 | 0x7e2c48 | 0x7e2c54 | 1 | 2 |
| 32 | 0x7e2c8c | 0x7e2c98 | 1 | 1 |
| 33 | 0x7e2c58 | 0x7e2c5c | 1 | 1 |
| 34 | 0x7e2c9c | 0x7e2cc0 | 2 | 2 |
| 35 | 0x7e2ccc | 0x7e2cd8 | 1 | 1 |
| 36 | 0x7e2cc4 | 0x7e2cc8 | 1 | 1 |
| 37 | 0x7e2cdc | 0x7e2cfc | 2 | 2 |
| 38 | 0x7e2d08 | 0x7e2d14 | 1 | 1 |
| 39 | 0x7e2d00 | 0x7e2d04 | 1 | 1 |
| 40 | 0x7e2d18 | 0x7e2d28 | 2 | 1 |
| 41 | 0x7e2d2c | 0x7e2d4c | 2 | 2 |
| 42 | 0x7e2d50 | 0x7e2d5c | 1 | 2 |
| 43 | 0x7e2d60 | 0x7e2d64 | 1 | 2 |
| 44 | 0x7e2d68 | 0x7e2d78 | 1 | 1 |
| 45 | 0x7e2d7c | 0x7e2dac | 2 | 2 |
| 46 | 0x7e2db0 | 0x7e2db4 | 1 | 2 |
| 47 | 0x7e2db8 | 0x7e2dbc | 3 | 1 |
| 48 | 0x7e2dc0 | 0x7e2dd0 | 2 | 2 |
| 49 | 0x7e2dd4 | 0x7e2ddc | 3 | 1 |
| 50 | 0x7e2de0 | 0x7e2dec | 8 | 2 |
| 51 | 0x7e2df0 | 0x7e2e18 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x7e26e4\n0x7e272b"]
    BB1["Block 1\n0x7e272c\n0x7e2753"]
    BB2["Block 2\n0x7e2754\n0x7e279f"]
    BB3["Block 3\n0x7e27a0\n0x7e27b7"]
    BB4["Block 4\n0x7e27b8\n0x7e2853"]
    BB5["Block 5\n0x7e2854\n0x7e286b"]
    BB6["Block 6\n0x7e286c\n0x7e293b"]
    BB7["Block 7\n0x7e293c\n0x7e295f"]
    BB8["Block 8\n0x7e2960\n0x7e29bf"]
    BB9["Block 9\n0x7e29c0\n0x7e2a77"]
    BB10["Block 10\n0x7e2a78\n0x7e2aef"]
    BB11["Block 11\n0x7e2af0\n0x7e2afb"]
    BB12["Block 12\n0x7e2afc\n0x7e2b07"]
    BB13["Block 13\n0x7e2b08\n0x7e2b1b"]
    BB14["Block 14\n0x7e2b1c\n0x7e2b23"]
    BB15["Block 15\n0x7e2b24\n0x7e2b2b"]
    BB16["Block 16\n0x7e2b2c\n0x7e2b33"]
    BB17["Block 17\n0x7e2b34\n0x7e2b3b"]
    BB18["Block 18\n0x7e2b3c\n0x7e2b43"]
    BB19["Block 19\n0x7e2b44\n0x7e2b57"]
    BB20["Block 20\n0x7e2b58\n0x7e2b5f"]
    BB21["Block 21\n0x7e2b60\n0x7e2b67"]
    BB22["Block 22\n0x7e2b68\n0x7e2b6f"]
    BB23["Block 23\n0x7e2b70\n0x7e2b77"]
    BB24["Block 24\n0x7e2b78\n0x7e2b7f"]
    BB25["Block 25\n0x7e2b80\n0x7e2b93"]
    BB26["Block 26\n0x7e2b94\n0x7e2b97"]
    BB27["Block 27\n0x7e2b98\n0x7e2bab"]
    BB28["Block 28\n0x7e2bac\n0x7e2bb3"]
    BB29["Block 29\n0x7e2bb4\n0x7e2c47"]
    BB30["Block 30\n0x7e2c48\n0x7e2c57"]
    BB31["Block 31\n0x7e2c58\n0x7e2c5f"]
    BB32["Block 32\n0x7e2c60\n0x7e2c8b"]
    BB33["Block 33\n0x7e2c8c\n0x7e2c9b"]
    BB34["Block 34\n0x7e2c9c\n0x7e2cc3"]
    BB35["Block 35\n0x7e2cc4\n0x7e2ccb"]
    BB36["Block 36\n0x7e2ccc\n0x7e2cdb"]
    BB37["Block 37\n0x7e2cdc\n0x7e2cff"]
    BB38["Block 38\n0x7e2d00\n0x7e2d07"]
    BB39["Block 39\n0x7e2d08\n0x7e2d17"]
    BB40["Block 40\n0x7e2d18\n0x7e2d2b"]
    BB41["Block 41\n0x7e2d2c\n0x7e2d4f"]
    BB42["Block 42\n0x7e2d50\n0x7e2d5f"]
    BB43["Block 43\n0x7e2d60\n0x7e2d67"]
    BB44["Block 44\n0x7e2d68\n0x7e2d7b"]
    BB45["Block 45\n0x7e2d7c\n0x7e2daf"]
    BB46["Block 46\n0x7e2db0\n0x7e2db7"]
    BB47["Block 47\n0x7e2db8\n0x7e2dbf"]
    BB48["Block 48\n0x7e2dc0\n0x7e2dd3"]
    BB49["Block 49\n0x7e2dd4\n0x7e2ddf"]
    BB50["Block 50\n0x7e2de0\n0x7e2def"]
    BB51["Block 51\n0x7e2df0\n0x7e2e1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB51
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB51
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB51
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB50
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB50
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB50
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB50
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB50
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB50
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB50
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"UNCONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB49
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB8
    BB50 -->|"FALL THROUGH"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e26e4 | 0x7e272b | 18 |
| 1 | 0x7e272c | 0x7e2753 | 10 |
| 2 | 0x7e2754 | 0x7e279f | 19 |
| 3 | 0x7e27a0 | 0x7e27b7 | 6 |
| 4 | 0x7e27b8 | 0x7e2853 | 39 |
| 5 | 0x7e2854 | 0x7e286b | 6 |
| 6 | 0x7e286c | 0x7e293b | 52 |
| 7 | 0x7e293c | 0x7e295f | 9 |
| 8 | 0x7e2960 | 0x7e29bf | 24 |
| 9 | 0x7e29c0 | 0x7e2a77 | 46 |
| 10 | 0x7e2a78 | 0x7e2aef | 30 |
| 11 | 0x7e2af0 | 0x7e2afb | 3 |
| 12 | 0x7e2afc | 0x7e2b07 | 3 |
| 13 | 0x7e2b08 | 0x7e2b1b | 5 |
| 14 | 0x7e2b1c | 0x7e2b23 | 2 |
| 15 | 0x7e2b24 | 0x7e2b2b | 2 |
| 16 | 0x7e2b2c | 0x7e2b33 | 2 |
| 17 | 0x7e2b34 | 0x7e2b3b | 2 |
| 18 | 0x7e2b3c | 0x7e2b43 | 2 |
| 19 | 0x7e2b44 | 0x7e2b57 | 5 |
| 20 | 0x7e2b58 | 0x7e2b5f | 2 |
| 21 | 0x7e2b60 | 0x7e2b67 | 2 |
| 22 | 0x7e2b68 | 0x7e2b6f | 2 |
| 23 | 0x7e2b70 | 0x7e2b77 | 2 |
| 24 | 0x7e2b78 | 0x7e2b7f | 2 |
| 25 | 0x7e2b80 | 0x7e2b93 | 5 |
| 26 | 0x7e2b94 | 0x7e2b97 | 1 |
| 27 | 0x7e2b98 | 0x7e2bab | 5 |
| 28 | 0x7e2bac | 0x7e2bb3 | 2 |
| 29 | 0x7e2bb4 | 0x7e2c47 | 37 |
| 30 | 0x7e2c48 | 0x7e2c57 | 4 |
| 31 | 0x7e2c58 | 0x7e2c5f | 2 |
| 32 | 0x7e2c60 | 0x7e2c8b | 11 |
| 33 | 0x7e2c8c | 0x7e2c9b | 4 |
| 34 | 0x7e2c9c | 0x7e2cc3 | 10 |
| 35 | 0x7e2cc4 | 0x7e2ccb | 2 |
| 36 | 0x7e2ccc | 0x7e2cdb | 4 |
| 37 | 0x7e2cdc | 0x7e2cff | 9 |
| 38 | 0x7e2d00 | 0x7e2d07 | 2 |
| 39 | 0x7e2d08 | 0x7e2d17 | 4 |
| 40 | 0x7e2d18 | 0x7e2d2b | 5 |
| 41 | 0x7e2d2c | 0x7e2d4f | 9 |
| 42 | 0x7e2d50 | 0x7e2d5f | 4 |
| 43 | 0x7e2d60 | 0x7e2d67 | 2 |
| 44 | 0x7e2d68 | 0x7e2d7b | 5 |
| 45 | 0x7e2d7c | 0x7e2daf | 13 |
| 46 | 0x7e2db0 | 0x7e2db7 | 2 |
| 47 | 0x7e2db8 | 0x7e2dbf | 2 |
| 48 | 0x7e2dc0 | 0x7e2dd3 | 5 |
| 49 | 0x7e2dd4 | 0x7e2ddf | 3 |
| 50 | 0x7e2de0 | 0x7e2def | 4 |
| 51 | 0x7e2df0 | 0x7e2e1b | 11 |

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
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 37 | 38 |
| 37 | 39 |
| 37 | 40 |
| 29 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 42 | 47 |
| 47 | 48 |
| 41 | 49 |
| 8 | 50 |
| 0 | 51 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pShadowPos | CVector * |
| parameter | pEntity | CEntity * |
| parameter | ForwardY | float |
| parameter | ForwardX | float |
| parameter | SideY | float |
| parameter | SideX | float |
| parameter | Red | typedef UInt8 uchar |
| parameter | Brightness | typedef Int16 sword |
| parameter | Blue | typedef UInt8 uchar |
| parameter | Green | typedef UInt8 uchar |
| parameter | TextureScale | float |
| parameter | ShadowDepth | float |
| parameter | pRealTimeShadow | CRealTimeShadow * |
| parameter | ppBunch | CPolyBunch * * |
| parameter | lightingMult | UInt8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ee70, 8) |
| call_arg | callee: (ram, 0x319d70, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x327150, 8) |
| call_arg | callee: (ram, 0x325b40, 8) |
| call_arg | callee: (ram, 0x31c190, 8) |
| call_arg | callee: (ram, 0x3202d0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x327150, 8) |
| call_arg | callee: (ram, 0x325b40, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x327740, 8) |
| call_arg | callee: (ram, 0x327740, 8) |
| call_arg | callee: (ram, 0x327740, 8) |
| call_arg | callee: (ram, 0x331020, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x3247c0, 8) |
| call_arg | callee: (ram, 0x3247c0, 8) |
| global_write | addr: (unique, 0x10001049, 8) |
| global_write | addr: (unique, 0x10001059, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10001069, 8) |
| global_write | addr: (unique, 0x10001079, 8) |
| global_write | addr: (unique, 0x10001089, 8) |

## Call Graph

```mermaid
flowchart LR
    CastShadowEntityXYZ["CastShadowEntityXYZ"]
    CastShadowEntityXYZ_caller["CastShadowEntityXYZ"]
    CastShadowEntityXYZ_caller --> CastShadowEntityXYZ
    GetShadowCamera_callee["GetShadowCamera"]
    CastShadowEntityXYZ -->|"call"| GetShadowCamera_callee
    CalculateTrianglePlanes_callee["CalculateTrianglePlanes"]
    CastShadowEntityXYZ -->|"call"| CalculateTrianglePlanes_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CastShadowEntityXYZ -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CastShadowEntityXYZ -->|"call"| UpdateMatrix_callee
    CopyToRwMatrix_callee["CopyToRwMatrix"]
    CastShadowEntityXYZ -->|"call"| CopyToRwMatrix_callee
    RwMatrixInvert_callee["RwMatrixInvert"]
    CastShadowEntityXYZ -->|"call"| RwMatrixInvert_callee
    RwMatrixScale_callee["RwMatrixScale"]
    CastShadowEntityXYZ -->|"call"| RwMatrixScale_callee
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    CastShadowEntityXYZ -->|"call"| RwMatrixTranslate_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CastShadowEntityXYZ -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CastShadowEntityXYZ -->|"call"| UpdateMatrix_callee
    CopyToRwMatrix_callee["CopyToRwMatrix"]
    CastShadowEntityXYZ -->|"call"| CopyToRwMatrix_callee
    RwMatrixInvert_callee["RwMatrixInvert"]
    CastShadowEntityXYZ -->|"call"| RwMatrixInvert_callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    CastShadowEntityXYZ -->|"call"| NormaliseAndMag_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    CastShadowEntityXYZ -->|"call"| RwV3dTransformPoints_callee
    Set_callee["Set"]
    CastShadowEntityXYZ -->|"call"| Set_callee
    GetTrianglePoint_callee["GetTrianglePoint"]
    CastShadowEntityXYZ -->|"call"| GetTrianglePoint_callee
    GetTrianglePoint_callee["GetTrianglePoint"]
    CastShadowEntityXYZ -->|"call"| GetTrianglePoint_callee
    GetTrianglePoint_callee["GetTrianglePoint"]
    CastShadowEntityXYZ -->|"call"| GetTrianglePoint_callee
    TestSphereTriangle_callee["TestSphereTriangle"]
    CastShadowEntityXYZ -->|"call"| TestSphereTriangle_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    CastShadowEntityXYZ -->|"call"| RwV3dTransformPoints_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    CastShadowEntityXYZ -->|"call"| RwV3dTransformPoints_callee
    RenderStuffInBuffer_callee["RenderStuffInBuffer"]
    CastShadowEntityXYZ -->|"call"| RenderStuffInBuffer_callee
    RenderStuffInBuffer_callee["RenderStuffInBuffer"]
    CastShadowEntityXYZ -->|"call"| RenderStuffInBuffer_callee
    None_callee[""]
    CastShadowEntityXYZ -->|"call"| None_callee
    None_callee[""]
    CastShadowEntityXYZ -->|"call"| None_callee
    None_callee[""]
    CastShadowEntityXYZ -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CastShadowEntityXYZ` | `CShadows` | `0x325e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetShadowCamera` | `CRealTimeShadow` | `0x32ee70` | `0x7e2730` | No | Yes | GetShadowCamera |
| `CalculateTrianglePlanes` | `CCollision` | `0x319d70` | `0x7e275c` | No | Yes | CalculateTrianglePlanes |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7e27a4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7e27b0` | No | Yes | UpdateMatrix |
| `CopyToRwMatrix` | `CMatrix` | `0x327150` | `0x7e27c4` | No | Yes | CopyToRwMatrix |
| `RwMatrixInvert` | `—` | `0x325b40` | `0x7e27f4` | No | Yes | RwMatrixInvert |
| `RwMatrixScale` | `—` | `0x31c190` | `0x7e2824` | No | Yes | RwMatrixScale |
| `RwMatrixTranslate` | `—` | `0x3202d0` | `0x7e2840` | No | Yes | RwMatrixTranslate |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7e2858` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7e2864` | No | Yes | UpdateMatrix |
| `CopyToRwMatrix` | `CMatrix` | `0x327150` | `0x7e2870` | No | Yes | CopyToRwMatrix |
| `RwMatrixInvert` | `—` | `0x325b40` | `0x7e287c` | No | Yes | RwMatrixInvert |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x7e2894` | No | Yes | NormaliseAndMag |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x7e28fc` | No | Yes | RwV3dTransformPoints |
| `Set` | `CColSphere` | `0x32b450` | `0x7e292c` | No | Yes | Set |
| `GetTrianglePoint` | `CCollisionData` | `0x327740` | `0x7e2980` | No | Yes | GetTrianglePoint |
| `GetTrianglePoint` | `CCollisionData` | `0x327740` | `0x7e2990` | No | Yes | GetTrianglePoint |
| `GetTrianglePoint` | `CCollisionData` | `0x327740` | `0x7e29a0` | No | Yes | GetTrianglePoint |
| `TestSphereTriangle` | `CCollision` | `0x331020` | `0x7e29b8` | No | Yes | TestSphereTriangle |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x7e2a58` | No | Yes | RwV3dTransformPoints |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x7e2ae0` | No | Yes | RwV3dTransformPoints |
| `RenderStuffInBuffer` | `RenderBuffer` | `0x3247c0` | `0x7e2b94` | No | Yes | RenderStuffInBuffer |
| `RenderStuffInBuffer` | `RenderBuffer` | `0x3247c0` | `0x7e2bac` | No | Yes | RenderStuffInBuffer |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7e2c90` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7e2cd0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7e2d0c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ff8` | — | — | DATA | No | Yes |
| `0x325e9c` | CShadows::CastShadowEntityXYZ | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x886ad8` | — | — | INDIRECTION | No | Yes |
| `0x90bd38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CShadows::CastShadowEntityXYZ | CShadows | WRITE | Yes | Yes |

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

