# Function: `IsEntityOccluded`

> **Qualified Name:** `CEntity::IsEntityOccluded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d4b80` |
| **Signature** | `bool IsEntityOccluded(CEntity * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 761 |
| **Body Range** | `0x7d4b80` .. `0x7d5763` |

## Function Metadata

**Comment:**

occlusion.cpp:965
DWARF DIE: 12491fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsEntityOccluded(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d4b80
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: bool IsEntityOccluded(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoundCentre @ 0x331810 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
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
 * TYPE: Int8 * | Int8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: RwReal * | RwReal
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* occlusion.cpp:965
   DWARF DIE: 12491fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsEntityOccluded(CEntity * this) */

bool __thiscall CEntity::IsEntityOccluded(CEntity *this)

{
  CSimpleTransform *this_00;
  CSimpleTransform *pCVar1;
  bool bVar2;
  CMatrix *pCVar3;
  CColModel *pCVar4;
  long lVar5;
  long lVar6;
  Int8 *pIVar7;
  float *pfVar8;
  RwReal *pRVar9;
  RwReal *pRVar10;
  long lVar11;
  long lVar12;
  float *pfVar13;
  Int8 *pIVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  CVector CVar36;
  RwV3d local_d0;
  CVector local_c0;
  CVector local_b0;
  
                    /* Unresolved local var: CVector Coors@[???]
                       Unresolved local var: Int32 ActiveOcc@[???]
                       Unresolved local var: float Size@[???]
                       Unresolved local var: COccVector OnScreenCoors@[???]
                       Unresolved local var: float ScaleX@[???]
                       Unresolved local var: float ScaleY@[???] */
  GetBoundCentre(this,&local_b0);
  if (COcclusion::NumActiveOccluders != 0) {
                    /* Begin: inline bool CalcScreenCoors(COccVector * In, COccVector * pResult,
                       float * pScaleX, float * pScaleY) */
    CVar36 = operator*(&TheCamera.m_viewMatrix,&local_b0);
    fVar17 = CVar36.super_RwV3d.z;
    if ((1.0 < fVar17) && (0 < COcclusion::NumActiveOccluders)) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: float recipZ@[???] */
                    /* Begin: inline float GetFOV(void) */
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      this_00 = &(this->super_CPlaceable).m_transform;
      fVar32 = (1.0 / fVar17) * (float)RsGlobal.screenWidth;
      fVar18 = (1.0 / fVar17) * (float)RsGlobal.screenHeight;
      fVar33 = CVar36.super_RwV3d.x * fVar32;
      fVar34 = CVar36.super_RwV3d.y * fVar18;
      pCVar4 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel;
      fVar32 = fVar32 * (70.0 / CDraw::ms_fFOV);
      fVar18 = fVar18 * (70.0 / CDraw::ms_fFOV);
      fVar16 = (pCVar4->super_CBoundingBox).m_sphereBound.m_fRadius;
                    /* Begin: inline float Max(float v1, float v2) */
      if (fVar32 <= fVar18) {
        fVar32 = fVar18;
      }
      lVar11 = 0;
      fVar32 = fVar32 * fVar16;
      pfVar15 = &COcclusion::aActiveOccluders[0].Lines[0].DeltaX;
      lVar12 = 0xde88b0;
      pRVar10 = &COcclusion::aActiveOccluders[0].FaceNormals[0].super_RwV3d.z;
      pfVar13 = &COcclusion::aActiveOccluders[0].Lines[0].DeltaY;
      do {
        if ((float)(int)COcclusion::aActiveOccluders[lVar11].DistToCam < fVar17 - fVar16) {
          pIVar14 = &COcclusion::aActiveOccluders[lVar11].LinesUsed;
                    /* Begin: inline bool IsPointWithinOcclusionArea(CActiveOccluder * this, float
                       PointX, float PointY, float Radius)
                       Unresolved local var: Int32 Line@[???] */
          lVar5 = (long)*pIVar14;
          if (0 < lVar5) {
            lVar6 = 0;
            pfVar8 = pfVar15;
            do {
                    /* Begin: inline bool IsPointInsideLine(float LineBaseX, float LineBaseY, float
                       LineDeltaX, float LineDeltaY, float TestPointX, float TestPointY, float
                       Radius) */
              if ((fVar33 - ((COcclusionLine *)(pfVar8 + -2))->BaseX) * pfVar8[1] -
                  (fVar34 - pfVar8[-1]) * *pfVar8 < fVar32 * 0.9) goto LAB_007d4dd4;
              lVar6 = lVar6 + 1;
              pfVar8 = pfVar8 + 5;
            } while (lVar6 < lVar5);
          }
                    /* Begin: inline bool IsPointBehindOccluder(CActiveOccluder * this, CVector Pos,
                       float Radius)
                       Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: Int32 Face@[???] */
          if ((long)COcclusion::aActiveOccluders[lVar11].FacesUsed < 1) {
            return true;
          }
          pCVar1 = &TheCamera.super_CPlaceable.m_transform;
          if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
          }
          lVar6 = 0;
          pRVar9 = pRVar10;
          while( true ) {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: float DotPr@[???]
                       Unresolved local var: float DotPrCam@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            fVar18 = *(float *)(lVar12 + lVar6 * 4);
            fVar35 = (local_b0.super_RwV3d.y * pRVar9[-1] +
                      ((RwV3d *)(pRVar9 + -2))->x * local_b0.super_RwV3d.x +
                     *pRVar9 * local_b0.super_RwV3d.z) - fVar18;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            if ((ABS(fVar35) < fVar16) ||
               (0.0 <= fVar35 * (((pCVar1->m_translate).super_RwV3d.y * pRVar9[-1] +
                                  ((RwV3d *)(pRVar9 + -2))->x * (pCVar1->m_translate).super_RwV3d.x
                                 + *pRVar9 * (pCVar1->m_translate).super_RwV3d.z) - fVar18))) break;
            lVar6 = lVar6 + 1;
            pRVar9 = pRVar9 + 3;
            if (COcclusion::aActiveOccluders[lVar11].FacesUsed <= lVar6) {
              return true;
            }
          }
LAB_007d4dd4:
                    /* Begin: inline bool IsPointWithinOcclusionArea(CActiveOccluder * this, float
                       PointX, float PointY, float Radius)
                       Unresolved local var: Int32 Line@[???] */
          if ('\0' < *pIVar14) {
            lVar6 = 0;
            pfVar8 = pfVar15;
            do {
                    /* Begin: inline bool IsPointInsideLine(float LineBaseX, float LineBaseY, float
                       LineDeltaX, float LineDeltaY, float TestPointX, float TestPointY, float
                       Radius) */
              if ((fVar33 - ((COcclusionLine *)(pfVar8 + -2))->BaseX) * pfVar8[1] -
                  (fVar34 - pfVar8[-1]) * *pfVar8 < 0.0) goto LAB_007d5718;
              lVar6 = lVar6 + 1;
              pfVar8 = pfVar8 + 5;
            } while (lVar6 < lVar5);
          }
                    /* Begin: lexical_block_4
                       Unresolved local var: bool bVisible@[???]
                       Unresolved local var: CVector vTest@[???]
                       Unresolved local var: COccVector OnScreenCoors@[???]
                       Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar3 = (this->super_CPlaceable).m_pMat;
          if (pCVar3 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&this->super_CPlaceable);
            CSimpleTransform::UpdateMatrix(this_00,(this->super_CPlaceable).m_pMat);
            pCVar3 = (this->super_CPlaceable).m_pMat;
            pCVar4 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel;
          }
          CVar36 = operator*(pCVar3,(CVector *)pCVar4);
          local_c0.super_RwV3d.z = CVar36.super_RwV3d.z;
          local_c0.super_RwV3d.x = CVar36.super_RwV3d.x;
          local_c0.super_RwV3d.y = CVar36.super_RwV3d.y;
                    /* Begin: inline bool CalcScreenCoors(COccVector * In, COccVector * pResult) */
          CVar36 = operator*(&TheCamera.m_viewMatrix,&local_c0);
          if (CVar36.super_RwV3d.z <= 1.0) {
LAB_007d4f74:
            bVar2 = true;
            pCVar3 = (this->super_CPlaceable).m_pMat;
          }
          else {
                    /* Begin: inline bool IsPointWithinOcclusionArea(CActiveOccluder * this, float
                       PointX, float PointY, float Radius)
                       Unresolved local var: Int32 Line@[???] */
            if (0 < (long)*pIVar14) {
                    /* Begin: lexical_block_4_1_0
                       Unresolved local var: float recipZ@[???] */
              fVar16 = 1.0 / CVar36.super_RwV3d.z;
              lVar5 = 0;
              uVar31 = NEON_scvtf(CONCAT44(RsGlobal.screenHeight,RsGlobal.screenWidth),4);
              pfVar8 = pfVar13;
              do {
                uVar19 = ((COcclusionLine *)(pfVar8 + -3))->BaseX;
                uVar25 = ((COcclusionLine *)(pfVar8 + -3))->BaseY;
                    /* Begin: inline bool IsPointInsideLine(float LineBaseX, float LineBaseY, float
                       LineDeltaX, float LineDeltaY, float TestPointX, float TestPointY, float
                       Radius) */
                if ((CVar36.super_RwV3d.x * (float)uVar31 * fVar16 - (float)uVar19) * *pfVar8 -
                    (CVar36.super_RwV3d.y * (float)((ulong)uVar31 >> 0x20) * fVar16 - (float)uVar25)
                    * pfVar8[-1] < 0.0) goto LAB_007d4f74;
                lVar5 = lVar5 + 1;
                pfVar8 = pfVar8 + 5;
              } while (lVar5 < *pIVar14);
            }
                    /* Begin: inline bool IsPointBehindOccluder(CActiveOccluder * this, CVector Pos,
                       float Radius)
                       Begin: lexical_block_4_3_0 - Disjoint
                       Unresolved local var: Int32 Face@[???] */
            if (0 < (long)COcclusion::aActiveOccluders[lVar11].FacesUsed) {
              pCVar1 = &TheCamera.super_CPlaceable.m_transform;
              if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
                pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
              }
              lVar5 = 0;
              pRVar9 = pRVar10;
              do {
                    /* Begin: lexical_block_4_3_0_0
                       Unresolved local var: float DotPr@[???]
                       Unresolved local var: float DotPrCam@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                fVar16 = *(float *)(lVar12 + lVar5 * 4);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                if (0.0 <= ((local_c0.super_RwV3d.y * pRVar9[-1] +
                             ((RwV3d *)(pRVar9 + -2))->x * local_c0.super_RwV3d.x +
                            *pRVar9 * local_c0.super_RwV3d.z) - fVar16) *
                           (((pCVar1->m_translate).super_RwV3d.y * pRVar9[-1] +
                             ((RwV3d *)(pRVar9 + -2))->x * (pCVar1->m_translate).super_RwV3d.x +
                            *pRVar9 * (pCVar1->m_translate).super_RwV3d.z) - fVar16))
                goto LAB_007d4f74;
                lVar5 = lVar5 + 1;
                pRVar9 = pRVar9 + 3;
              } while (lVar5 < COcclusion::aActiveOccluders[lVar11].FacesUsed);
            }
            bVar2 = false;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
            pCVar3 = (this->super_CPlaceable).m_pMat;
          }
          if (pCVar3 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&this->super_CPlaceable);
            CSimpleTransform::UpdateMatrix(this_00,(this->super_CPlaceable).m_pMat);
            pCVar3 = (this->super_CPlaceable).m_pMat;
          }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          CVar36 = operator*(pCVar3,&(CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel
                                     ->super_CBoundingBox).m_boxBound.m_vecMax);
          local_c0.super_RwV3d.z = CVar36.super_RwV3d.z;
          local_c0.super_RwV3d.x = CVar36.super_RwV3d.x;
          local_c0.super_RwV3d.y = CVar36.super_RwV3d.y;
          if (bVar2) {
LAB_007d50e0:
            bVar2 = true;
            pCVar3 = (this->super_CPlaceable).m_pMat;
          }
          else {
                    /* Begin: inline bool CalcScreenCoors(COccVector * In, COccVector * pResult) */
            CVar36 = operator*(&TheCamera.m_viewMatrix,&local_c0);
            if (CVar36.super_RwV3d.z <= 1.0) goto LAB_007d50e0;
                    /* Begin: inline bool IsPointWithinOcclusionArea(CActiveOccluder * this, float
                       PointX, float PointY, float Radius)
                       Unresolved local var: Int32 Line@[???] */
            if (0 < (long)*pIVar14) {
                    /* Begin: lexical_block_4_7_0
                       Unresolved local var: float recipZ@[???] */
              fVar16 = 1.0 / CVar36.super_RwV3d.z;
              lVar5 = 0;
              uVar31 = NEON_scvtf(CONCAT44(RsGlobal.screenHeight,RsGlobal.screenWidth),4);
              pfVar8 = pfVar13;
              do {
                uVar20 = ((COcclusionLine *)(pfVar8 + -3))->BaseX;
                uVar26 = ((COcclusionLine *)(pfVar8 + -3))->BaseY;
                    /* Begin: inline bool IsPointInsideLine(float LineBaseX, float LineBaseY, float
                       LineDeltaX, float LineDeltaY, float TestPointX, float TestPointY, float
                       Radius) */
                if ((CVar36.super_RwV3d.x * (float)uVar31 * fVar16 - (float)uVar20) * *pfVar8 -
                    (CVar36.super_RwV3d.y * (float)((ulong)uVar31 >> 0x20) * fVar16 - (float)uVar26)
                    * pfVar8[-1] < 0.0) goto LAB_007d50e0;
                lVar5 = lVar5 + 1;
                pfVar8 = pfVar8 + 5;
              } while (lVar5 < *pIVar14);
            }
                    /* Begin: inline bool IsPointBehindOccluder(CActiveOccluder * this, CVector Pos,
                       float Radius)
                       Begin: lexical_block_4_9_0 - Disjoint
                       Unresolved local var: Int32 Face@[???] */
            if (0 < (long)COcclusion::aActiveOccluders[lVar11].FacesUsed) {
              pCVar1 = &TheCamera.super_CPlaceable.m_transform;
              if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
                pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
              }
              lVar5 = 0;
              pRVar9 = pRVar10;
              do {
                    /* Begin: lexical_block_4_9_0_0
                       Unresolved local var: float DotPr@[???]
                       Unresolved local var: float DotPrCam@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                fVar16 = *(float *)(lVar12 + lVar5 * 4);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                if (0.0 <= ((local_c0.super_RwV3d.y * pRVar9[-1] +
                             ((RwV3d *)(pRVar9 + -2))->x * local_c0.super_RwV3d.x +
                            *pRVar9 * local_c0.super_RwV3d.z) - fVar16) *
                           (((pCVar1->m_translate).super_RwV3d.y * pRVar9[-1] +
                             ((RwV3d *)(pRVar9 + -2))->x * (pCVar1->m_translate).super_RwV3d.x +
                            *pRVar9 * (pCVar1->m_translate).super_RwV3d.z) - fVar16))
                goto LAB_007d50e0;
                lVar5 = lVar5 + 1;
                pRVar9 = pRVar9 + 3;
              } while (lVar5 < COcclusion::aActiveOccluders[lVar11].FacesUsed);
            }
            bVar2 = false;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
            pCVar3 = (this->super_CPlaceable).m_pMat;
          }
          if (pCVar3 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&this->super_CPlaceable);
            CSimpleTransform::UpdateMatrix(this_00,(this->super_CPlaceable).m_pMat);
            pCVar3 = (this->super_CPlaceable).m_pMat;
          }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          pCVar4 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel;
          local_d0.z = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
          local_d0.y = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
          local_d0.x = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          CVar36 = operator*(pCVar3,(CVector *)&local_d0);
          local_c0.super_RwV3d.z = CVar36.super_RwV3d.z;
          local_c0.super_RwV3d.x = CVar36.super_RwV3d.x;
          local_c0.super_RwV3d.y = CVar36.super_RwV3d.y;
          if (bVar2) {
LAB_007d525c:
            bVar2 = true;
            pCVar3 = (this->super_CPlaceable).m_pMat;
          }
          else {
                    /* Begin: inline bool CalcScreenCoors(COccVector * In, COccVector * pResult) */
            CVar36 = operator*(&TheCamera.m_viewMatrix,&local_c0);
            if (CVar36.super_RwV3d.z <= 1.0) goto LAB_007d525c;
                    /* Begin: inline bool IsPointWithinOcclusionArea(CActiveOccluder * this, float
                       PointX, float PointY, float Radius)
                       Unresolved local var: Int32 Line@[???] */
            if (0 < (long)*pIVar14) {
                    /* Begin: lexical_block_4_13_0
                       Unresolved local var: float recipZ@[???] */
              fVar16 = 1.0 / CVar36.super_RwV3d.z;
              lVar5 = 0;
              uVar31 = NEON_scvtf(CONCAT44(RsGlobal.screenHeight,RsGlobal.screenWidth),4);
              pfVar8 = pfVar13;
              do {
                uVar21 = ((COcclusionLine *)(pfVar8 + -3))->BaseX;
                uVar27 = ((COcclusionLine *)(pfVar8 + -3))->BaseY;
                    /* Begin: inline bool IsPointInsideLine(float LineBaseX, float LineBaseY, float
                       LineDeltaX, float LineDeltaY, float TestPointX, float TestPointY, float
                       Radius) */
                if ((CVar36.super_RwV3d.x * (float)uVar31 * fVar16 - (float)uVar21) * *pfVar8 -
                    (CVar36.super_RwV3d.y * (float)((ulong)uVar31 >> 0x20) * fVar16 - (float)uVar27)
                    * pfVar8[-1] < 0.0) goto LAB_007d525c;
                lVar5 = lVar5 + 1;
                pfVar8 = pfVar8 + 5;
              } while (lVar5 < *pIVar14);
            }
                    /* Begin: inline bool IsPointBehindOccluder(CActiveOccluder * this, CVector Pos,
                       float Radius)
                       Begin: lexical_block_4_15_0 - Disjoint
                       Unresolved local var: Int32 Face@[???] */
            if (0 < (long)COcclusion::aActiveOccluders[lVar11].FacesUsed) {
              pCVar1 = &TheCamera.super_CPlaceable.m_transform;
              if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
                pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
              }
              lVar5 = 0;
              pRVar9 = pRVar10;
              do {
                    /* Begin: lexical_block_4_15_0_0
                       Unresolved local var: float DotPr@[???]
                       Unresolved local var: float DotPrCam@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                fVar16 = *(float *)(lVar12 + lVar5 * 4);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                if (0.0 <= ((local_c0.super_RwV3d.y * pRVar9[-1] +
                             ((RwV3d *)(pRVar9 + -2))->x * local_c0.super_RwV3d.x +
                            *pRVar9 * local_c0.super_RwV3d.z) - fVar16) *
                           (((pCVar1->m_translate).super_RwV3d.y * pRVar9[-1] +
                             ((RwV3d *)(pRVar9 + -2))->x * (pCVar1->m_translate).super_RwV3d.x +
                            *pRVar9 * (pCVar1->m_translate).super_RwV3d.z) - fVar16))
                goto LAB_007d525c;
                lVar5 = lVar5 + 1;
                pRVar9 = pRVar9 + 3;
              } while (lVar5 < COcclusion::aActiveOccluders[lVar11].FacesUsed);
            }
            bVar2 = false;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
            pCVar3 = (this->super_CPlaceable).m_pMat;
          }
          if (pCVar3 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&this->super_CPlaceable);
            CSimpleTransform::UpdateMatrix(this_00,(this->super_CPlaceable).m_pMat);
            pCVar3 = (this->super_CPlaceable).m_pMat;
          }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          pCVar4 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel;
          local_d0.z = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
          local_d0.y = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
          local_d0.x = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          CVar36 = operator*(pCVar3,(CVector *)&local_d0);
          local_c0.super_RwV3d.z = CVar36.super_RwV3d.z;
          local_c0.super_RwV3d.x = CVar36.super_RwV3d.x;
          local_c0.super_RwV3d.y = CVar36.super_RwV3d.y;
          if (!bVar2) {
                    /* Begin: inline bool CalcScreenCoors(COccVector * In, COccVector * pResult) */
            CVar36 = operator*(&TheCamera.m_viewMatrix,&local_c0);
            if (1.0 < CVar36.super_RwV3d.z) {
                    /* Begin: inline bool IsPointWithinOcclusionArea(CActiveOccluder * this, float
                       PointX, float PointY, float Radius)
                       Unresolved local var: Int32 Line@[???] */
              if (0 < (long)*pIVar14) {
                    /* Begin: lexical_block_4_19_0
                       Unresolved local var: float recipZ@[???] */
                fVar16 = 1.0 / CVar36.super_RwV3d.z;
                lVar5 = 0;
                uVar31 = NEON_scvtf(CONCAT44(RsGlobal.screenHeight,RsGlobal.screenWidth),4);
                pfVar8 = pfVar13;
                do {
                  uVar22 = ((COcclusionLine *)(pfVar8 + -3))->BaseX;
                  uVar28 = ((COcclusionLine *)(pfVar8 + -3))->BaseY;
                    /* Begin: inline bool IsPointInsideLine(float LineBaseX, float LineBaseY, float
                       LineDeltaX, float LineDeltaY, float TestPointX, float TestPointY, float
                       Radius) */
                  if ((CVar36.super_RwV3d.x * (float)uVar31 * fVar16 - (float)uVar22) * *pfVar8 -
                      (CVar36.super_RwV3d.y * (float)((ulong)uVar31 >> 0x20) * fVar16 -
                      (float)uVar28) * pfVar8[-1] < 0.0) goto LAB_007d5718;
                  lVar5 = lVar5 + 1;
                  pfVar8 = pfVar8 + 5;
                } while (lVar5 < *pIVar14);
              }
              pIVar7 = &COcclusion::aActiveOccluders[lVar11].FacesUsed;
                    /* Begin: inline bool IsPointBehindOccluder(CActiveOccluder * this, CVector Pos,
                       float Radius)
                       Begin: lexical_block_4_21_0 - Disjoint
                       Unresolved local var: Int32 Face@[???] */
              if (0 < (long)*pIVar7) {
                lVar5 = 0;
                pCVar1 = &TheCamera.super_CPlaceable.m_transform;
                if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
                  pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
                }
                pRVar9 = pRVar10;
                do {
                    /* Begin: lexical_block_4_21_0_0
                       Unresolved local var: float DotPr@[???]
                       Unresolved local var: float DotPrCam@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                  fVar16 = *(float *)(lVar12 + lVar5 * 4);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                  if (0.0 <= ((local_c0.super_RwV3d.y * pRVar9[-1] +
                               ((RwV3d *)(pRVar9 + -2))->x * local_c0.super_RwV3d.x +
                              *pRVar9 * local_c0.super_RwV3d.z) - fVar16) *
                             (((pCVar1->m_translate).super_RwV3d.y * pRVar9[-1] +
                               ((RwV3d *)(pRVar9 + -2))->x * (pCVar1->m_translate).super_RwV3d.x +
                              *pRVar9 * (pCVar1->m_translate).super_RwV3d.z) - fVar16))
                  goto LAB_007d5718;
                  lVar5 = lVar5 + 1;
                  pRVar9 = pRVar9 + 3;
                } while (lVar5 < *pIVar7);
              }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              pCVar4 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel;
              if ((((pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x -
                    (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x <= 60.0) &&
                  ((pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
                   (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y <= 60.0)) ||
                 ((pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z -
                  (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z <= 30.0)) {
                return true;
              }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
              pCVar3 = (this->super_CPlaceable).m_pMat;
              if (pCVar3 == (CMatrix *)0x0) {
                CPlaceable::AllocateMatrix(&this->super_CPlaceable);
                CSimpleTransform::UpdateMatrix(this_00,(this->super_CPlaceable).m_pMat);
                pCVar3 = (this->super_CPlaceable).m_pMat;
                pCVar4 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel;
              }
              local_d0.x = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
              local_d0.y = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
              local_d0.z = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              CVar36 = operator*(pCVar3,(CVector *)&local_d0);
              local_c0.super_RwV3d.z = CVar36.super_RwV3d.z;
              local_c0.super_RwV3d.x = CVar36.super_RwV3d.x;
              local_c0.super_RwV3d.y = CVar36.super_RwV3d.y;
                    /* Begin: inline bool CalcScreenCoors(COccVector * In, COccVector * pResult) */
              CVar36 = operator*(&TheCamera.m_viewMatrix,&local_c0);
              if (CVar36.super_RwV3d.z <= 1.0) {
LAB_007d5598:
                bVar2 = true;
                pCVar3 = (this->super_CPlaceable).m_pMat;
              }
              else {
                    /* Begin: inline bool IsPointWithinOcclusionArea(CActiveOccluder * this, float
                       PointX, float PointY, float Radius)
                       Unresolved local var: Int32 Line@[???] */
                if (0 < (long)*pIVar14) {
                    /* Begin: lexical_block_4_25_0
                       Unresolved local var: float recipZ@[???] */
                  fVar16 = 1.0 / CVar36.super_RwV3d.z;
                  lVar5 = 0;
                  uVar31 = NEON_scvtf(CONCAT44(RsGlobal.screenHeight,RsGlobal.screenWidth),4);
                  pfVar8 = pfVar13;
                  do {
                    uVar23 = ((COcclusionLine *)(pfVar8 + -3))->BaseX;
                    uVar29 = ((COcclusionLine *)(pfVar8 + -3))->BaseY;
                    /* Begin: inline bool IsPointInsideLine(float LineBaseX, float LineBaseY, float
                       LineDeltaX, float LineDeltaY, float TestPointX, float TestPointY, float
                       Radius) */
                    if ((CVar36.super_RwV3d.x * (float)uVar31 * fVar16 - (float)uVar23) * *pfVar8 -
                        (CVar36.super_RwV3d.y * (float)((ulong)uVar31 >> 0x20) * fVar16 -
                        (float)uVar29) * pfVar8[-1] < 0.0) goto LAB_007d5598;
                    lVar5 = lVar5 + 1;
                    pfVar8 = pfVar8 + 5;
                  } while (lVar5 < *pIVar14);
                }
                    /* Begin: inline bool IsPointBehindOccluder(CActiveOccluder * this, CVector Pos,
                       float Radius)
                       Begin: lexical_block_4_27_0 - Disjoint
                       Unresolved local var: Int32 Face@[???] */
                if (0 < (long)*pIVar7) {
                  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
                  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
                    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
                  }
                  lVar5 = 0;
                  pRVar9 = pRVar10;
                  do {
                    /* Begin: lexical_block_4_27_0_0
                       Unresolved local var: float DotPr@[???]
                       Unresolved local var: float DotPrCam@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    fVar16 = *(float *)(lVar12 + lVar5 * 4);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    if (0.0 <= ((local_c0.super_RwV3d.y * pRVar9[-1] +
                                 ((RwV3d *)(pRVar9 + -2))->x * local_c0.super_RwV3d.x +
                                *pRVar9 * local_c0.super_RwV3d.z) - fVar16) *
                               (((pCVar1->m_translate).super_RwV3d.y * pRVar9[-1] +
                                 ((RwV3d *)(pRVar9 + -2))->x * (pCVar1->m_translate).super_RwV3d.x +
                                *pRVar9 * (pCVar1->m_translate).super_RwV3d.z) - fVar16))
                    goto LAB_007d5598;
                    lVar5 = lVar5 + 1;
                    pRVar9 = pRVar9 + 3;
                  } while (lVar5 < *pIVar7);
                }
                bVar2 = false;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
                pCVar3 = (this->super_CPlaceable).m_pMat;
              }
              if (pCVar3 == (CMatrix *)0x0) {
                CPlaceable::AllocateMatrix(&this->super_CPlaceable);
                CSimpleTransform::UpdateMatrix(this_00,(this->super_CPlaceable).m_pMat);
                pCVar3 = (this->super_CPlaceable).m_pMat;
              }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              pCVar4 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel;
              local_d0.z = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
              local_d0.y = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
              local_d0.x = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              CVar36 = operator*(pCVar3,(CVector *)&local_d0);
              local_c0.super_RwV3d.z = CVar36.super_RwV3d.z;
              local_c0.super_RwV3d.x = CVar36.super_RwV3d.x;
              local_c0.super_RwV3d.y = CVar36.super_RwV3d.y;
              if (!bVar2) {
                    /* Begin: inline bool CalcScreenCoors(COccVector * In, COccVector * pResult) */
                CVar36 = operator*(&TheCamera.m_viewMatrix,&local_c0);
                if (1.0 < CVar36.super_RwV3d.z) {
                    /* Begin: inline bool IsPointWithinOcclusionArea(CActiveOccluder * this, float
                       PointX, float PointY, float Radius)
                       Unresolved local var: Int32 Line@[???] */
                  if (0 < (long)*pIVar14) {
                    /* Begin: lexical_block_4_31_0
                       Unresolved local var: float recipZ@[???] */
                    fVar16 = 1.0 / CVar36.super_RwV3d.z;
                    lVar5 = 0;
                    uVar31 = NEON_scvtf(CONCAT44(RsGlobal.screenHeight,RsGlobal.screenWidth),4);
                    pfVar8 = pfVar13;
                    do {
                      uVar24 = ((COcclusionLine *)(pfVar8 + -3))->BaseX;
                      uVar30 = ((COcclusionLine *)(pfVar8 + -3))->BaseY;
                    /* Begin: inline bool IsPointInsideLine(float LineBaseX, float LineBaseY, float
                       LineDeltaX, float LineDeltaY, float TestPointX, float TestPointY, float
                       Radius) */
                      if ((CVar36.super_RwV3d.x * (float)uVar31 * fVar16 - (float)uVar24) * *pfVar8
                          - (CVar36.super_RwV3d.y * (float)((ulong)uVar31 >> 0x20) * fVar16 -
                            (float)uVar30) * pfVar8[-1] < 0.0) goto LAB_007d5718;
                      lVar5 = lVar5 + 1;
                      pfVar8 = pfVar8 + 5;
                    } while (lVar5 < *pIVar14);
                  }
                    /* Begin: inline bool IsPointBehindOccluder(CActiveOccluder * this, CVector Pos,
                       float Radius)
                       Begin: lexical_block_4_33_0 - Disjoint
                       Unresolved local var: Int32 Face@[???] */
                  if ((long)*pIVar7 < 1) {
                    return true;
                  }
                  lVar5 = 0;
                  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
                  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
                    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
                  }
                  pRVar9 = pRVar10;
                    /* Begin: lexical_block_4_33_0_0
                       Unresolved local var: float DotPr@[???]
                       Unresolved local var: float DotPrCam@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                  while (fVar16 = *(float *)(lVar12 + lVar5 * 4),
                        ((local_c0.super_RwV3d.y * pRVar9[-1] +
                          ((RwV3d *)(pRVar9 + -2))->x * local_c0.super_RwV3d.x +
                         *pRVar9 * local_c0.super_RwV3d.z) - fVar16) *
                        (((pCVar1->m_translate).super_RwV3d.y * pRVar9[-1] +
                          ((RwV3d *)(pRVar9 + -2))->x * (pCVar1->m_translate).super_RwV3d.x +
                         *pRVar9 * (pCVar1->m_translate).super_RwV3d.z) - fVar16) < 0.0) {
                    lVar5 = lVar5 + 1;
                    pRVar9 = pRVar9 + 3;
                    if (*pIVar7 <= lVar5) {
                      return true;
                    }
                  }
                }
              }
            }
          }
        }
LAB_007d5718:
        lVar11 = lVar11 + 1;
        if (COcclusion::NumActiveOccluders <= lVar11) {
          return false;
        }
        pfVar15 = pfVar15 + 0x2b;
        lVar12 = lVar12 + 0xac;
        pRVar10 = pRVar10 + 0x2b;
        pfVar13 = pfVar13 + 0x2b;
        pCVar4 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel;
        fVar16 = (pCVar4->super_CBoundingBox).m_sphereBound.m_fRadius;
      } while( true );
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d4bb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7d4bb8` | **CALL** | `` | `(ram, 0x331810, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x7d4bb8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7d4bb8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7d4bb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7d4bb8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d4bb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7d4bb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7d4bb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d4bb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d4bb8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d4bb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d4bb8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d4bb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d4bb8` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d4bc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xde9ae0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x7d4bc8` | **CBRANCH** | `` | `(ram, 0x7d5728, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7d4bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7d4bdc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x1000066e, 8), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x7d4bdc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x7d4bdc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x7d4bdc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d4bdc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d4bdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d4bdc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d4bdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d4bdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7d4bdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d4bdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d4bdc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d4bdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d4bdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d4bdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7d4bdc` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7d4bdc` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7d4bdc` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000666, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7d4bec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 37 | `0x7d4bec` | **CBRANCH** | `` | `(ram, 0x7d5728, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7d4bf8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xde9ae0, 4)` | Signed integer less-than (<) |
| 39 | `0x7d4bf8` | **CBRANCH** | `` | `(ram, 0x7d5728, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7d4c14` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x7d4c14` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x7d4c14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7d4c2c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 44 | `0x7d4c30` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x428c0000, 4), (ram, 0x98e6bc, 4)` | Floating-point division |
| 45 | `0x7d4c3c` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7d4c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000077e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7d4c44` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 48 | `0x7d4c48` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 49 | `0x7d4c4c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 50 | `0x7d4c50` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 51 | `0x7d4c58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x7d4c58` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7d4c58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005e6, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7d4c5c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 55 | `0x7d4c64` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(unique, 0x10000152, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 56 | `0x7d4c64` | **SUBPIECE** | `(unique, 0x10000152, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x7d4c68` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x7d4c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7d4c6c` | **FLOAT_MULT** | `(unique, 0x10000296, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 60 | `0x7d4c70` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 61 | `0x7d4c78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x7d4c78` | **PTRSUB** | `(unique, 0x10000e86, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7d4c78` | **PTRSUB** | `(unique, 0x1000126f, 8)` | `(unique, 0x10000e86, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7d4c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000126f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7d4c7c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10000296, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 66 | `0x7d4c7c` | **CBRANCH** | `` | `(ram, 0x7d4c80, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7d4c7c` | **COPY** | `(unique, 0x10001957, 4)` | `(unique, 0x10000296, 4)` | Direct copy/assignment of a value |
| 68 | `0x7d4c7c` | **COPY** | `(unique, 0x1000195b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 69 | `0x7d4c80` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x7d4c80` | **MULTIEQUAL** | `(unique, 0x10000546, 4)` | `(unique, 0x10001957, 4), (unique, 0x1000195b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7d4c88` | **FLOAT_MULT** | `(unique, 0x100002a2, 4)` | `(unique, 0x10000546, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 72 | `0x7d4c8c` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7d4c8c` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x100006d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7d4c8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7d4c90` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xde88b0, 8)` | Direct copy/assignment of a value |
| 76 | `0x7d4c94` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7d4c94` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x10000756, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7d4c94` | **PTRSUB** | `(unique, 0x10000e9e, 8)` | `(unique, 0x100007b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7d4c94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e9e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7d4c98` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7d4c98` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7d4c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007c6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7d4c9c` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(unique, 0x100002a2, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 84 | `0x7d4ca4` | **BRANCH** | `` | `(ram, 0x7d4cd0, 1)` | Unconditional jump to target address |
| 85 | `0x7d4cac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x7d4cac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x7d4cac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7d4cb4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x2b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7d4cb8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0xac, 8)` | Integer addition |
| 90 | `0x7d4cbc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x2b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7d4cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 92 | `0x7d4cc0` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7d4cc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005ee, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7d4cc4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x2b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7d4cc8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x7d4cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7d4ccc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x7d4ccc` | **PTRSUB** | `(unique, 0x10000ebe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7d4ccc` | **PTRSUB** | `(unique, 0x10001287, 8)` | `(unique, 0x10000ebe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7d4ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001287, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7d4cd4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7d4cd4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7d4cd4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7d4cd4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7d4cd4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7d4cd4` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7d4cd4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7d4cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7d4cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7d4cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7d4cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7d4cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7d4cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7d4cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7d4cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7d4cd4` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7d4cd4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7d4cd4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7d4cd4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7d4cd4` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7d4cd8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 122 | `0x7d4cd8` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7d4cd8` | **PTRADD** | `(unique, 0x10000d66, 8)` | `(unique, 0x100006e6, 8), (register, 0x40b8, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x7d4cd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d66, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7d4cdc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 126 | `0x7d4ce4` | **INT2FLOAT** | `(unique, 0x100002aa, 4)` | `(unique, 0x10000166, 4)` | P-code operation |
| 127 | `0x7d4ce4` | **INT_SEXT** | `(unique, 0x10000166, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 128 | `0x7d4cec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100002aa, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 129 | `0x7d4cec` | **CBRANCH** | `` | `(ram, 0x7d5718, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7d4cf4` | **LOAD** | `(unique, 0x4b500, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 131 | `0x7d4cf4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b500, 1)` | Sign-extend integer to a larger bit-width |
| 132 | `0x7d4cf4` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7d4cf4` | **PTRADD** | `(unique, 0x10000d76, 8)` | `(unique, 0x100006f6, 8), (register, 0x40b8, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x7d4cf4` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x10000d76, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7d4d04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 136 | `0x7d4d04` | **CBRANCH** | `` | `(ram, 0x7d4d40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 137 | `0x7d4d08` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 138 | `0x7d4d0c` | **COPY** | `(unique, 0x10001947, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 139 | `0x7d4d10` | **LOAD** | `(unique, 0x100002ae, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ece, 8)` | Load value from memory address |
| 140 | `0x7d4d10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 141 | `0x7d4d10` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7d4d10` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001947, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7d4d10` | **PTRADD** | `(unique, 0x1000195f, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7d4d10` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x7d4d10` | **PTRSUB** | `(unique, 0x10000ece, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7d4d10` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000195f, 8)` | Type cast without changing bit representation |
| 147 | `0x7d4d14` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 148 | `0x7d4d14` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 149 | `0x7d4d14` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x7d4d18` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 151 | `0x7d4d1c` | **FLOAT_SUB** | `(unique, 0x100002b2, 4)` | `(register, 0x5140, 4), (unique, 0x100002ae, 4)` | Floating-point subtraction |
| 152 | `0x7d4d20` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 153 | `0x7d4d24` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100002b2, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 154 | `0x7d4d24` | **FLOAT_SUB** | `(unique, 0x100002b6, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 155 | `0x7d4d28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100002b6, 4), (register, 0x51a0, 4)` | Floating-point less-than |
| 156 | `0x7d4d2c` | **CBRANCH** | `` | `(ram, 0x7d4dd4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7d4d30` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 158 | `0x7d4d38` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7d4d3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 160 | `0x7d4d3c` | **CBRANCH** | `` | `(ram, 0x7d4d10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7d4d44` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x7d4d44` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 163 | `0x7d4d44` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7d4d44` | **PTRADD** | `(unique, 0x10000d86, 8)` | `(unique, 0x10000706, 8), (register, 0x40b8, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x7d4d44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d86, 8), (const, 0x7b, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7d4d4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 167 | `0x7d4d4c` | **CBRANCH** | `` | `(ram, 0x7d575c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7d4d54` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7d4d54` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x1000062e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7d4d54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000846, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7d4d60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7d4d64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x7d4d68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x7d4d68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100018cf, 8), (unique, 0x100018d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7d4d68` | **COPY** | `(unique, 0x100018cf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 176 | `0x7d4d68` | **COPY** | `(unique, 0x100018d7, 8)` | `(unique, 0x10001967, 8)` | Direct copy/assignment of a value |
| 177 | `0x7d4d68` | **CAST** | `(unique, 0x10001967, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 178 | `0x7d4d6c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100014df, 8)` | Load value from memory address |
| 179 | `0x7d4d6c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 180 | `0x7d4d6c` | **PTRSUB** | `(unique, 0x10000ede, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7d4d6c` | **PTRSUB** | `(unique, 0x10000ee6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7d4d6c` | **PTRSUB** | `(unique, 0x10001297, 8)` | `(unique, 0x10000ede, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7d4d6c` | **PTRSUB** | `(unique, 0x1000129f, 8)` | `(unique, 0x10000ee6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7d4d6c` | **PTRSUB** | `(unique, 0x100014df, 8)` | `(unique, 0x10001297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7d4d6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000129f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7d4d70` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x7d4d70` | **PTRSUB** | `(unique, 0x10000ef6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7d4d70` | **PTRSUB** | `(unique, 0x100012af, 8)` | `(unique, 0x10000ef6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7d4d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7d4d74` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 191 | `0x7d4d78` | **COPY** | `(unique, 0x1000194f, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 192 | `0x7d4d7c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f06, 8)` | Load value from memory address |
| 193 | `0x7d4d7c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 194 | `0x7d4d7c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7d4d7c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000194f, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7d4d7c` | **PTRADD** | `(unique, 0x1000196f, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x7d4d7c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x7d4d7c` | **PTRSUB** | `(unique, 0x10000f06, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7d4d7c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000196f, 8)` | Type cast without changing bit representation |
| 200 | `0x7d4d80` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 201 | `0x7d4d84` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 202 | `0x7d4d84` | **INT_ADD** | `(unique, 0x10001977, 8)` | `(register, 0x40c0, 8), (unique, 0x1a5900, 8)` | Integer addition |
| 203 | `0x7d4d84` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 204 | `0x7d4d84` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001977, 8)` | Type cast without changing bit representation |
| 205 | `0x7d4d88` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 206 | `0x7d4d8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 207 | `0x7d4d8c` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 208 | `0x7d4d90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 209 | `0x7d4d90` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 210 | `0x7d4d94` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 211 | `0x7d4d98` | **FLOAT_ABS** | `(register, 0x5280, 4)` | `(register, 0x5260, 4)` | Floating-point absolute value |
| 212 | `0x7d4d9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5280, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 213 | `0x7d4da0` | **CBRANCH** | `` | `(ram, 0x7d4dd4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 214 | `0x7d4da4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 215 | `0x7d4da8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 216 | `0x7d4da8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 217 | `0x7d4dac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 218 | `0x7d4dac` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 219 | `0x7d4db0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 220 | `0x7d4db4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5260, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 221 | `0x7d4db8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 222 | `0x7d4dbc` | **CBRANCH** | `` | `(ram, 0x7d4dd4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 223 | `0x7d4dc0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 224 | `0x7d4dc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7d4dcc` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 226 | `0x7d4dcc` | **CBRANCH** | `` | `(ram, 0x7d4d7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 227 | `0x7d4dd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4b500, 1)` | Signed integer less-than (<) |
| 228 | `0x7d4dd8` | **CBRANCH** | `` | `(ram, 0x7d4e14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 229 | `0x7d4ddc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 230 | `0x7d4de0` | **COPY** | `(unique, 0x1000193f, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 231 | `0x7d4de4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f0e, 8)` | Load value from memory address |
| 232 | `0x7d4de4` | **LOAD** | `(unique, 0x100002be, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 233 | `0x7d4de4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7d4de4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000193f, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7d4de4` | **PTRADD** | `(unique, 0x1000197f, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x7d4de4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x7d4de4` | **PTRSUB** | `(unique, 0x10000f0e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7d4de4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000197f, 8)` | Type cast without changing bit representation |
| 239 | `0x7d4de8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 240 | `0x7d4de8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 241 | `0x7d4de8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x7d4dec` | **FLOAT_SUB** | `(unique, 0x100002c2, 4)` | `(register, 0x5160, 4), (unique, 0x100002be, 4)` | Floating-point subtraction |
| 243 | `0x7d4df0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 244 | `0x7d4df4` | **FLOAT_MULT** | `(unique, 0x100002c6, 4)` | `(unique, 0x100002c2, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 245 | `0x7d4df8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 246 | `0x7d4df8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (unique, 0x100002c6, 4)` | Floating-point subtraction |
| 247 | `0x7d4dfc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 248 | `0x7d4e00` | **CBRANCH** | `` | `(ram, 0x7d5718, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 249 | `0x7d4e04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 250 | `0x7d4e0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x7d4e10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 252 | `0x7d4e10` | **CBRANCH** | `` | `(ram, 0x7d4de4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 253 | `0x7d4e14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x7d4e14` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7d4e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7d4e18` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 257 | `0x7d4e18` | **CBRANCH** | `` | `(ram, 0x7d4e48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 258 | `0x7d4e20` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001987, 8)` | Direct function call |
| 259 | `0x7d4e20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7d4e20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7d4e20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7d4e20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7d4e20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7d4e20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7d4e20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7d4e20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7d4e20` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7d4e20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7d4e20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7d4e20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7d4e20` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7d4e20` | **PTRSUB** | `(unique, 0x10001987, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 273 | `0x7d4e24` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x7d4e24` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7d4e24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7d4e2c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 277 | `0x7d4e2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7d4e2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7d4e2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7d4e2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7d4e2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7d4e2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7d4e2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7d4e2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7d4e2c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7d4e2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7d4e2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7d4e2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7d4e2c` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7d4e34` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 291 | `0x7d4e34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 292 | `0x7d4e34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7d4e3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x7d4e3c` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7d4e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7d4e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 297 | `0x7d4e40` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7d4e40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005f6, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x7d4e44` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x7d4e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7d4e48` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000198f, 8)` | Direct function call |
| 302 | `0x7d4e48` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x7d4e48` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 304 | `0x7d4e48` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7d4e48` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7d4e48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7d4e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7d4e48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7d4e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7d4e48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7d4e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7d4e48` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7d4e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7d4e48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7d4e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7d4e48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7d4e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x7d4e48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7d4e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7d4e48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7d4e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7d4e48` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7d4e48` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x7d4e48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7d4e48` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x7d4e48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7d4e48` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7d4e48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7d4e48` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7d4e48` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7d4e48` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7d4e48` | **CAST** | `(unique, 0x1000198f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 333 | `0x7d4e4c` | **SUBPIECE** | `(unique, 0x100001a2, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x7d4e5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7d4e64` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x1000067e, 8), (unique, 0x23700, 8)` | Direct function call |
| 336 | `0x7d4e64` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x7d4e64` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x7d4e64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7d4e64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7d4e64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7d4e64` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100001a2, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7d4e64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7d4e64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7d4e64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7d4e64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7d4e64` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7d4e64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7d4e64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7d4e64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7d4e64` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7d4e64` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7d4e64` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000676, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7d4e6c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 354 | `0x7d4e6c` | **CBRANCH** | `` | `(ram, 0x7d4f74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 355 | `0x7d4e70` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 356 | `0x7d4e70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 357 | `0x7d4e78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 358 | `0x7d4e78` | **CBRANCH** | `` | `(ram, 0x7d4edc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 359 | `0x7d4e84` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 360 | `0x7d4e88` | **SUBPIECE** | `(unique, 0x100001a6, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x7d4e8c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 362 | `0x7d4e90` | **PIECE** | `(unique, 0x100005b6, 8)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b328, 4)` | Concatenate two values into a larger one |
| 363 | `0x7d4e98` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (unique, 0x100005b6, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 364 | `0x7d4e9c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 365 | `0x7d4e9c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 366 | `0x7d4e9c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 367 | `0x7d4e9c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000179f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x7d4e9c` | **INT_RIGHT** | `(unique, 0x1000179f, 8)` | `(unique, 0x10001997, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 369 | `0x7d4e9c` | **CAST** | `(unique, 0x10001997, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 370 | `0x7d4ea0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 371 | `0x7d4ea0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x100001a6, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 372 | `0x7d4ea0` | **COPY** | `(unique, 0x10001937, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 373 | `0x7d4ea4` | **LOAD** | `(unique, 0x100002d2, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 374 | `0x7d4ea4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7d4ea4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001937, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7d4ea8` | **PTRADD** | `(unique, 0x1000199f, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x7d4ea8` | **PTRSUB** | `(unique, 0x100017a7, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7d4ea8` | **PTRSUB** | `(unique, 0x100017af, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7d4ea8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100017a7, 8)` | Load value from memory address |
| 380 | `0x7d4ea8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100017af, 8)` | Load value from memory address |
| 381 | `0x7d4ea8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000199f, 8)` | Type cast without changing bit representation |
| 382 | `0x7d4eac` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x7d4eb0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 384 | `0x7d4eb4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x100019a7, 4)` | Floating-point subtraction |
| 385 | `0x7d4eb4` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5004, 4), (unique, 0x100019ab, 4)` | Floating-point subtraction |
| 386 | `0x7d4eb4` | **CAST** | `(unique, 0x100019a7, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 387 | `0x7d4eb4` | **CAST** | `(unique, 0x100019ab, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 388 | `0x7d4eb8` | **FLOAT_MULT** | `(unique, 0x100002d6, 4)` | `(register, 0x5040, 4), (unique, 0x100002d2, 4)` | Floating-point multiplication |
| 389 | `0x7d4eb8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 390 | `0x7d4ec0` | **FLOAT_SUB** | `(unique, 0x100002da, 4)` | `(unique, 0x100002d6, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 391 | `0x7d4ec4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100002da, 4), (const, 0x0, 4)` | Floating-point less-than |
| 392 | `0x7d4ec8` | **CBRANCH** | `` | `(ram, 0x7d4f74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 393 | `0x7d4ecc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 394 | `0x7d4ed4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x7d4ed8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 396 | `0x7d4ed8` | **CBRANCH** | `` | `(ram, 0x7d4ea4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 397 | `0x7d4ee4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 398 | `0x7d4ee4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 399 | `0x7d4ee4` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7d4ee4` | **PTRADD** | `(unique, 0x10000d96, 8)` | `(unique, 0x10000716, 8), (register, 0x40b8, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x7d4ee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d96, 8), (const, 0x7b, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7d4eec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 403 | `0x7d4eec` | **CBRANCH** | `` | `(ram, 0x7d4f64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 404 | `0x7d4ef4` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7d4ef4` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7d4ef4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000916, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7d4f00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7d4f04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 409 | `0x7d4f08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 410 | `0x7d4f08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100018bf, 8), (unique, 0x100018c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x7d4f08` | **COPY** | `(unique, 0x100018bf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 412 | `0x7d4f08` | **COPY** | `(unique, 0x100018c7, 8)` | `(unique, 0x100019af, 8)` | Direct copy/assignment of a value |
| 413 | `0x7d4f08` | **CAST** | `(unique, 0x100019af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 414 | `0x7d4f0c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100014f7, 8)` | Load value from memory address |
| 415 | `0x7d4f0c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 416 | `0x7d4f0c` | **PTRSUB** | `(unique, 0x10000f3e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7d4f0c` | **PTRSUB** | `(unique, 0x10000f46, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7d4f0c` | **PTRSUB** | `(unique, 0x100012bf, 8)` | `(unique, 0x10000f3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x7d4f0c` | **PTRSUB** | `(unique, 0x100012c7, 8)` | `(unique, 0x10000f46, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7d4f0c` | **PTRSUB** | `(unique, 0x100014f7, 8)` | `(unique, 0x100012bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7d4f0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100012c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7d4f10` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 423 | `0x7d4f10` | **PTRSUB** | `(unique, 0x10000f56, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7d4f10` | **PTRSUB** | `(unique, 0x100012d7, 8)` | `(unique, 0x10000f56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7d4f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7d4f14` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 427 | `0x7d4f18` | **COPY** | `(unique, 0x1000192f, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 428 | `0x7d4f1c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f66, 8)` | Load value from memory address |
| 429 | `0x7d4f1c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 430 | `0x7d4f1c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7d4f1c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000192f, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7d4f1c` | **PTRADD** | `(unique, 0x100019b7, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x7d4f1c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x7d4f1c` | **PTRSUB** | `(unique, 0x10000f66, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7d4f1c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100019b7, 8)` | Type cast without changing bit representation |
| 436 | `0x7d4f20` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 437 | `0x7d4f24` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 438 | `0x7d4f24` | **INT_ADD** | `(unique, 0x100019bf, 8)` | `(register, 0x40c0, 8), (unique, 0x1a5900, 8)` | Integer addition |
| 439 | `0x7d4f24` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 440 | `0x7d4f24` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100019bf, 8)` | Type cast without changing bit representation |
| 441 | `0x7d4f28` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 442 | `0x7d4f2c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 443 | `0x7d4f30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 444 | `0x7d4f30` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 445 | `0x7d4f34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 446 | `0x7d4f34` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 447 | `0x7d4f38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 448 | `0x7d4f38` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 449 | `0x7d4f3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 450 | `0x7d4f3c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 451 | `0x7d4f40` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 452 | `0x7d4f44` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 453 | `0x7d4f48` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 454 | `0x7d4f4c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 455 | `0x7d4f50` | **CBRANCH** | `` | `(ram, 0x7d4f74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 456 | `0x7d4f54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 457 | `0x7d4f5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x7d4f60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 459 | `0x7d4f60` | **CBRANCH** | `` | `(ram, 0x7d4f1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 460 | `0x7d4f64` | **COPY** | `(unique, 0x1000056b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 461 | `0x7d4f68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 462 | `0x7d4f68` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x7d4f68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000956, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7d4f74` | **COPY** | `(unique, 0x10000569, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 465 | `0x7d4f78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 466 | `0x7d4f78` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7d4f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000966, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7d4f7c` | **INT_EQUAL** | `(unique, 0x10000dde, 1)` | `(unique, 0x10000dd6, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 469 | `0x7d4f7c` | **CBRANCH** | `` | `(ram, 0x7d4f98, 1), (unique, 0x10000dde, 1)` | Conditional branch based on boolean condition |
| 470 | `0x7d4f7c` | **MULTIEQUAL** | `(unique, 0x10000dd6, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7d4f7c` | **MULTIEQUAL** | `(unique, 0x10000ddf, 1)` | `(unique, 0x10000569, 1), (unique, 0x1000056b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7d4f84` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100019c7, 8)` | Direct function call |
| 473 | `0x7d4f84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7d4f84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7d4f84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7d4f84` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7d4f84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7d4f84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7d4f84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7d4f84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7d4f84` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7d4f84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7d4f84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7d4f84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7d4f84` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7d4f84` | **PTRSUB** | `(unique, 0x100019c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 487 | `0x7d4f88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 488 | `0x7d4f88` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7d4f88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000976, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7d4f90` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 491 | `0x7d4f90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7d4f90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7d4f90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7d4f90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7d4f90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7d4f90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7d4f90` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7d4f90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7d4f90` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7d4f90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7d4f90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7d4f90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7d4f90` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7d4f94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 505 | `0x7d4f94` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x7d4f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000986, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7d4f98` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000dd6, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x7d4f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x7d4f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x7d4f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x7d4f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x7d4f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x7d4f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x7d4f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x7d4f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x7d4f98` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x7d4f98` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x7d4f98` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x7d4f98` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x7d4f98` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x7d4f9c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 522 | `0x7d4f9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 523 | `0x7d4f9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x7d4fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 525 | `0x7d4fa4` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7d4fa4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005fe, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x7d4fa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 528 | `0x7d4fa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7d4fac` | **PTRSUB** | `(unique, 0x10000f96, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x7d4fac` | **PTRSUB** | `(unique, 0x100012e7, 8)` | `(unique, 0x10000f96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x7d4fac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100012e7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7d4fb0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 533 | `0x7d4fb0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 534 | `0x7d4fb0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 535 | `0x7d4fb0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7d4fb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7d4fb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7d4fb0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7d4fb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7d4fb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7d4fb0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7d4fb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7d4fb0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7d4fb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7d4fb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7d4fb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7d4fb0` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7d4fb4` | **SUBPIECE** | `(unique, 0x100001c6, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 549 | `0x7d4fbc` | **CBRANCH** | `` | `(ram, 0x7d50e0, 1), (unique, 0x10000ddf, 1)` | Conditional branch based on boolean condition |
| 550 | `0x7d4fc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x7d4fd0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x1000068e, 8), (unique, 0x23700, 8)` | Direct function call |
| 552 | `0x7d4fd0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 553 | `0x7d4fd0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 554 | `0x7d4fd0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7d4fd0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7d4fd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7d4fd0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100001c6, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7d4fd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7d4fd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7d4fd0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7d4fd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7d4fd0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7d4fd0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7d4fd0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7d4fd0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7d4fd0` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7d4fd0` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x7d4fd0` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x10000686, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x7d4fd8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 570 | `0x7d4fd8` | **CBRANCH** | `` | `(ram, 0x7d50e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 571 | `0x7d4fdc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 572 | `0x7d4fdc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 573 | `0x7d4fe4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 574 | `0x7d4fe4` | **CBRANCH** | `` | `(ram, 0x7d5048, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 575 | `0x7d4ff0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 576 | `0x7d4ff4` | **SUBPIECE** | `(unique, 0x100001ca, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 577 | `0x7d4ff8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 578 | `0x7d4ffc` | **PIECE** | `(unique, 0x100005be, 8)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b328, 4)` | Concatenate two values into a larger one |
| 579 | `0x7d5004` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (unique, 0x100005be, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 580 | `0x7d5008` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 581 | `0x7d5008` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 582 | `0x7d5008` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 583 | `0x7d5008` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100017b7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 584 | `0x7d5008` | **INT_RIGHT** | `(unique, 0x100017b7, 8)` | `(unique, 0x100019cf, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 585 | `0x7d5008` | **CAST** | `(unique, 0x100019cf, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 586 | `0x7d500c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 587 | `0x7d500c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x100001ca, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 588 | `0x7d500c` | **COPY** | `(unique, 0x10001927, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 589 | `0x7d5010` | **LOAD** | `(unique, 0x100002ea, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 590 | `0x7d5010` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x7d5010` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001927, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x7d5014` | **PTRADD** | `(unique, 0x100019d7, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x7d5014` | **PTRSUB** | `(unique, 0x100017bf, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7d5014` | **PTRSUB** | `(unique, 0x100017c7, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x7d5014` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100017bf, 8)` | Load value from memory address |
| 596 | `0x7d5014` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100017c7, 8)` | Load value from memory address |
| 597 | `0x7d5014` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100019d7, 8)` | Type cast without changing bit representation |
| 598 | `0x7d5018` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x7d501c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 600 | `0x7d5020` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x100019df, 4)` | Floating-point subtraction |
| 601 | `0x7d5020` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5004, 4), (unique, 0x100019e3, 4)` | Floating-point subtraction |
| 602 | `0x7d5020` | **CAST** | `(unique, 0x100019df, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 603 | `0x7d5020` | **CAST** | `(unique, 0x100019e3, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 604 | `0x7d5024` | **FLOAT_MULT** | `(unique, 0x100002ee, 4)` | `(register, 0x5040, 4), (unique, 0x100002ea, 4)` | Floating-point multiplication |
| 605 | `0x7d5024` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 606 | `0x7d502c` | **FLOAT_SUB** | `(unique, 0x100002f2, 4)` | `(unique, 0x100002ee, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 607 | `0x7d5030` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100002f2, 4), (const, 0x0, 4)` | Floating-point less-than |
| 608 | `0x7d5034` | **CBRANCH** | `` | `(ram, 0x7d50e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 609 | `0x7d5038` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 610 | `0x7d5040` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x7d5044` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 612 | `0x7d5044` | **CBRANCH** | `` | `(ram, 0x7d5010, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 613 | `0x7d5050` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 614 | `0x7d5050` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 615 | `0x7d5050` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7d5050` | **PTRADD** | `(unique, 0x10000da6, 8)` | `(unique, 0x10000726, 8), (register, 0x40b8, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x7d5050` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000da6, 8), (const, 0x7b, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7d5058` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 619 | `0x7d5058` | **CBRANCH** | `` | `(ram, 0x7d50d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 620 | `0x7d5060` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x7d5060` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(unique, 0x1000063e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x7d5060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7d506c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x7d5070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 625 | `0x7d5074` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 626 | `0x7d5074` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100018af, 8), (unique, 0x100018b7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x7d5074` | **COPY** | `(unique, 0x100018af, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 628 | `0x7d5074` | **COPY** | `(unique, 0x100018b7, 8)` | `(unique, 0x100019e7, 8)` | Direct copy/assignment of a value |
| 629 | `0x7d5074` | **CAST** | `(unique, 0x100019e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 630 | `0x7d5078` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001517, 8)` | Load value from memory address |
| 631 | `0x7d5078` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 632 | `0x7d5078` | **PTRSUB** | `(unique, 0x10000fae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x7d5078` | **PTRSUB** | `(unique, 0x10000fb6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x7d5078` | **PTRSUB** | `(unique, 0x100012f7, 8)` | `(unique, 0x10000fae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x7d5078` | **PTRSUB** | `(unique, 0x100012ff, 8)` | `(unique, 0x10000fb6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x7d5078` | **PTRSUB** | `(unique, 0x10001517, 8)` | `(unique, 0x100012f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x7d5078` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100012ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x7d507c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 639 | `0x7d507c` | **PTRSUB** | `(unique, 0x10000fc6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x7d507c` | **PTRSUB** | `(unique, 0x1000130f, 8)` | `(unique, 0x10000fc6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x7d507c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000130f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x7d5080` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 643 | `0x7d5084` | **COPY** | `(unique, 0x10001917, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 644 | `0x7d5088` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fd6, 8)` | Load value from memory address |
| 645 | `0x7d5088` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 646 | `0x7d5088` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x7d5088` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001917, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x7d5088` | **PTRADD** | `(unique, 0x100019ef, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x7d5088` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x7d5088` | **PTRSUB** | `(unique, 0x10000fd6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x7d5088` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100019ef, 8)` | Type cast without changing bit representation |
| 652 | `0x7d508c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 653 | `0x7d5090` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 654 | `0x7d5090` | **INT_ADD** | `(unique, 0x100019f7, 8)` | `(register, 0x40c0, 8), (unique, 0x1a5900, 8)` | Integer addition |
| 655 | `0x7d5090` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 656 | `0x7d5090` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100019f7, 8)` | Type cast without changing bit representation |
| 657 | `0x7d5094` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 658 | `0x7d5098` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 659 | `0x7d509c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 660 | `0x7d509c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 661 | `0x7d50a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 662 | `0x7d50a0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 663 | `0x7d50a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 664 | `0x7d50a4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 665 | `0x7d50a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 666 | `0x7d50a8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 667 | `0x7d50ac` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 668 | `0x7d50b0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 669 | `0x7d50b4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 670 | `0x7d50b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 671 | `0x7d50bc` | **CBRANCH** | `` | `(ram, 0x7d50e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 672 | `0x7d50c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 673 | `0x7d50c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x7d50cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 675 | `0x7d50cc` | **CBRANCH** | `` | `(ram, 0x7d5088, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 676 | `0x7d50d0` | **COPY** | `(unique, 0x1000057b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 677 | `0x7d50d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 678 | `0x7d50d4` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x7d50d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a16, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x7d50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x7d50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x7d50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x7d50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100001c6, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x7d50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x7d50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x7d50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7d50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7d50e0` | **COPY** | `(unique, 0x10000579, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 689 | `0x7d50e0` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7d50e0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7d50e0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7d50e0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x7d50e0` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7d50e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 695 | `0x7d50e4` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x7d50e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a26, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x7d50e8` | **INT_EQUAL** | `(unique, 0x10000de8, 1)` | `(unique, 0x10000de0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 698 | `0x7d50e8` | **CBRANCH** | `` | `(ram, 0x7d5104, 1), (unique, 0x10000de8, 1)` | Conditional branch based on boolean condition |
| 699 | `0x7d50e8` | **MULTIEQUAL** | `(unique, 0x10000de0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7d50e8` | **MULTIEQUAL** | `(unique, 0x10000de9, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x7d50e8` | **MULTIEQUAL** | `(unique, 0x10000df1, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x7d50e8` | **MULTIEQUAL** | `(unique, 0x10000df5, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x7d50e8` | **MULTIEQUAL** | `(unique, 0x10000df9, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x7d50e8` | **MULTIEQUAL** | `(unique, 0x10000dfd, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x7d50e8` | **MULTIEQUAL** | `(unique, 0x10000e01, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7d50e8` | **MULTIEQUAL** | `(unique, 0x10000e05, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x7d50e8` | **MULTIEQUAL** | `(unique, 0x10000e09, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x7d50e8` | **MULTIEQUAL** | `(unique, 0x10000e0d, 1)` | `(unique, 0x10000579, 1), (unique, 0x1000057b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x7d50e8` | **MULTIEQUAL** | `(unique, 0x10000e0e, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x7d50e8` | **MULTIEQUAL** | `(unique, 0x10000e12, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x7d50e8` | **MULTIEQUAL** | `(unique, 0x10000e1a, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7d50e8` | **MULTIEQUAL** | `(unique, 0x10000e1e, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x7d50e8` | **MULTIEQUAL** | `(unique, 0x10000e22, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x7d50f0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100019ff, 8)` | Direct function call |
| 715 | `0x7d50f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10000de9, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7d50f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000df1, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7d50f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000df5, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7d50f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000df9, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7d50f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000dfd, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7d50f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000e01, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7d50f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000e05, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7d50f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000e09, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7d50f0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(unique, 0x10000e0e, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7d50f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000e12, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7d50f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000e1a, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7d50f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000e1e, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7d50f0` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(unique, 0x10000e22, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7d50f0` | **PTRSUB** | `(unique, 0x100019ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 729 | `0x7d50f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 730 | `0x7d50f4` | **PTRSUB** | `(unique, 0x10000a36, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x7d50f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a36, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x7d50fc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 733 | `0x7d50fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7d50fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7d50fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7d50fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7d50fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7d50fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7d50fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7d50fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7d50fc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7d50fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7d50fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7d50fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7d50fc` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7d5100` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 747 | `0x7d5100` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x7d5100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a46, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x7d5104` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000de0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x7d5104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000df5, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x7d5104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000df9, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x7d5104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000dfd, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x7d5104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000e01, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x7d5104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000e05, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x7d5104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000e09, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x7d5104` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(unique, 0x10000e0e, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x7d5104` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000e12, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x7d5104` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000e1a, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x7d5104` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000e1e, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x7d5104` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(unique, 0x10000e22, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x7d5108` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 762 | `0x7d5108` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 763 | `0x7d5108` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x7d5110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x7d5114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 766 | `0x7d5114` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x7d5114` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000606, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 768 | `0x7d5118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 769 | `0x7d5118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x7d511c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001737, 8)` | Load value from memory address |
| 771 | `0x7d511c` | **PTRSUB** | `(unique, 0x10001006, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x7d511c` | **PTRSUB** | `(unique, 0x1000131f, 8)` | `(unique, 0x10001006, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x7d511c` | **PTRSUB** | `(unique, 0x1000152f, 8)` | `(unique, 0x1000131f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x7d511c` | **PTRSUB** | `(unique, 0x1000166f, 8)` | `(unique, 0x1000152f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x7d511c` | **PTRSUB** | `(unique, 0x10001737, 8)` | `(unique, 0x1000166f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x7d5120` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 777 | `0x7d5120` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 778 | `0x7d5120` | **PTRSUB** | `(unique, 0x1000100e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x7d5120` | **PTRSUB** | `(unique, 0x1000101e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x7d5120` | **PTRSUB** | `(unique, 0x10001327, 8)` | `(unique, 0x1000100e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x7d5120` | **PTRSUB** | `(unique, 0x10001337, 8)` | `(unique, 0x1000101e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x7d5120` | **PTRSUB** | `(unique, 0x10001537, 8)` | `(unique, 0x10001327, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x7d5120` | **PTRSUB** | `(unique, 0x10001547, 8)` | `(unique, 0x10001337, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x7d5120` | **PTRSUB** | `(unique, 0x10001677, 8)` | `(unique, 0x10001537, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x7d5120` | **PTRSUB** | `(unique, 0x10001687, 8)` | `(unique, 0x10001547, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x7d5120` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001677, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x7d5120` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10001687, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x7d5124` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 789 | `0x7d5124` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 790 | `0x7d5124` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 791 | `0x7d512c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10001a07, 8)` | Direct function call |
| 792 | `0x7d512c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 793 | `0x7d512c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 794 | `0x7d512c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7d512c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x48000, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7d512c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7d512c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7d512c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7d512c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7d512c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7d512c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7d512c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7d512c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7d512c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7d512c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7d512c` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7d512c` | **CAST** | `(unique, 0x10001a07, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 808 | `0x7d5130` | **SUBPIECE** | `(unique, 0x100001ea, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 809 | `0x7d5138` | **CBRANCH** | `` | `(ram, 0x7d525c, 1), (unique, 0x10000e0d, 1)` | Conditional branch based on boolean condition |
| 810 | `0x7d5144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x7d514c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x1000069e, 8), (unique, 0x23700, 8)` | Direct function call |
| 812 | `0x7d514c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 813 | `0x7d514c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 814 | `0x7d514c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7d514c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7d514c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7d514c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100001ea, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7d514c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7d514c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7d514c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7d514c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7d514c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7d514c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7d514c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7d514c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7d514c` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7d514c` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x7d514c` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000696, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x7d5154` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 830 | `0x7d5154` | **CBRANCH** | `` | `(ram, 0x7d525c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 831 | `0x7d5158` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 832 | `0x7d5158` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 833 | `0x7d5160` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 834 | `0x7d5160` | **CBRANCH** | `` | `(ram, 0x7d51c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 835 | `0x7d516c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 836 | `0x7d5170` | **SUBPIECE** | `(unique, 0x100001ee, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 837 | `0x7d5174` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 838 | `0x7d5178` | **PIECE** | `(unique, 0x100005c6, 8)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b328, 4)` | Concatenate two values into a larger one |
| 839 | `0x7d5180` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (unique, 0x100005c6, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 840 | `0x7d5184` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 841 | `0x7d5184` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 842 | `0x7d5184` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 843 | `0x7d5184` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100017cf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 844 | `0x7d5184` | **INT_RIGHT** | `(unique, 0x100017cf, 8)` | `(unique, 0x10001a0f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 845 | `0x7d5184` | **CAST** | `(unique, 0x10001a0f, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 846 | `0x7d5188` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 847 | `0x7d5188` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x100001ee, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 848 | `0x7d5188` | **COPY** | `(unique, 0x1000191f, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 849 | `0x7d518c` | **LOAD** | `(unique, 0x10000302, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 850 | `0x7d518c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x7d518c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000191f, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x7d5190` | **PTRADD** | `(unique, 0x10001a17, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 853 | `0x7d5190` | **PTRSUB** | `(unique, 0x100017d7, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x7d5190` | **PTRSUB** | `(unique, 0x100017df, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x7d5190` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100017d7, 8)` | Load value from memory address |
| 856 | `0x7d5190` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100017df, 8)` | Load value from memory address |
| 857 | `0x7d5190` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001a17, 8)` | Type cast without changing bit representation |
| 858 | `0x7d5194` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x7d5198` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 860 | `0x7d519c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x10001a1f, 4)` | Floating-point subtraction |
| 861 | `0x7d519c` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5004, 4), (unique, 0x10001a23, 4)` | Floating-point subtraction |
| 862 | `0x7d519c` | **CAST** | `(unique, 0x10001a1f, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 863 | `0x7d519c` | **CAST** | `(unique, 0x10001a23, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 864 | `0x7d51a0` | **FLOAT_MULT** | `(unique, 0x10000306, 4)` | `(register, 0x5040, 4), (unique, 0x10000302, 4)` | Floating-point multiplication |
| 865 | `0x7d51a0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 866 | `0x7d51a8` | **FLOAT_SUB** | `(unique, 0x1000030a, 4)` | `(unique, 0x10000306, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 867 | `0x7d51ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000030a, 4), (const, 0x0, 4)` | Floating-point less-than |
| 868 | `0x7d51b0` | **CBRANCH** | `` | `(ram, 0x7d525c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 869 | `0x7d51b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 870 | `0x7d51bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 871 | `0x7d51c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 872 | `0x7d51c0` | **CBRANCH** | `` | `(ram, 0x7d518c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 873 | `0x7d51cc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 874 | `0x7d51cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 875 | `0x7d51cc` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x7d51cc` | **PTRADD** | `(unique, 0x10000db6, 8)` | `(unique, 0x10000736, 8), (register, 0x40b8, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 877 | `0x7d51cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000db6, 8), (const, 0x7b, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x7d51d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 879 | `0x7d51d4` | **CBRANCH** | `` | `(ram, 0x7d524c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 880 | `0x7d51dc` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x7d51dc` | **PTRSUB** | `(unique, 0x10000aae, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x7d51dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000aae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x7d51e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x7d51ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 885 | `0x7d51f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 886 | `0x7d51f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000189f, 8), (unique, 0x100018a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x7d51f0` | **COPY** | `(unique, 0x1000189f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 888 | `0x7d51f0` | **COPY** | `(unique, 0x100018a7, 8)` | `(unique, 0x10001a27, 8)` | Direct copy/assignment of a value |
| 889 | `0x7d51f0` | **CAST** | `(unique, 0x10001a27, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 890 | `0x7d51f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001557, 8)` | Load value from memory address |
| 891 | `0x7d51f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 892 | `0x7d51f4` | **PTRSUB** | `(unique, 0x10001036, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x7d51f4` | **PTRSUB** | `(unique, 0x1000103e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x7d51f4` | **PTRSUB** | `(unique, 0x10001347, 8)` | `(unique, 0x10001036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x7d51f4` | **PTRSUB** | `(unique, 0x1000134f, 8)` | `(unique, 0x1000103e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x7d51f4` | **PTRSUB** | `(unique, 0x10001557, 8)` | `(unique, 0x10001347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x7d51f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000134f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x7d51f8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 899 | `0x7d51f8` | **PTRSUB** | `(unique, 0x1000104e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x7d51f8` | **PTRSUB** | `(unique, 0x1000135f, 8)` | `(unique, 0x1000104e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x7d51f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000135f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x7d51fc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 903 | `0x7d5200` | **COPY** | `(unique, 0x10001907, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 904 | `0x7d5204` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000105e, 8)` | Load value from memory address |
| 905 | `0x7d5204` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 906 | `0x7d5204` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x7d5204` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001907, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x7d5204` | **PTRADD** | `(unique, 0x10001a2f, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 909 | `0x7d5204` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x7d5204` | **PTRSUB** | `(unique, 0x1000105e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x7d5204` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001a2f, 8)` | Type cast without changing bit representation |
| 912 | `0x7d5208` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 913 | `0x7d520c` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 914 | `0x7d520c` | **INT_ADD** | `(unique, 0x10001a37, 8)` | `(register, 0x40c0, 8), (unique, 0x1a5900, 8)` | Integer addition |
| 915 | `0x7d520c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 916 | `0x7d520c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001a37, 8)` | Type cast without changing bit representation |
| 917 | `0x7d5210` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 918 | `0x7d5214` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 919 | `0x7d5218` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 920 | `0x7d5218` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 921 | `0x7d521c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 922 | `0x7d521c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 923 | `0x7d5220` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 924 | `0x7d5220` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 925 | `0x7d5224` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 926 | `0x7d5224` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 927 | `0x7d5228` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 928 | `0x7d522c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 929 | `0x7d5230` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 930 | `0x7d5234` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 931 | `0x7d5238` | **CBRANCH** | `` | `(ram, 0x7d525c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 932 | `0x7d523c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 933 | `0x7d5244` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 934 | `0x7d5248` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 935 | `0x7d5248` | **CBRANCH** | `` | `(ram, 0x7d5204, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 936 | `0x7d524c` | **COPY** | `(unique, 0x1000058b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 937 | `0x7d5250` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 938 | `0x7d5250` | **PTRSUB** | `(unique, 0x10000aee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x7d5250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x7d525c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x7d525c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x7d525c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x7d525c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100001ea, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x7d525c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x7d525c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x7d525c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x7d525c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x7d525c` | **COPY** | `(unique, 0x10000589, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 949 | `0x7d525c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x7d525c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x7d525c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x7d525c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x7d525c` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x7d5260` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 955 | `0x7d5260` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x7d5260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000afe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x7d5264` | **INT_EQUAL** | `(unique, 0x10000e2e, 1)` | `(unique, 0x10000e26, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 958 | `0x7d5264` | **CBRANCH** | `` | `(ram, 0x7d5280, 1), (unique, 0x10000e2e, 1)` | Conditional branch based on boolean condition |
| 959 | `0x7d5264` | **MULTIEQUAL** | `(unique, 0x10000e26, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x7d5264` | **MULTIEQUAL** | `(unique, 0x10000e2f, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x7d5264` | **MULTIEQUAL** | `(unique, 0x10000e37, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x7d5264` | **MULTIEQUAL** | `(unique, 0x10000e3b, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x7d5264` | **MULTIEQUAL** | `(unique, 0x10000e3f, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x7d5264` | **MULTIEQUAL** | `(unique, 0x10000e43, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x7d5264` | **MULTIEQUAL** | `(unique, 0x10000e47, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x7d5264` | **MULTIEQUAL** | `(unique, 0x10000e4b, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x7d5264` | **MULTIEQUAL** | `(unique, 0x10000e4f, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x7d5264` | **MULTIEQUAL** | `(unique, 0x10000e53, 1)` | `(unique, 0x10000589, 1), (unique, 0x1000058b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x7d5264` | **MULTIEQUAL** | `(unique, 0x10000e54, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x7d5264` | **MULTIEQUAL** | `(unique, 0x10000e58, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x7d5264` | **MULTIEQUAL** | `(unique, 0x10000e60, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x7d5264` | **MULTIEQUAL** | `(unique, 0x10000e64, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x7d5264` | **MULTIEQUAL** | `(unique, 0x10000e68, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x7d526c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001a3f, 8)` | Direct function call |
| 975 | `0x7d526c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10000e2f, 8), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7d526c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000e37, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7d526c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000e3b, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7d526c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000e3f, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7d526c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000e43, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7d526c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000e47, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7d526c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000e4b, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7d526c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000e4f, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7d526c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(unique, 0x10000e54, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7d526c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000e58, 8), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7d526c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000e60, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7d526c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000e64, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7d526c` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(unique, 0x10000e68, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7d526c` | **PTRSUB** | `(unique, 0x10001a3f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 989 | `0x7d5270` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 990 | `0x7d5270` | **PTRSUB** | `(unique, 0x10000b0e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x7d5270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b0e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x7d5278` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 993 | `0x7d5278` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7d5278` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7d5278` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7d5278` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7d5278` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7d5278` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7d5278` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7d5278` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7d5278` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7d5278` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7d5278` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7d5278` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7d5278` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7d527c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1007 | `0x7d527c` | **PTRSUB** | `(unique, 0x10000b1e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x7d527c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b1e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x7d5280` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000e26, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x7d5280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000e3b, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x7d5280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000e3f, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x7d5280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000e43, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7d5280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000e47, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x7d5280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000e4b, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x7d5280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000e4f, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x7d5280` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(unique, 0x10000e54, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x7d5280` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000e58, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x7d5280` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000e60, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x7d5280` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000e64, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x7d5280` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(unique, 0x10000e68, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x7d5284` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1022 | `0x7d5284` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1023 | `0x7d5284` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x7d528c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x7d5290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1026 | `0x7d5290` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x7d5290` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000060e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1028 | `0x7d5294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1029 | `0x7d5294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x7d5298` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1031 | `0x7d5298` | **PTRSUB** | `(unique, 0x1000108e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x7d5298` | **PTRSUB** | `(unique, 0x1000136f, 8)` | `(unique, 0x1000108e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x7d5298` | **PTRSUB** | `(unique, 0x1000156f, 8)` | `(unique, 0x1000136f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x7d5298` | **PTRSUB** | `(unique, 0x10001697, 8)` | `(unique, 0x1000156f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x7d5298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001697, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x7d529c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1037 | `0x7d529c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000137f, 8)` | Load value from memory address |
| 1038 | `0x7d529c` | **PTRSUB** | `(unique, 0x1000109e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x7d529c` | **PTRSUB** | `(unique, 0x100010ae, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x7d529c` | **PTRSUB** | `(unique, 0x100010be, 8)` | `(unique, 0x47f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x7d529c` | **PTRSUB** | `(unique, 0x1000137f, 8)` | `(unique, 0x100010be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x7d529c` | **PTRSUB** | `(unique, 0x10001387, 8)` | `(unique, 0x1000109e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x7d529c` | **PTRSUB** | `(unique, 0x10001397, 8)` | `(unique, 0x100010ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x7d529c` | **PTRSUB** | `(unique, 0x1000157f, 8)` | `(unique, 0x10001387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x7d529c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10001397, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x7d529c` | **PTRSUB** | `(unique, 0x100016a7, 8)` | `(unique, 0x1000157f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x7d529c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100016a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x7d52a0` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 1049 | `0x7d52a0` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1050 | `0x7d52a0` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 1051 | `0x7d52a8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10001a47, 8)` | Direct function call |
| 1052 | `0x7d52a8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1053 | `0x7d52a8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1054 | `0x7d52a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7d52a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x47c00, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7d52a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7d52a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7d52a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7d52a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7d52a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7d52a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7d52a8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7d52a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7d52a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7d52a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7d52a8` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7d52a8` | **CAST** | `(unique, 0x10001a47, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1068 | `0x7d52ac` | **SUBPIECE** | `(unique, 0x1000020e, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1069 | `0x7d52b4` | **CBRANCH** | `` | `(ram, 0x7d5714, 1), (unique, 0x1000058c, 1)` | Conditional branch based on boolean condition |
| 1070 | `0x7d52b4` | **BOOL_NEGATE** | `(unique, 0x1000058c, 1)` | `(unique, 0x10000e53, 1)` | Boolean NOT (logical negation) |
| 1071 | `0x7d52c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x7d52c8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x100006ae, 8), (unique, 0x23700, 8)` | Direct function call |
| 1073 | `0x7d52c8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1074 | `0x7d52c8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1075 | `0x7d52c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7d52c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7d52c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7d52c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000020e, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7d52c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7d52c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7d52c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7d52c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7d52c8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7d52c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7d52c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7d52c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7d52c8` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7d52c8` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x7d52c8` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x100006a6, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x7d52d0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1091 | `0x7d52d0` | **CBRANCH** | `` | `(ram, 0x7d5714, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1092 | `0x7d52d4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1093 | `0x7d52d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1094 | `0x7d52dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1095 | `0x7d52dc` | **CBRANCH** | `` | `(ram, 0x7d5340, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1096 | `0x7d52e8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 1097 | `0x7d52ec` | **SUBPIECE** | `(unique, 0x10000212, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1098 | `0x7d52f0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1099 | `0x7d52f4` | **PIECE** | `(unique, 0x100005ce, 8)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b328, 4)` | Concatenate two values into a larger one |
| 1100 | `0x7d52fc` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (unique, 0x100005ce, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1101 | `0x7d5300` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1102 | `0x7d5300` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1103 | `0x7d5300` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1104 | `0x7d5300` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100017e7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1105 | `0x7d5300` | **INT_RIGHT** | `(unique, 0x100017e7, 8)` | `(unique, 0x10001a4f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1106 | `0x7d5300` | **CAST** | `(unique, 0x10001a4f, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1107 | `0x7d5304` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1108 | `0x7d5304` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x10000212, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 1109 | `0x7d5304` | **COPY** | `(unique, 0x1000190f, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1110 | `0x7d5308` | **LOAD** | `(unique, 0x1000031a, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1111 | `0x7d5308` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x7d5308` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000190f, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x7d530c` | **PTRADD** | `(unique, 0x10001a57, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1114 | `0x7d530c` | **PTRSUB** | `(unique, 0x100017ef, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x7d530c` | **PTRSUB** | `(unique, 0x100017f7, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x7d530c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100017ef, 8)` | Load value from memory address |
| 1117 | `0x7d530c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100017f7, 8)` | Load value from memory address |
| 1118 | `0x7d530c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001a57, 8)` | Type cast without changing bit representation |
| 1119 | `0x7d5310` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1120 | `0x7d5314` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1121 | `0x7d5318` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x10001a5f, 4)` | Floating-point subtraction |
| 1122 | `0x7d5318` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5004, 4), (unique, 0x10001a63, 4)` | Floating-point subtraction |
| 1123 | `0x7d5318` | **CAST** | `(unique, 0x10001a5f, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1124 | `0x7d5318` | **CAST** | `(unique, 0x10001a63, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 1125 | `0x7d531c` | **FLOAT_MULT** | `(unique, 0x1000031e, 4)` | `(register, 0x5040, 4), (unique, 0x1000031a, 4)` | Floating-point multiplication |
| 1126 | `0x7d531c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1127 | `0x7d5324` | **FLOAT_SUB** | `(unique, 0x10000322, 4)` | `(unique, 0x1000031e, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 1128 | `0x7d5328` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000322, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1129 | `0x7d532c` | **CBRANCH** | `` | `(ram, 0x7d5714, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1130 | `0x7d5330` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1131 | `0x7d5338` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1132 | `0x7d533c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1133 | `0x7d533c` | **CBRANCH** | `` | `(ram, 0x7d5308, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1134 | `0x7d5350` | **LOAD** | `(unique, 0x4b500, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1135 | `0x7d5350` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b500, 1)` | Sign-extend integer to a larger bit-width |
| 1136 | `0x7d5350` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x7d5350` | **PTRADD** | `(unique, 0x10000dc6, 8)` | `(unique, 0x10000746, 8), (register, 0x40b8, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 1138 | `0x7d5350` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000dc6, 8), (const, 0x7b, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x7d535c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1140 | `0x7d535c` | **CBRANCH** | `` | `(ram, 0x7d53d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1141 | `0x7d5368` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1142 | `0x7d5374` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x7d5374` | **PTRSUB** | `(unique, 0x10000b76, 8)` | `(unique, 0x1000064e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x7d5374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b76, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x7d5378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x7d537c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1147 | `0x7d5380` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1148 | `0x7d5380` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000188f, 8), (unique, 0x10001897, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x7d5380` | **COPY** | `(unique, 0x1000188f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1150 | `0x7d5380` | **COPY** | `(unique, 0x10001897, 8)` | `(unique, 0x10001a67, 8)` | Direct copy/assignment of a value |
| 1151 | `0x7d5380` | **CAST** | `(unique, 0x10001a67, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1152 | `0x7d5384` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001597, 8)` | Load value from memory address |
| 1153 | `0x7d5384` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1154 | `0x7d5384` | **PTRSUB** | `(unique, 0x100010ce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x7d5384` | **PTRSUB** | `(unique, 0x100010d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x7d5384` | **PTRSUB** | `(unique, 0x100013a7, 8)` | `(unique, 0x100010ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x7d5384` | **PTRSUB** | `(unique, 0x100013af, 8)` | `(unique, 0x100010d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x7d5384` | **PTRSUB** | `(unique, 0x10001597, 8)` | `(unique, 0x100013a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x7d5384` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x7d5388` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1161 | `0x7d5388` | **PTRSUB** | `(unique, 0x100010e6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x7d5388` | **PTRSUB** | `(unique, 0x100013bf, 8)` | `(unique, 0x100010e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x7d5388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x7d538c` | **COPY** | `(unique, 0x100018ff, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1165 | `0x7d5390` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100010f6, 8)` | Load value from memory address |
| 1166 | `0x7d5390` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1167 | `0x7d5390` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x7d5390` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100018ff, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x7d5390` | **PTRADD** | `(unique, 0x10001a6f, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x7d5390` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1171 | `0x7d5390` | **PTRSUB** | `(unique, 0x100010f6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x7d5390` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001a6f, 8)` | Type cast without changing bit representation |
| 1173 | `0x7d5394` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1174 | `0x7d5398` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 1175 | `0x7d5398` | **INT_ADD** | `(unique, 0x10001a77, 8)` | `(register, 0x40c0, 8), (unique, 0x1a5900, 8)` | Integer addition |
| 1176 | `0x7d5398` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1177 | `0x7d5398` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001a77, 8)` | Type cast without changing bit representation |
| 1178 | `0x7d539c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1179 | `0x7d53a0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1180 | `0x7d53a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 1181 | `0x7d53a4` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1182 | `0x7d53a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1183 | `0x7d53a8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1184 | `0x7d53ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 1185 | `0x7d53ac` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1186 | `0x7d53b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1187 | `0x7d53b0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1188 | `0x7d53b4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 1189 | `0x7d53b8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 1190 | `0x7d53bc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1191 | `0x7d53c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 1192 | `0x7d53c4` | **CBRANCH** | `` | `(ram, 0x7d5714, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1193 | `0x7d53c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1194 | `0x7d53d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1195 | `0x7d53d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1196 | `0x7d53d4` | **CBRANCH** | `` | `(ram, 0x7d5390, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1197 | `0x7d53dc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1198 | `0x7d53dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1199 | `0x7d53dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x7d53e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1201 | `0x7d53e4` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x7d53e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000616, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1203 | `0x7d53e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1204 | `0x7d53e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x7d53ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100013cf, 8)` | Load value from memory address |
| 1206 | `0x7d53ec` | **PTRSUB** | `(unique, 0x10001106, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x7d53ec` | **PTRSUB** | `(unique, 0x1000110e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x7d53ec` | **PTRSUB** | `(unique, 0x100013cf, 8)` | `(unique, 0x10001106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x7d53ec` | **PTRSUB** | `(unique, 0x100013d7, 8)` | `(unique, 0x1000110e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x7d53ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013d7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x7d53f0` | **LOAD** | `(unique, 0x1000032a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000175f, 8)` | Load value from memory address |
| 1212 | `0x7d53f0` | **PTRSUB** | `(unique, 0x1000111e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x7d53f0` | **PTRSUB** | `(unique, 0x100013e7, 8)` | `(unique, 0x1000111e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x7d53f0` | **PTRSUB** | `(unique, 0x100015b7, 8)` | `(unique, 0x100013e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x7d53f0` | **PTRSUB** | `(unique, 0x100016b7, 8)` | `(unique, 0x100015b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x7d53f0` | **PTRSUB** | `(unique, 0x1000175f, 8)` | `(unique, 0x100016b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x7d53f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000032a, 4)` | Floating-point subtraction |
| 1218 | `0x7d53fc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point less-than-or-equal |
| 1219 | `0x7d53fc` | **CBRANCH** | `` | `(ram, 0x7d5414, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1220 | `0x7d5400` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1221 | `0x7d5400` | **PTRSUB** | `(unique, 0x10001126, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x7d5400` | **PTRSUB** | `(unique, 0x100013ef, 8)` | `(unique, 0x10001126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x7d5400` | **PTRSUB** | `(unique, 0x100015bf, 8)` | `(unique, 0x100013ef, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x7d5400` | **PTRSUB** | `(unique, 0x100016bf, 8)` | `(unique, 0x100015bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x7d5400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x7d5404` | **LOAD** | `(unique, 0x1000032e, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1227 | `0x7d5404` | **PTRSUB** | `(unique, 0x10001136, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x7d5404` | **PTRSUB** | `(unique, 0x100013ff, 8)` | `(unique, 0x10001136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x7d5404` | **PTRSUB** | `(unique, 0x100015cf, 8)` | `(unique, 0x100013ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x7d5404` | **PTRSUB** | `(unique, 0x100016cf, 8)` | `(unique, 0x100015cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x7d5404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x7d5408` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000032e, 4)` | Floating-point subtraction |
| 1233 | `0x7d5410` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point less-than-or-equal |
| 1234 | `0x7d5410` | **CBRANCH** | `` | `(ram, 0x7d575c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1235 | `0x7d5414` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1236 | `0x7d5414` | **PTRSUB** | `(unique, 0x10001146, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x7d5414` | **PTRSUB** | `(unique, 0x1000140f, 8)` | `(unique, 0x10001146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x7d5414` | **PTRSUB** | `(unique, 0x100015df, 8)` | `(unique, 0x1000140f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x7d5414` | **PTRSUB** | `(unique, 0x100016df, 8)` | `(unique, 0x100015df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x7d5414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x7d5418` | **LOAD** | `(unique, 0x10000332, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1242 | `0x7d5418` | **PTRSUB** | `(unique, 0x10001156, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x7d5418` | **PTRSUB** | `(unique, 0x1000141f, 8)` | `(unique, 0x10001156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x7d5418` | **PTRSUB** | `(unique, 0x100015ef, 8)` | `(unique, 0x1000141f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x7d5418` | **PTRSUB** | `(unique, 0x100016ef, 8)` | `(unique, 0x100015ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x7d5418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x7d541c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000332, 4)` | Floating-point subtraction |
| 1248 | `0x7d5424` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point less-than-or-equal |
| 1249 | `0x7d5424` | **CBRANCH** | `` | `(ram, 0x7d575c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1250 | `0x7d5428` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1251 | `0x7d5428` | **PTRSUB** | `(unique, 0x10000bee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x7d5428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x7d542c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1254 | `0x7d542c` | **CBRANCH** | `` | `(ram, 0x7d545c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1255 | `0x7d5434` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001a7f, 8)` | Direct function call |
| 1256 | `0x7d5434` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7d5434` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7d5434` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7d5434` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7d5434` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7d5434` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7d5434` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7d5434` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7d5434` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7d5434` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7d5434` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7d5434` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7d5434` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7d5434` | **PTRSUB** | `(unique, 0x10001a7f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1270 | `0x7d5438` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1271 | `0x7d5438` | **PTRSUB** | `(unique, 0x10000bfe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x7d5438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bfe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x7d5440` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1274 | `0x7d5440` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7d5440` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7d5440` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7d5440` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7d5440` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7d5440` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7d5440` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7d5440` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7d5440` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7d5440` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7d5440` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7d5440` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7d5440` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7d5448` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1288 | `0x7d5448` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1289 | `0x7d5448` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x7d5450` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1291 | `0x7d5450` | **PTRSUB** | `(unique, 0x10000c16, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x7d5450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c16, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x7d5454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1294 | `0x7d5454` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x7d5454` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000061e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1296 | `0x7d5458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1297 | `0x7d5458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x7d545c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x7d545c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x7d545c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x7d545c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x7d545c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x7d545c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x7d545c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x7d545c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x7d545c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x7d545c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x7d545c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x7d545c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x7d545c` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x7d545c` | **PTRSUB** | `(unique, 0x10001186, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x7d545c` | **PTRSUB** | `(unique, 0x100017ff, 8)` | `(unique, 0x10001186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x7d545c` | **PTRSUB** | `(unique, 0x10001807, 8)` | `(unique, 0x100017ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x7d545c` | **PTRSUB** | `(unique, 0x1000180f, 8)` | `(unique, 0x10001807, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x7d545c` | **PTRSUB** | `(unique, 0x10001817, 8)` | `(unique, 0x1000180f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x7d545c` | **PTRSUB** | `(unique, 0x1000181f, 8)` | `(unique, 0x10001186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x7d545c` | **PTRSUB** | `(unique, 0x10001827, 8)` | `(unique, 0x1000181f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x7d545c` | **PTRSUB** | `(unique, 0x1000182f, 8)` | `(unique, 0x10001827, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x7d545c` | **PTRSUB** | `(unique, 0x10001837, 8)` | `(unique, 0x1000182f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x7d545c` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 1321 | `0x7d545c` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10001817, 8)` | Load value from memory address |
| 1322 | `0x7d545c` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001837, 8)` | Load value from memory address |
| 1323 | `0x7d5460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1324 | `0x7d5460` | **PTRSUB** | `(unique, 0x1000118e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x7d5460` | **PTRSUB** | `(unique, 0x10001437, 8)` | `(unique, 0x1000118e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x7d5460` | **PTRSUB** | `(unique, 0x10001607, 8)` | `(unique, 0x10001437, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1327 | `0x7d5460` | **PTRSUB** | `(unique, 0x10001707, 8)` | `(unique, 0x10001607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x7d5460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001707, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x7d5464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x7d5470` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10001a87, 8)` | Direct function call |
| 1331 | `0x7d5470` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1332 | `0x7d5470` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1333 | `0x7d5470` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(register, 0x4048, 8), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7d5470` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x48f00, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7d5470` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7d5470` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7d5470` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7d5470` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7d5470` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7d5470` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7d5470` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7d5470` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7d5470` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7d5470` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7d5470` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7d5470` | **CAST** | `(unique, 0x10001a87, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1347 | `0x7d5474` | **SUBPIECE** | `(unique, 0x1000023e, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1348 | `0x7d5484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x7d548c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x100006be, 8), (unique, 0x23700, 8)` | Direct function call |
| 1350 | `0x7d548c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1351 | `0x7d548c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1352 | `0x7d548c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7d548c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7d548c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7d548c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000023e, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7d548c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7d548c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7d548c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7d548c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7d548c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7d548c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7d548c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7d548c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7d548c` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7d548c` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x7d548c` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x100006b6, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x7d5494` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1368 | `0x7d5494` | **CBRANCH** | `` | `(ram, 0x7d5598, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1369 | `0x7d5498` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1370 | `0x7d5498` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1371 | `0x7d54a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1372 | `0x7d54a0` | **CBRANCH** | `` | `(ram, 0x7d5504, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1373 | `0x7d54ac` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 1374 | `0x7d54b0` | **SUBPIECE** | `(unique, 0x10000242, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1375 | `0x7d54b4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1376 | `0x7d54b8` | **PIECE** | `(unique, 0x100005d6, 8)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b328, 4)` | Concatenate two values into a larger one |
| 1377 | `0x7d54c0` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (unique, 0x100005d6, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1378 | `0x7d54c4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1379 | `0x7d54c4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1380 | `0x7d54c4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1381 | `0x7d54c4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000183f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1382 | `0x7d54c4` | **INT_RIGHT** | `(unique, 0x1000183f, 8)` | `(unique, 0x10001a8f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1383 | `0x7d54c4` | **CAST** | `(unique, 0x10001a8f, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1384 | `0x7d54c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1385 | `0x7d54c8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x10000242, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 1386 | `0x7d54c8` | **COPY** | `(unique, 0x100018f7, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1387 | `0x7d54cc` | **LOAD** | `(unique, 0x1000033e, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1388 | `0x7d54cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x7d54cc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100018f7, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x7d54d0` | **PTRADD** | `(unique, 0x10001a97, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1391 | `0x7d54d0` | **PTRSUB** | `(unique, 0x10001847, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x7d54d0` | **PTRSUB** | `(unique, 0x1000184f, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x7d54d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001847, 8)` | Load value from memory address |
| 1394 | `0x7d54d0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000184f, 8)` | Load value from memory address |
| 1395 | `0x7d54d0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001a97, 8)` | Type cast without changing bit representation |
| 1396 | `0x7d54d4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1397 | `0x7d54d8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1398 | `0x7d54dc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x10001a9f, 4)` | Floating-point subtraction |
| 1399 | `0x7d54dc` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5004, 4), (unique, 0x10001aa3, 4)` | Floating-point subtraction |
| 1400 | `0x7d54dc` | **CAST** | `(unique, 0x10001a9f, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1401 | `0x7d54dc` | **CAST** | `(unique, 0x10001aa3, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 1402 | `0x7d54e0` | **FLOAT_MULT** | `(unique, 0x10000342, 4)` | `(register, 0x5040, 4), (unique, 0x1000033e, 4)` | Floating-point multiplication |
| 1403 | `0x7d54e0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1404 | `0x7d54e8` | **FLOAT_SUB** | `(unique, 0x10000346, 4)` | `(unique, 0x10000342, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 1405 | `0x7d54ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000346, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1406 | `0x7d54f0` | **CBRANCH** | `` | `(ram, 0x7d5598, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1407 | `0x7d54f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1408 | `0x7d54fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1409 | `0x7d5500` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1410 | `0x7d5500` | **CBRANCH** | `` | `(ram, 0x7d54cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1411 | `0x7d5508` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1412 | `0x7d5508` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1413 | `0x7d5510` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1414 | `0x7d5510` | **CBRANCH** | `` | `(ram, 0x7d5588, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1415 | `0x7d5518` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x7d5518` | **PTRSUB** | `(unique, 0x10000c66, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x7d5518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c66, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x7d5524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x7d5528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1420 | `0x7d552c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1421 | `0x7d552c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000187f, 8), (unique, 0x10001887, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x7d552c` | **COPY** | `(unique, 0x1000187f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1423 | `0x7d552c` | **COPY** | `(unique, 0x10001887, 8)` | `(unique, 0x10001aa7, 8)` | Direct copy/assignment of a value |
| 1424 | `0x7d552c` | **CAST** | `(unique, 0x10001aa7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1425 | `0x7d5530` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001617, 8)` | Load value from memory address |
| 1426 | `0x7d5530` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1427 | `0x7d5530` | **PTRSUB** | `(unique, 0x100011a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x7d5530` | **PTRSUB** | `(unique, 0x100011ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x7d5530` | **PTRSUB** | `(unique, 0x10001447, 8)` | `(unique, 0x100011a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x7d5530` | **PTRSUB** | `(unique, 0x1000144f, 8)` | `(unique, 0x100011ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x7d5530` | **PTRSUB** | `(unique, 0x10001617, 8)` | `(unique, 0x10001447, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x7d5530` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000144f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x7d5534` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1434 | `0x7d5534` | **PTRSUB** | `(unique, 0x100011be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x7d5534` | **PTRSUB** | `(unique, 0x1000145f, 8)` | `(unique, 0x100011be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x7d5534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000145f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x7d5538` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1438 | `0x7d553c` | **COPY** | `(unique, 0x100018ef, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1439 | `0x7d5540` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100011ce, 8)` | Load value from memory address |
| 1440 | `0x7d5540` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1441 | `0x7d5540` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x7d5540` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100018ef, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x7d5540` | **PTRADD** | `(unique, 0x10001aaf, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1444 | `0x7d5540` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1445 | `0x7d5540` | **PTRSUB** | `(unique, 0x100011ce, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x7d5540` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001aaf, 8)` | Type cast without changing bit representation |
| 1447 | `0x7d5544` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1448 | `0x7d5548` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 1449 | `0x7d5548` | **INT_ADD** | `(unique, 0x10001ab7, 8)` | `(register, 0x40c0, 8), (unique, 0x1a5900, 8)` | Integer addition |
| 1450 | `0x7d5548` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1451 | `0x7d5548` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001ab7, 8)` | Type cast without changing bit representation |
| 1452 | `0x7d554c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1453 | `0x7d5550` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1454 | `0x7d5554` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 1455 | `0x7d5554` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1456 | `0x7d5558` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1457 | `0x7d5558` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1458 | `0x7d555c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 1459 | `0x7d555c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1460 | `0x7d5560` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1461 | `0x7d5560` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1462 | `0x7d5564` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 1463 | `0x7d5568` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 1464 | `0x7d556c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1465 | `0x7d5570` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 1466 | `0x7d5574` | **CBRANCH** | `` | `(ram, 0x7d5598, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1467 | `0x7d5578` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1468 | `0x7d5580` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1469 | `0x7d5584` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1470 | `0x7d5584` | **CBRANCH** | `` | `(ram, 0x7d5540, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1471 | `0x7d5588` | **COPY** | `(unique, 0x100005ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1472 | `0x7d558c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1473 | `0x7d558c` | **PTRSUB** | `(unique, 0x10000ca6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x7d558c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ca6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x7d5598` | **COPY** | `(unique, 0x100005aa, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1476 | `0x7d559c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1477 | `0x7d559c` | **PTRSUB** | `(unique, 0x10000cb6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x7d559c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cb6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x7d55a0` | **INT_EQUAL** | `(unique, 0x10000e74, 1)` | `(unique, 0x10000e6c, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1480 | `0x7d55a0` | **CBRANCH** | `` | `(ram, 0x7d55bc, 1), (unique, 0x10000e74, 1)` | Conditional branch based on boolean condition |
| 1481 | `0x7d55a0` | **MULTIEQUAL** | `(unique, 0x10000e6c, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x7d55a0` | **MULTIEQUAL** | `(unique, 0x10000e75, 1)` | `(unique, 0x100005aa, 1), (unique, 0x100005ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x7d55a8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001abf, 8)` | Direct function call |
| 1484 | `0x7d55a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7d55a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7d55a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7d55a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7d55a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7d55a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7d55a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7d55a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7d55a8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7d55a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7d55a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7d55a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x7d55a8` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x7d55a8` | **PTRSUB** | `(unique, 0x10001abf, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1498 | `0x7d55ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1499 | `0x7d55ac` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x7d55ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cc6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x7d55b4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1502 | `0x7d55b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7d55b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7d55b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7d55b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7d55b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7d55b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x7d55b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7d55b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x7d55b4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x7d55b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x7d55b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x7d55b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7d55b4` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7d55b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1516 | `0x7d55b8` | **PTRSUB** | `(unique, 0x10000cd6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x7d55b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cd6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x7d55bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000e6c, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x7d55bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x7d55bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x7d55bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x7d55bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x7d55bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x7d55bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x7d55bc` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x7d55bc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x7d55bc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x7d55bc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x7d55bc` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x7d55c0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1531 | `0x7d55c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1532 | `0x7d55c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x7d55c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x7d55cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1535 | `0x7d55cc` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x7d55cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000626, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1537 | `0x7d55d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1538 | `0x7d55d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x7d55d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000146f, 8)` | Load value from memory address |
| 1540 | `0x7d55d4` | **PTRSUB** | `(unique, 0x100011fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x7d55d4` | **PTRSUB** | `(unique, 0x1000120e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x7d55d4` | **PTRSUB** | `(unique, 0x1000146f, 8)` | `(unique, 0x1000120e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x7d55d4` | **PTRSUB** | `(unique, 0x10001477, 8)` | `(unique, 0x100011fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x7d55d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001477, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x7d55d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1546 | `0x7d55d8` | **PTRSUB** | `(unique, 0x10001216, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x7d55d8` | **PTRSUB** | `(unique, 0x10001487, 8)` | `(unique, 0x10001216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x7d55d8` | **PTRSUB** | `(unique, 0x10001637, 8)` | `(unique, 0x10001487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x7d55d8` | **PTRSUB** | `(unique, 0x10001717, 8)` | `(unique, 0x10001637, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x7d55d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001717, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x7d55dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1552 | `0x7d55dc` | **PTRSUB** | `(unique, 0x10001226, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x7d55dc` | **PTRSUB** | `(unique, 0x10001497, 8)` | `(unique, 0x10001226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x7d55dc` | **PTRSUB** | `(unique, 0x10001647, 8)` | `(unique, 0x10001497, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x7d55dc` | **PTRSUB** | `(unique, 0x10001727, 8)` | `(unique, 0x10001647, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x7d55dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001727, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x7d55e0` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 1558 | `0x7d55e0` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1559 | `0x7d55e0` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1560 | `0x7d55e8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10001ac7, 8)` | Direct function call |
| 1561 | `0x7d55e8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1562 | `0x7d55e8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1563 | `0x7d55e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x7d55e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x48f00, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x7d55e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7d55e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x7d55e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x7d55e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x7d55e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x7d55e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x7d55e8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x7d55e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7d55e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x7d55e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x7d55e8` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x7d55e8` | **CAST** | `(unique, 0x10001ac7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1577 | `0x7d55ec` | **SUBPIECE** | `(unique, 0x10000262, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1578 | `0x7d55f4` | **CBRANCH** | `` | `(ram, 0x7d5714, 1), (unique, 0x100005ad, 1)` | Conditional branch based on boolean condition |
| 1579 | `0x7d55f4` | **BOOL_NEGATE** | `(unique, 0x100005ad, 1)` | `(unique, 0x10000e75, 1)` | Boolean NOT (logical negation) |
| 1580 | `0x7d5600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1581 | `0x7d5608` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x100006ce, 8), (unique, 0x23700, 8)` | Direct function call |
| 1582 | `0x7d5608` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1583 | `0x7d5608` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1584 | `0x7d5608` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x7d5608` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x7d5608` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x7d5608` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000262, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x7d5608` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x7d5608` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x7d5608` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x7d5608` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x7d5608` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x7d5608` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x7d5608` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x7d5608` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x7d5608` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7d5608` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x7d5608` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x100006c6, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x7d5610` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1600 | `0x7d5610` | **CBRANCH** | `` | `(ram, 0x7d5714, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1601 | `0x7d5614` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1602 | `0x7d5614` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1603 | `0x7d561c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1604 | `0x7d561c` | **CBRANCH** | `` | `(ram, 0x7d5680, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1605 | `0x7d5628` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 1606 | `0x7d562c` | **SUBPIECE** | `(unique, 0x10000266, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1607 | `0x7d5630` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1608 | `0x7d5634` | **PIECE** | `(unique, 0x100005de, 8)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b328, 4)` | Concatenate two values into a larger one |
| 1609 | `0x7d563c` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (unique, 0x100005de, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1610 | `0x7d5640` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1611 | `0x7d5640` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1612 | `0x7d5640` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1613 | `0x7d5640` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10001857, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1614 | `0x7d5640` | **INT_RIGHT** | `(unique, 0x10001857, 8)` | `(unique, 0x10001acf, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1615 | `0x7d5640` | **CAST** | `(unique, 0x10001acf, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1616 | `0x7d5644` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1617 | `0x7d5644` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x10000266, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 1618 | `0x7d5644` | **COPY** | `(unique, 0x100018e7, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1619 | `0x7d5648` | **LOAD** | `(unique, 0x10000356, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1620 | `0x7d5648` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x7d5648` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100018e7, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x7d564c` | **PTRADD** | `(unique, 0x10001ad7, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1623 | `0x7d564c` | **PTRSUB** | `(unique, 0x1000185f, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x7d564c` | **PTRSUB** | `(unique, 0x10001867, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x7d564c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000185f, 8)` | Load value from memory address |
| 1626 | `0x7d564c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001867, 8)` | Load value from memory address |
| 1627 | `0x7d564c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001ad7, 8)` | Type cast without changing bit representation |
| 1628 | `0x7d5650` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1629 | `0x7d5654` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1630 | `0x7d5658` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x10001adf, 4)` | Floating-point subtraction |
| 1631 | `0x7d5658` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5004, 4), (unique, 0x10001ae3, 4)` | Floating-point subtraction |
| 1632 | `0x7d5658` | **CAST** | `(unique, 0x10001adf, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1633 | `0x7d5658` | **CAST** | `(unique, 0x10001ae3, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 1634 | `0x7d565c` | **FLOAT_MULT** | `(unique, 0x1000035a, 4)` | `(register, 0x5040, 4), (unique, 0x10000356, 4)` | Floating-point multiplication |
| 1635 | `0x7d565c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1636 | `0x7d5664` | **FLOAT_SUB** | `(unique, 0x1000035e, 4)` | `(unique, 0x1000035a, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 1637 | `0x7d5668` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000035e, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1638 | `0x7d566c` | **CBRANCH** | `` | `(ram, 0x7d5714, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1639 | `0x7d5670` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1640 | `0x7d5678` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1641 | `0x7d567c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1642 | `0x7d567c` | **CBRANCH** | `` | `(ram, 0x7d5648, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1643 | `0x7d5684` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1644 | `0x7d5684` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1645 | `0x7d568c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 1646 | `0x7d568c` | **CBRANCH** | `` | `(ram, 0x7d575c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1647 | `0x7d56a0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1648 | `0x7d56ac` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x7d56ac` | **PTRSUB** | `(unique, 0x10000d26, 8)` | `(unique, 0x1000065e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x7d56ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d26, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x7d56b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x7d56b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1653 | `0x7d56b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1654 | `0x7d56b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000186f, 8), (unique, 0x10001877, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x7d56b8` | **COPY** | `(unique, 0x1000186f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1656 | `0x7d56b8` | **COPY** | `(unique, 0x10001877, 8)` | `(unique, 0x10001ae7, 8)` | Direct copy/assignment of a value |
| 1657 | `0x7d56b8` | **CAST** | `(unique, 0x10001ae7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1658 | `0x7d56bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001657, 8)` | Load value from memory address |
| 1659 | `0x7d56bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1660 | `0x7d56bc` | **PTRSUB** | `(unique, 0x1000123e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x7d56bc` | **PTRSUB** | `(unique, 0x10001246, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x7d56bc` | **PTRSUB** | `(unique, 0x100014a7, 8)` | `(unique, 0x1000123e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1663 | `0x7d56bc` | **PTRSUB** | `(unique, 0x100014af, 8)` | `(unique, 0x10001246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x7d56bc` | **PTRSUB** | `(unique, 0x10001657, 8)` | `(unique, 0x100014a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x7d56bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100014af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x7d56c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1667 | `0x7d56c0` | **PTRSUB** | `(unique, 0x10001256, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x7d56c0` | **PTRSUB** | `(unique, 0x100014bf, 8)` | `(unique, 0x10001256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x7d56c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1670 | `0x7d56c4` | **COPY** | `(unique, 0x100018df, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1671 | `0x7d56c8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001266, 8)` | Load value from memory address |
| 1672 | `0x7d56c8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1673 | `0x7d56c8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x7d56c8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100018df, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x7d56c8` | **PTRADD** | `(unique, 0x10001aef, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1676 | `0x7d56c8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1677 | `0x7d56c8` | **PTRSUB** | `(unique, 0x10001266, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x7d56c8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001aef, 8)` | Type cast without changing bit representation |
| 1679 | `0x7d56cc` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1680 | `0x7d56d0` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 1681 | `0x7d56d0` | **INT_ADD** | `(unique, 0x10001af7, 8)` | `(register, 0x40c0, 8), (unique, 0x1a5900, 8)` | Integer addition |
| 1682 | `0x7d56d0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1683 | `0x7d56d0` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001af7, 8)` | Type cast without changing bit representation |
| 1684 | `0x7d56d4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1685 | `0x7d56d8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1686 | `0x7d56dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 1687 | `0x7d56dc` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1688 | `0x7d56e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1689 | `0x7d56e0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1690 | `0x7d56e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 1691 | `0x7d56e4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1692 | `0x7d56e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1693 | `0x7d56e8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1694 | `0x7d56ec` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 1695 | `0x7d56f0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 1696 | `0x7d56f4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1697 | `0x7d56f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1698 | `0x7d56fc` | **CBRANCH** | `` | `(ram, 0x7d5714, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1699 | `0x7d5700` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1700 | `0x7d5708` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1701 | `0x7d570c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 1702 | `0x7d570c` | **CBRANCH** | `` | `(ram, 0x7d56c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1703 | `0x7d5718` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xde9ae0, 4)` | Sign-extend integer to a larger bit-width |
| 1704 | `0x7d5718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x7d5718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x7d5718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x7d5718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x7d5718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x7d5718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x7d5718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x7d5718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x7d5718` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x7d5718` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x7d5718` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x7d5718` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x7d5718` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x7d571c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 1718 | `0x7d5724` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 1719 | `0x7d5724` | **CBRANCH** | `` | `(ram, 0x7d4ca8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1720 | `0x7d5728` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x7d5728` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x7d5728` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x7d5728` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x7d5728` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x7d572c` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 1726 | `0x7d572c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1727 | `0x7d572c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1728 | `0x7d572c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1729 | `0x7d572c` | **COPY** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |
| 1730 | `0x7d5758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1731 | `0x7d5758` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1732 | `0x7d5758` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 1733 | `0x7d5758` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1734 | `0x7d5758` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1735 | `0x7d5758` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1736 | `0x7d5758` | **COPY** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |
| 1737 | `0x7d5758` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1738 | `0x7d5758` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 1739 | `0x7d5758` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1740 | `0x7d5758` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1741 | `0x7d5758` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1742 | `0x7d5758` | **COPY** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |
| 1743 | `0x7d5758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1744 | `0x7d5758` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1745 | `0x7d5758` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 1746 | `0x7d5758` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1747 | `0x7d5758` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1748 | `0x7d5758` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1749 | `0x7d5758` | **COPY** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |
| 1750 | `0x7d5758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1751 | `0x7d5758` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1752 | `0x7d5758` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 1753 | `0x7d5758` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1754 | `0x7d5758` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1755 | `0x7d5758` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1756 | `0x7d5758` | **COPY** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |
| 1757 | `0x7d5758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1758 | `0x7d5758` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1759 | `0x7d5758` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 1760 | `0x7d5758` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1761 | `0x7d5758` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1762 | `0x7d5758` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1763 | `0x7d5758` | **COPY** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |
| 1764 | `0x7d5758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1765 | `0x7d5758` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1766 | `0x7d5758` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 1767 | `0x7d5758` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1768 | `0x7d5758` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1769 | `0x7d5758` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1770 | `0x7d5758` | **COPY** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |
| 1771 | `0x7d5758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1772 | `0x7d5758` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1773 | `0x7d5758` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 1774 | `0x7d5758` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1775 | `0x7d5758` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1776 | `0x7d5758` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1777 | `0x7d5758` | **COPY** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |
| 1778 | `0x7d5758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar30 | (register, 0x5044, 4) | ? | — | 13910 | 13996 | 86 |
| this | (register, 0x4000, 8) | ? | — | 67 | 13991 | 13924 |
| uVar29 | (register, 0x5044, 4) | ? | — | 13902 | 13987 | 85 |
| fVar32 | (unique, 0x10000296, 4) | ? | — | 237 | 13940 | 13703 |
| fVar32 | (unique, 0x100002a2, 4) | ? | — | 273 | 306 | 33 |
| fVar32 | (unique, 0x10000546, 4) | ? | — | 273 | 11639 | 11366 |
| fVar32 | (unique, 0x10001957, 4) | ? | — | 11639 | 13940 | 2301 |
| fVar32 | (unique, 0x1000195b, 4) | ? | — | 11639 | 13941 | 2302 |
| fVar32 | (register, 0x5080, 4) | ? | — | 203 | 237 | 34 |
| uVar31 | (register, 0x5060, 8) | ? | — | 950 | 13949 | 12999 |
| uVar31 | (register, 0x5060, 8) | ? | — | 1339 | 13957 | 12618 |
| uVar31 | (register, 0x5060, 8) | ? | — | 1747 | 13966 | 12219 |
| uVar31 | (register, 0x5060, 8) | ? | — | 2155 | 13975 | 11820 |
| uVar31 | (register, 0x5060, 8) | ? | — | 2661 | 13984 | 11323 |
| uVar31 | (register, 0x5060, 8) | ? | — | 3066 | 13993 | 10927 |
| fVar34 | (register, 0x5160, 4) | ? | — | 230 | 786 | 556 |
| fVar33 | (register, 0x5140, 4) | ? | — | 224 | 791 | 567 |
| CVar36 | (VARIABLE, 0x0, 12) | ? | — | 94 | 6377 | 6283 |
| CVar36 | (VARIABLE, 0x0, 12) | ? | — | 876 | 6397 | 5521 |
| CVar36 | (VARIABLE, 0x0, 12) | ? | — | 901 | 6398 | 5497 |
| CVar36 | (VARIABLE, 0x0, 12) | ? | — | 1260 | 6406 | 5146 |
| CVar36 | (VARIABLE, 0x0, 12) | ? | — | 1290 | 6407 | 5117 |
| CVar36 | (VARIABLE, 0x0, 12) | ? | — | 1668 | 6415 | 4747 |
| CVar36 | (VARIABLE, 0x0, 12) | ? | — | 1698 | 6416 | 4718 |
| CVar36 | (VARIABLE, 0x0, 12) | ? | — | 2076 | 6424 | 4348 |
| CVar36 | (VARIABLE, 0x0, 12) | ? | — | 2106 | 6425 | 4319 |
| CVar36 | (VARIABLE, 0x0, 12) | ? | — | 2587 | 6436 | 3849 |
| CVar36 | (VARIABLE, 0x0, 12) | ? | — | 2612 | 6437 | 3825 |
| CVar36 | (VARIABLE, 0x0, 12) | ? | — | 2987 | 6445 | 3458 |
| CVar36 | (VARIABLE, 0x0, 12) | ? | — | 3017 | 6446 | 3429 |
| fVar35 | (register, 0x5260, 4) | ? | — | 582 | 620 | 38 |
| local_c0 | (unique, 0x100001a2, 4) | ? | — | 6397 | 11826 | 5429 |
| local_c0 | (unique, 0x100001c6, 4) | ? | — | 6406 | 11856 | 5450 |
| local_c0 | (unique, 0x100001ea, 4) | ? | — | 6415 | 11853 | 5438 |
| local_c0 | (unique, 0x1000020e, 4) | ? | — | 6424 | 11851 | 5427 |
| local_c0 | (unique, 0x1000023e, 4) | ? | — | 6436 | 11842 | 5406 |
| local_c0 | (unique, 0x10000262, 4) | ? | — | 6445 | 11851 | 5406 |
| local_c0 | (unique, 0x10000df9, 4) | ? | — | 11831 | 13456 | 1625 |
| local_c0 | (unique, 0x10000e3f, 4) | ? | — | 11835 | 13472 | 1637 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11821 | 11821 | 0 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11821 | 11822 | 1 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11822 | 11862 | 40 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11823 | 11862 | 39 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11823 | 11824 | 1 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11824 | 11859 | 35 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11825 | 11825 | 0 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11825 | 11859 | 34 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 1148 | 11858 | 10710 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11827 | 11828 | 1 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11828 | 11858 | 30 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11829 | 11858 | 29 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11829 | 11829 | 0 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 1537 | 13456 | 11919 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11856 | 13456 | 1600 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11831 | 11832 | 1 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11832 | 11855 | 23 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11833 | 11855 | 22 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11833 | 11833 | 0 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 1945 | 13472 | 11527 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11853 | 13472 | 1619 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11835 | 11836 | 1 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11836 | 11852 | 16 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11837 | 11852 | 15 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11837 | 11837 | 0 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 2359 | 11851 | 9492 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11839 | 11840 | 1 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11840 | 11850 | 10 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11841 | 11850 | 9 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11841 | 11841 | 0 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 2858 | 11849 | 8991 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11843 | 11844 | 1 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11844 | 11849 | 5 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11845 | 11849 | 4 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11845 | 11845 | 0 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 3267 | 11851 | 8584 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 11851 | 11862 | 11 |
| local_d0 | (unique, 0x10000de9, 8) | ? | — | 11705 | 13453 | 1748 |
| local_d0 | (unique, 0x10000e2f, 8) | ? | — | 11709 | 13469 | 1760 |
| local_d0 | (register, 0x4048, 8) | ? | — | 11715 | 13894 | 2179 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11695 | 11695 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11695 | 11696 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11696 | 11736 | 40 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11697 | 11736 | 39 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11697 | 11698 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11698 | 11733 | 35 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11699 | 11700 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11699 | 11733 | 34 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11700 | 11732 | 32 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11701 | 11702 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11702 | 11732 | 30 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11703 | 11732 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11703 | 11730 | 27 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11704 | 13453 | 1749 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11730 | 13453 | 1723 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11705 | 11706 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11706 | 11706 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11690 | 11707 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11707 | 11727 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11708 | 13469 | 1761 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11727 | 13469 | 1742 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11709 | 11710 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11710 | 11710 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11692 | 11711 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11711 | 11725 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11712 | 11725 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11713 | 11714 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11714 | 11714 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11715 | 11716 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11716 | 11717 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11717 | 11718 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11718 | 11718 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11694 | 11719 | 25 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11719 | 11725 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11720 | 11725 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11725 | 11736 | 11 |
| pIVar14 | (register, 0x40d8, 8) | ? | — | 360 | 13437 | 13077 |
| pfVar13 | (unique, 0x23700, 8) | ? | — | 6008 | 13493 | 7485 |
| pfVar13 | (unique, 0x23700, 8) | ? | — | 6008 | 13260 | 7252 |
| pfVar13 | (register, 0x40c8, 8) | ? | — | 6008 | 13936 | 7928 |
| fVar16 | (register, 0x5000, 4) | ? | — | 325 | 11347 | 11022 |
| fVar16 | (register, 0x5000, 4) | ? | — | 254 | 6139 | 5885 |
| fVar16 | (register, 0x5000, 4) | ? | — | 3407 | 6139 | 2732 |
| fVar16 | (register, 0x5040, 4) | ? | — | 935 | 953 | 18 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1324 | 1342 | 18 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1732 | 1750 | 18 |
| fVar16 | (register, 0x5040, 4) | ? | — | 2140 | 2158 | 18 |
| fVar16 | (register, 0x5040, 4) | ? | — | 2646 | 2664 | 18 |
| fVar16 | (register, 0x5040, 4) | ? | — | 3051 | 3069 | 18 |
| fVar16 | (register, 0x5220, 4) | ? | — | 1143 | 1171 | 28 |
| fVar16 | (register, 0x5220, 4) | ? | — | 1532 | 1560 | 28 |
| fVar16 | (register, 0x5220, 4) | ? | — | 1940 | 1968 | 28 |
| fVar16 | (register, 0x5220, 4) | ? | — | 2354 | 2382 | 28 |
| fVar16 | (register, 0x5220, 4) | ? | — | 2853 | 2881 | 28 |
| fVar16 | (register, 0x5220, 4) | ? | — | 3262 | 3290 | 28 |
| local_b0 | (unique, 0x10000e01, 4) | ? | — | 11915 | 13458 | 1543 |
| local_b0 | (unique, 0x10000e47, 4) | ? | — | 11919 | 13474 | 1555 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11905 | 11905 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11905 | 11906 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11906 | 11946 | 40 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 578 | 11946 | 11368 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11907 | 11908 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11908 | 11943 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11909 | 11910 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11909 | 11943 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11910 | 11942 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11911 | 11912 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11912 | 11942 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11913 | 11942 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11913 | 11940 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11914 | 13458 | 1544 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11940 | 13458 | 1518 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11915 | 11916 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11916 | 11939 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11917 | 11939 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11917 | 11937 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11918 | 13474 | 1556 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11937 | 13474 | 1537 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11919 | 11920 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11920 | 11936 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11921 | 11936 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11921 | 11935 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11922 | 11935 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11923 | 11924 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11924 | 11934 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11925 | 11934 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11925 | 11926 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11926 | 11933 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11927 | 11928 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11928 | 11933 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11929 | 11933 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11929 | 11935 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11930 | 11935 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11935 | 11946 | 11 |
| pfVar15 | (unique, 0x23700, 8) | ? | — | 6017 | 13490 | 7473 |
| pfVar15 | (unique, 0x23700, 8) | ? | — | 6017 | 13257 | 7240 |
| pfVar15 | (register, 0x40e0, 8) | ? | — | 6017 | 13938 | 7921 |
| fVar18 | (register, 0x5040, 4) | ? | — | 242 | 13941 | 13699 |
| fVar18 | (register, 0x5040, 4) | ? | — | 208 | 242 | 34 |
| fVar18 | (register, 0x5240, 4) | ? | — | 568 | 615 | 47 |
| fVar17 | (register, 0x5040, 4) | ? | — | 116 | 3484 | 3368 |
| uVar20 | (register, 0x5040, 4) | ? | — | 13868 | 13959 | 91 |
| uVar19 | (register, 0x5040, 4) | ? | — | 13862 | 13951 | 89 |
| uVar22 | (register, 0x5040, 4) | ? | — | 13884 | 13977 | 93 |
| uVar21 | (register, 0x5040, 4) | ? | — | 13876 | 13968 | 92 |
| uVar24 | (register, 0x5040, 4) | ? | — | 13909 | 13995 | 86 |
| uVar23 | (register, 0x5040, 4) | ? | — | 13901 | 13986 | 85 |
| uVar26 | (register, 0x5044, 4) | ? | — | 13869 | 13960 | 91 |
| uVar25 | (register, 0x5044, 4) | ? | — | 13863 | 13952 | 89 |
| uVar28 | (register, 0x5044, 4) | ? | — | 13885 | 13978 | 93 |
| uVar27 | (register, 0x5044, 4) | ? | — | 13877 | 13969 | 92 |
| this_00 | (unique, 0x23700, 8) | ? | — | 859 | 13486 | 12627 |
| bVar2 | (unique, 0x10000569, 1) | ? | — | 12902 | 13450 | 548 |
| bVar2 | (unique, 0x1000056b, 1) | ? | — | 12904 | 13450 | 546 |
| bVar2 | (unique, 0x10000579, 1) | ? | — | 12915 | 13461 | 546 |
| bVar2 | (unique, 0x1000057b, 1) | ? | — | 12917 | 13461 | 544 |
| bVar2 | (unique, 0x10000589, 1) | ? | — | 12928 | 13477 | 549 |
| bVar2 | (unique, 0x1000058b, 1) | ? | — | 12930 | 13477 | 547 |
| bVar2 | (unique, 0x100005aa, 1) | ? | — | 12958 | 13485 | 527 |
| bVar2 | (unique, 0x100005ac, 1) | ? | — | 12960 | 13485 | 525 |
| bVar2 | (unique, 0x10000ddf, 1) | ? | — | 1271 | 13450 | 12179 |
| bVar2 | (unique, 0x10000e0d, 1) | ? | — | 1679 | 13461 | 11782 |
| bVar2 | (unique, 0x10000e53, 1) | ? | — | 12931 | 13477 | 546 |
| bVar2 | (unique, 0x10000e75, 1) | ? | — | 12961 | 13485 | 524 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4384 | 13502 | 9118 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4379 | 13514 | 9135 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4373 | 13528 | 9155 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4368 | 13545 | 9177 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4366 | 13564 | 9198 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4361 | 13591 | 9230 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4358 | 13610 | 9252 |
| pCVar1 | (unique, 0x1000186f, 8) | ? | — | 4358 | 13911 | 9553 |
| pCVar1 | (unique, 0x10001877, 8) | ? | — | 4358 | 13912 | 9554 |
| pCVar1 | (unique, 0x1000187f, 8) | ? | — | 4361 | 13913 | 9552 |
| pCVar1 | (unique, 0x10001887, 8) | ? | — | 4361 | 13914 | 9553 |
| pCVar1 | (unique, 0x1000188f, 8) | ? | — | 4366 | 13915 | 9549 |
| pCVar1 | (unique, 0x10001897, 8) | ? | — | 4366 | 13916 | 9550 |
| pCVar1 | (unique, 0x1000189f, 8) | ? | — | 4368 | 13917 | 9549 |
| pCVar1 | (unique, 0x100018a7, 8) | ? | — | 4368 | 13918 | 9550 |
| pCVar1 | (unique, 0x100018af, 8) | ? | — | 4373 | 13919 | 9546 |
| pCVar1 | (unique, 0x100018b7, 8) | ? | — | 4373 | 13920 | 9547 |
| pCVar1 | (unique, 0x100018bf, 8) | ? | — | 4379 | 13921 | 9542 |
| pCVar1 | (unique, 0x100018c7, 8) | ? | — | 4379 | 13922 | 9543 |
| pCVar1 | (unique, 0x100018cf, 8) | ? | — | 4384 | 13923 | 9539 |
| pCVar1 | (unique, 0x100018d7, 8) | ? | — | 4384 | 13924 | 9540 |
| pCVar4 | (register, 0x4008, 8) | ? | — | 5561 | 13948 | 8387 |
| pCVar4 | (register, 0x4008, 8) | ? | — | 5561 | 5563 | 2 |
| pCVar4 | (register, 0x4008, 8) | ? | — | 874 | 5561 | 4687 |
| pCVar4 | (register, 0x4008, 8) | ? | — | 236 | 13488 | 13252 |
| pCVar4 | (register, 0x4008, 8) | ? | — | 3405 | 13495 | 10090 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1647 | 13539 | 11892 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2055 | 13557 | 11502 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 5607 | 13585 | 7978 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2444 | 13578 | 11134 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2569 | 5607 | 3038 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2968 | 13604 | 10636 |
| pCVar3 | (unique, 0x10000dd6, 8) | ? | — | 3430 | 13448 | 10018 |
| pCVar3 | (unique, 0x10000de0, 8) | ? | — | 3425 | 13451 | 10026 |
| pCVar3 | (unique, 0x10000e26, 8) | ? | — | 3420 | 13467 | 10047 |
| pCVar3 | (unique, 0x10000e6c, 8) | ? | — | 3415 | 13483 | 10068 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 876 | 5519 | 4643 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 848 | 5519 | 4671 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 867 | 5519 | 4652 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 1260 | 5516 | 4256 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 1238 | 5516 | 4278 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 3429 | 13448 | 10019 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 1224 | 13448 | 12224 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 1668 | 5512 | 3844 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 1627 | 5512 | 3885 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 3424 | 13451 | 10027 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 1613 | 13451 | 11838 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 2076 | 5510 | 3434 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 2035 | 5510 | 3475 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 3419 | 13467 | 10048 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 2021 | 13467 | 11446 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 2587 | 5509 | 2922 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 2543 | 5509 | 2966 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 2562 | 5509 | 2947 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 2987 | 5505 | 2518 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 2948 | 5505 | 2557 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 3414 | 13483 | 10069 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 2934 | 13483 | 10549 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 441 | 5693 | 5252 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 643 | 5765 | 5122 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 825 | 5691 | 4866 |
| lVar6 | (register, 0x4048, 8) | ? | — | 441 | 5693 | 5252 |
| lVar6 | (register, 0x4048, 8) | ? | — | 377 | 5693 | 5316 |
| lVar6 | (register, 0x4048, 8) | ? | — | 825 | 5691 | 4866 |
| lVar6 | (register, 0x4048, 8) | ? | — | 760 | 5691 | 4931 |
| lVar6 | (register, 0x4050, 8) | ? | — | 566 | 5765 | 5199 |
| lVar6 | (register, 0x4050, 8) | ? | — | 546 | 5765 | 5219 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1015 | 5686 | 4671 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1199 | 5681 | 4482 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1404 | 5677 | 4273 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1588 | 5671 | 4083 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1812 | 5674 | 3862 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1996 | 5667 | 3671 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 2220 | 5669 | 3449 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 2410 | 5665 | 3255 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 2726 | 5660 | 2934 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 2909 | 5657 | 2748 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 3131 | 5655 | 2524 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 3318 | 5651 | 2333 |
| lVar5 | (register, 0x4040, 8) | ? | — | 361 | 845 | 484 |
| lVar5 | (register, 0x4048, 8) | ? | — | 1015 | 5686 | 4671 |
| lVar5 | (register, 0x4048, 8) | ? | — | 943 | 5686 | 4743 |
| lVar5 | (register, 0x4048, 8) | ? | — | 1141 | 5681 | 4540 |
| lVar5 | (register, 0x4048, 8) | ? | — | 1121 | 5681 | 4560 |
| lVar5 | (register, 0x4048, 8) | ? | — | 1404 | 5677 | 4273 |
| lVar5 | (register, 0x4048, 8) | ? | — | 1332 | 5677 | 4345 |
| lVar5 | (register, 0x4048, 8) | ? | — | 1530 | 5671 | 4141 |
| lVar5 | (register, 0x4048, 8) | ? | — | 1510 | 5671 | 4161 |
| lVar5 | (register, 0x4048, 8) | ? | — | 1812 | 5674 | 3862 |
| lVar5 | (register, 0x4048, 8) | ? | — | 1740 | 5674 | 3934 |
| lVar5 | (register, 0x4048, 8) | ? | — | 1938 | 5667 | 3729 |
| lVar5 | (register, 0x4048, 8) | ? | — | 1918 | 5667 | 3749 |
| lVar5 | (register, 0x4048, 8) | ? | — | 2220 | 5669 | 3449 |
| lVar5 | (register, 0x4048, 8) | ? | — | 2148 | 5669 | 3521 |
| lVar5 | (register, 0x4048, 8) | ? | — | 2352 | 5665 | 3313 |
| lVar5 | (register, 0x4048, 8) | ? | — | 2283 | 5665 | 3382 |
| lVar5 | (register, 0x4048, 8) | ? | — | 2726 | 5660 | 2934 |
| lVar5 | (register, 0x4048, 8) | ? | — | 2654 | 5660 | 3006 |
| lVar5 | (register, 0x4048, 8) | ? | — | 2851 | 5657 | 2806 |
| lVar5 | (register, 0x4048, 8) | ? | — | 2831 | 5657 | 2826 |
| lVar5 | (register, 0x4048, 8) | ? | — | 3131 | 5655 | 2524 |
| lVar5 | (register, 0x4048, 8) | ? | — | 3059 | 5655 | 2596 |
| lVar5 | (register, 0x4048, 8) | ? | — | 3260 | 5651 | 2391 |
| lVar5 | (register, 0x4048, 8) | ? | — | 3191 | 5651 | 2460 |
| pfVar8 | (unique, 0x23700, 8) | ? | — | 5772 | 13268 | 7496 |
| pfVar8 | (unique, 0x23700, 8) | ? | — | 5769 | 13281 | 7512 |
| pfVar8 | (unique, 0x23700, 8) | ? | — | 5763 | 13294 | 7531 |
| pfVar8 | (unique, 0x23700, 8) | ? | — | 5754 | 13318 | 7564 |
| pfVar8 | (unique, 0x23700, 8) | ? | — | 5751 | 13345 | 7594 |
| pfVar8 | (unique, 0x23700, 8) | ? | — | 5746 | 13370 | 7624 |
| pfVar8 | (unique, 0x23700, 8) | ? | — | 5737 | 13401 | 7664 |
| pfVar8 | (unique, 0x23700, 8) | ? | — | 5732 | 13425 | 7693 |
| pfVar8 | (unique, 0x100018e7, 8) | ? | — | 5732 | 13926 | 8194 |
| pfVar8 | (unique, 0x100018f7, 8) | ? | — | 5737 | 13928 | 8191 |
| pfVar8 | (unique, 0x1000190f, 8) | ? | — | 5746 | 13931 | 8185 |
| pfVar8 | (unique, 0x1000191f, 8) | ? | — | 5751 | 13933 | 8182 |
| pfVar8 | (unique, 0x10001927, 8) | ? | — | 5754 | 13934 | 8180 |
| pfVar8 | (unique, 0x10001937, 8) | ? | — | 5763 | 13936 | 8173 |
| pfVar8 | (unique, 0x1000193f, 8) | ? | — | 5769 | 13937 | 8168 |
| pfVar8 | (unique, 0x10001947, 8) | ? | — | 5772 | 13938 | 8166 |
| pfVar8 | (register, 0x4050, 8) | ? | — | 392 | 13268 | 12876 |
| pfVar8 | (register, 0x4050, 8) | ? | — | 775 | 13281 | 12506 |
| pfVar8 | (register, 0x4050, 8) | ? | — | 963 | 13294 | 12331 |
| pfVar8 | (register, 0x4050, 8) | ? | — | 1352 | 13318 | 11966 |
| pfVar8 | (register, 0x4050, 8) | ? | — | 1760 | 13345 | 11585 |
| pfVar8 | (register, 0x4050, 8) | ? | — | 2168 | 13370 | 11202 |
| pfVar8 | (register, 0x4050, 8) | ? | — | 2674 | 13401 | 10727 |
| pfVar8 | (register, 0x4050, 8) | ? | — | 3079 | 13425 | 10346 |
| pIVar7 | (register, 0x4048, 8) | ? | — | 2264 | 13447 | 11183 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 5979 | 13616 | 7637 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 5979 | 13258 | 7279 |
| pRVar10 | (register, 0x40a0, 8) | ? | — | 5979 | 13939 | 7960 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 5830 | 13277 | 7447 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 5758 | 13303 | 7545 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 5748 | 13327 | 7579 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 5744 | 13354 | 7610 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 5742 | 13379 | 7637 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 5734 | 13409 | 7675 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 5728 | 13433 | 7705 |
| pRVar9 | (unique, 0x100018df, 8) | ? | — | 5728 | 13925 | 8197 |
| pRVar9 | (unique, 0x100018ef, 8) | ? | — | 5734 | 13927 | 8193 |
| pRVar9 | (unique, 0x100018ff, 8) | ? | — | 5742 | 13929 | 8187 |
| pRVar9 | (unique, 0x10001907, 8) | ? | — | 5744 | 13930 | 8186 |
| pRVar9 | (unique, 0x10001917, 8) | ? | — | 5748 | 13932 | 8184 |
| pRVar9 | (unique, 0x1000192f, 8) | ? | — | 5758 | 13935 | 8177 |
| pRVar9 | (unique, 0x1000194f, 8) | ? | — | 5830 | 13939 | 8109 |
| pRVar9 | (register, 0x4050, 8) | ? | — | 1136 | 13303 | 12167 |
| pRVar9 | (register, 0x4050, 8) | ? | — | 1525 | 13327 | 11802 |
| pRVar9 | (register, 0x4050, 8) | ? | — | 1933 | 13354 | 11421 |
| pRVar9 | (register, 0x4050, 8) | ? | — | 2347 | 13379 | 11032 |
| pRVar9 | (register, 0x4050, 8) | ? | — | 2846 | 13409 | 10563 |
| pRVar9 | (register, 0x4050, 8) | ? | — | 3255 | 13433 | 10178 |
| pRVar9 | (register, 0x4058, 8) | ? | — | 561 | 13277 | 12716 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 288 | 6005 | 5717 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 3381 | 6005 | 2624 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 567 | 6005 | 5438 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 3348 | 6003 | 2655 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 3348 | 13446 | 10098 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 271 | 6003 | 5732 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar32 | (unique, 0x10000546, 4) | 0x7d4c80 | FLOAT_MULT@0x7d4c88 |
| local_c0 | (unique, 0x10000df9, 4) | 0x7d50e8 | INDIRECT@0x7d50f0, MULTIEQUAL@0x7d5104 |
| local_c0 | (unique, 0x10000e3f, 4) | 0x7d5264 | INDIRECT@0x7d526c, MULTIEQUAL@0x7d5280 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x7d4cd4 | INDIRECT@0x7d4e20, MULTIEQUAL@0x7d4e48, MULTIEQUAL@0x7d5718, MULTIEQUAL@0x7d5718 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x7d4e48 | INDIRECT@0x7d4e48 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x7d4f98 | INDIRECT@0x7d4fb0 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x7d50e0 | MULTIEQUAL@0x7d50e8 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x7d5104 | INDIRECT@0x7d512c |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x7d525c | MULTIEQUAL@0x7d5264 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x7d5280 | INDIRECT@0x7d52a8 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x7d545c | INDIRECT@0x7d5470 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x7d55bc | INDIRECT@0x7d55e8 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x7d5718 | MULTIEQUAL@0x7d4cd4 |
| local_d0 | (unique, 0x10000de9, 8) | 0x7d50e8 | INDIRECT@0x7d50f0 |
| local_d0 | (unique, 0x10000e2f, 8) | 0x7d5264 | INDIRECT@0x7d526c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7d4cd4 | INDIRECT@0x7d4e20, MULTIEQUAL@0x7d4e48, MULTIEQUAL@0x7d5718, MULTIEQUAL@0x7d5718 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7d4e48 | INDIRECT@0x7d4e48 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7d4f98 | INDIRECT@0x7d4fb0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7d50e0 | MULTIEQUAL@0x7d50e8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7d525c | MULTIEQUAL@0x7d5264 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7d5718 | MULTIEQUAL@0x7d4cd4 |
| pfVar13 | (register, 0x40c8, 8) | 0x7d4cd4 | COPY@0x7d4ea0, COPY@0x7d500c, COPY@0x7d5188, COPY@0x7d5304, COPY@0x7d54c8, COPY@0x7d564... |
| fVar16 | (register, 0x5000, 4) | 0x7d4cd4 | FLOAT_SUB@0x7d4cdc, FLOAT_LESS@0x7d4d9c |
| local_b0 | (unique, 0x10000e01, 4) | 0x7d50e8 | INDIRECT@0x7d50f0, MULTIEQUAL@0x7d5104 |
| local_b0 | (unique, 0x10000e47, 4) | 0x7d5264 | INDIRECT@0x7d526c, MULTIEQUAL@0x7d5280 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d4cd4 | FLOAT_MULT@0x7d4d8c, INDIRECT@0x7d4e20, MULTIEQUAL@0x7d4e48, MULTIEQUAL@0x7d5718, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d4e48 | INDIRECT@0x7d4e48 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d4f98 | INDIRECT@0x7d4fb0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d50e0 | MULTIEQUAL@0x7d50e8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d5104 | INDIRECT@0x7d512c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d525c | MULTIEQUAL@0x7d5264 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d5280 | INDIRECT@0x7d52a8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d545c | INDIRECT@0x7d5470 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d55bc | INDIRECT@0x7d55e8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d5718 | MULTIEQUAL@0x7d4cd4 |
| pfVar15 | (register, 0x40e0, 8) | 0x7d4cd4 | COPY@0x7d4d0c, COPY@0x7d4de0, PTRADD@0x7d4cb4 |
| bVar2 | (unique, 0x10000ddf, 1) | 0x7d4f7c | CBRANCH@0x7d4fbc |
| bVar2 | (unique, 0x10000e0d, 1) | 0x7d50e8 | CBRANCH@0x7d5138 |
| bVar2 | (unique, 0x10000e53, 1) | 0x7d5264 | BOOL_NEGATE@0x7d52b4 |
| bVar2 | (unique, 0x10000e75, 1) | 0x7d55a0 | BOOL_NEGATE@0x7d55f4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7d4d68 | PTRSUB@0x7d4d6c, PTRSUB@0x7d4d6c, PTRSUB@0x7d4d70 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7d4f08 | PTRSUB@0x7d4f0c, PTRSUB@0x7d4f0c, PTRSUB@0x7d4f10 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7d5074 | PTRSUB@0x7d5078, PTRSUB@0x7d5078, PTRSUB@0x7d507c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7d51f0 | PTRSUB@0x7d51f4, PTRSUB@0x7d51f4, PTRSUB@0x7d51f8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7d5380 | PTRSUB@0x7d5384, PTRSUB@0x7d5384, PTRSUB@0x7d5388 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7d552c | PTRSUB@0x7d5530, PTRSUB@0x7d5530, PTRSUB@0x7d5534 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7d56b8 | PTRSUB@0x7d56bc, PTRSUB@0x7d56bc, PTRSUB@0x7d56c0 |
| pCVar4 | (register, 0x4008, 8) | 0x7d4e48 | CAST@0x7d4e48 |
| pCVar4 | (register, 0x4008, 8) | 0x7d4cd4 | MULTIEQUAL@0x7d4e48 |
| pCVar4 | (register, 0x4040, 8) | 0x7d545c | PTRSUB@0x7d545c, PTRSUB@0x7d5460 |
| pCVar3 | (unique, 0x10000dd6, 8) | 0x7d4f7c | INT_EQUAL@0x7d4f7c, MULTIEQUAL@0x7d4f98 |
| pCVar3 | (unique, 0x10000de0, 8) | 0x7d50e8 | INT_EQUAL@0x7d50e8, MULTIEQUAL@0x7d5104 |
| pCVar3 | (unique, 0x10000e26, 8) | 0x7d5264 | INT_EQUAL@0x7d5264, MULTIEQUAL@0x7d5280 |
| pCVar3 | (unique, 0x10000e6c, 8) | 0x7d55a0 | INT_EQUAL@0x7d55a0, MULTIEQUAL@0x7d55bc |
| pCVar3 | (register, 0x4000, 8) | 0x7d4e48 | CALL@0x7d4e48 |
| pCVar3 | (register, 0x4000, 8) | 0x7d4f98 | CALL@0x7d4fb0 |
| pCVar3 | (register, 0x4000, 8) | 0x7d5104 | CALL@0x7d512c |
| pCVar3 | (register, 0x4000, 8) | 0x7d5280 | CALL@0x7d52a8 |
| pCVar3 | (register, 0x4000, 8) | 0x7d545c | CALL@0x7d5470 |
| pCVar3 | (register, 0x4000, 8) | 0x7d55bc | CALL@0x7d55e8 |
| lVar6 | (register, 0x4048, 8) | 0x7d4d10 | INT_ADD@0x7d4d30 |
| lVar6 | (register, 0x4048, 8) | 0x7d4de4 | INT_ADD@0x7d4e04 |
| lVar6 | (register, 0x4050, 8) | 0x7d4d7c | INT_MULT@0x7d4d84, INT_ADD@0x7d4dc0 |
| lVar5 | (register, 0x4048, 8) | 0x7d4ea4 | INT_ADD@0x7d4ecc |
| lVar5 | (register, 0x4048, 8) | 0x7d4f1c | INT_MULT@0x7d4f24, INT_ADD@0x7d4f54 |
| lVar5 | (register, 0x4048, 8) | 0x7d5010 | INT_ADD@0x7d5038 |
| lVar5 | (register, 0x4048, 8) | 0x7d5088 | INT_MULT@0x7d5090, INT_ADD@0x7d50c0 |
| lVar5 | (register, 0x4048, 8) | 0x7d518c | INT_ADD@0x7d51b4 |
| lVar5 | (register, 0x4048, 8) | 0x7d5204 | INT_MULT@0x7d520c, INT_ADD@0x7d523c |
| lVar5 | (register, 0x4048, 8) | 0x7d5308 | INT_ADD@0x7d5330 |
| lVar5 | (register, 0x4048, 8) | 0x7d5390 | INT_MULT@0x7d5398, INT_ADD@0x7d53c8 |
| lVar5 | (register, 0x4048, 8) | 0x7d54cc | INT_ADD@0x7d54f4 |
| lVar5 | (register, 0x4048, 8) | 0x7d5540 | INT_MULT@0x7d5548, INT_ADD@0x7d5578 |
| lVar5 | (register, 0x4048, 8) | 0x7d5648 | INT_ADD@0x7d5670 |
| lVar5 | (register, 0x4048, 8) | 0x7d56c8 | INT_MULT@0x7d56d0, INT_ADD@0x7d5700 |
| pfVar8 | (register, 0x4050, 8) | 0x7d4d10 | PTRADD@0x7d4d10, PTRADD@0x7d4d10, LOAD@0x7d4d14, PTRADD@0x7d4d14, PTRADD@0x7d4d38 |
| pfVar8 | (register, 0x4050, 8) | 0x7d4de4 | PTRADD@0x7d4de4, PTRADD@0x7d4de4, LOAD@0x7d4de8, PTRADD@0x7d4de8, PTRADD@0x7d4e0c |
| pfVar8 | (register, 0x4050, 8) | 0x7d4ea4 | LOAD@0x7d4ea4, PTRADD@0x7d4ea8, PTRADD@0x7d4eac, PTRADD@0x7d4ed4 |
| pfVar8 | (register, 0x4050, 8) | 0x7d5010 | LOAD@0x7d5010, PTRADD@0x7d5014, PTRADD@0x7d5018, PTRADD@0x7d5040 |
| pfVar8 | (register, 0x4050, 8) | 0x7d518c | LOAD@0x7d518c, PTRADD@0x7d5190, PTRADD@0x7d5194, PTRADD@0x7d51bc |
| pfVar8 | (register, 0x4050, 8) | 0x7d5308 | LOAD@0x7d5308, PTRADD@0x7d530c, PTRADD@0x7d5310, PTRADD@0x7d5338 |
| pfVar8 | (register, 0x4050, 8) | 0x7d54cc | LOAD@0x7d54cc, PTRADD@0x7d54d0, PTRADD@0x7d54d4, PTRADD@0x7d54fc |
| pfVar8 | (register, 0x4050, 8) | 0x7d5648 | LOAD@0x7d5648, PTRADD@0x7d564c, PTRADD@0x7d5650, PTRADD@0x7d5678 |
| pRVar10 | (register, 0x40a0, 8) | 0x7d4cd4 | COPY@0x7d4d78, COPY@0x7d4f18, COPY@0x7d5084, COPY@0x7d5200, COPY@0x7d538c, COPY@0x7d553... |
| pRVar9 | (register, 0x4050, 8) | 0x7d4f1c | PTRADD@0x7d4f1c, PTRADD@0x7d4f1c, LOAD@0x7d4f20, PTRADD@0x7d4f5c |
| pRVar9 | (register, 0x4050, 8) | 0x7d5088 | PTRADD@0x7d5088, PTRADD@0x7d5088, LOAD@0x7d508c, PTRADD@0x7d50c8 |
| pRVar9 | (register, 0x4050, 8) | 0x7d5204 | PTRADD@0x7d5204, PTRADD@0x7d5204, LOAD@0x7d5208, PTRADD@0x7d5244 |
| pRVar9 | (register, 0x4050, 8) | 0x7d5390 | PTRADD@0x7d5390, PTRADD@0x7d5390, LOAD@0x7d5394, PTRADD@0x7d53d0 |
| pRVar9 | (register, 0x4050, 8) | 0x7d5540 | PTRADD@0x7d5540, PTRADD@0x7d5540, LOAD@0x7d5544, PTRADD@0x7d5580 |
| pRVar9 | (register, 0x4050, 8) | 0x7d56c8 | PTRADD@0x7d56c8, PTRADD@0x7d56c8, LOAD@0x7d56cc, PTRADD@0x7d5708 |
| pRVar9 | (register, 0x4058, 8) | 0x7d4d7c | PTRADD@0x7d4d7c, PTRADD@0x7d4d7c, LOAD@0x7d4d80, PTRADD@0x7d4dc8 |
| lVar12 | (register, 0x40c0, 8) | 0x7d4cd4 | INT_ADD@0x7d4d84, INT_ADD@0x7d4f24, INT_ADD@0x7d5090, INT_ADD@0x7d520c, INT_ADD@0x7d539... |
| lVar11 | (register, 0x40b8, 8) | 0x7d4cd4 | PTRADD@0x7d4cd8, PTRADD@0x7d4cf4, PTRADD@0x7d4d44, PTRADD@0x7d4ee4, PTRADD@0x7d5050, PT... |

### SSA Def-Use Graph

Nodes: 362 | Edges: 1025

## Decompiler AST

Nodes: 3683 | Edges: 3682

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d4b80 | — |
| block_1 | BlockNode | B1 | 0x7d4bcc | — |
| block_2 | BlockNode | B2 | 0x7d4bf0 | — |
| block_3 | BlockNode | B3 | 0x7d4bfc | — |
| block_4 | BlockNode | B4 | 0x7d4c7c | — |
| block_5 | BlockNode | B5 | 0x7d4c80 | — |
| block_6 | BlockNode | B6 | 0x7d4cd4 | — |
| block_7 | BlockNode | B7 | 0x7d4cf0 | — |
| block_8 | BlockNode | B8 | 0x7d4d08 | — |
| block_9 | BlockNode | B9 | 0x7d4d10 | — |
| block_10 | BlockNode | B10 | 0x7d4d30 | — |
| block_11 | BlockNode | B11 | 0x7d4d40 | — |
| block_12 | BlockNode | B12 | 0x7d572c | — |
| block_13 | BlockNode | B13 | 0x7d4d50 | — |
| block_14 | BlockNode | B14 | 0x7d4d68 | — |
| block_15 | BlockNode | B15 | 0x7d4d68 | — |
| block_16 | BlockNode | B16 | 0x7d4d7c | — |
| block_17 | BlockNode | B17 | 0x7d4da4 | — |
| block_18 | BlockNode | B18 | 0x7d4dd4 | — |
| block_19 | BlockNode | B19 | 0x7d4ddc | — |
| block_20 | BlockNode | B20 | 0x7d4de4 | — |
| block_21 | BlockNode | B21 | 0x7d4e04 | — |
| block_22 | BlockNode | B22 | 0x7d4e14 | — |
| block_23 | BlockNode | B23 | 0x7d4e1c | — |
| block_24 | BlockNode | B24 | 0x7d4e48 | — |
| block_25 | BlockNode | B25 | 0x7d4e70 | — |
| block_26 | BlockNode | B26 | 0x7d4e7c | — |
| block_27 | BlockNode | B27 | 0x7d4ea4 | — |
| block_28 | BlockNode | B28 | 0x7d4ecc | — |
| block_29 | BlockNode | B29 | 0x7d4edc | — |
| block_30 | BlockNode | B30 | 0x7d4ef0 | — |
| block_31 | BlockNode | B31 | 0x7d4f08 | — |
| block_32 | BlockNode | B32 | 0x7d4f08 | — |
| block_33 | BlockNode | B33 | 0x7d4f1c | — |
| block_34 | BlockNode | B34 | 0x7d4f74 | — |
| block_35 | BlockNode | B35 | 0x7d4f54 | — |
| block_36 | BlockNode | B36 | 0x7d4f64 | — |
| block_37 | BlockNode | B37 | 0x7d4f7c | — |
| block_38 | BlockNode | B38 | 0x7d4f80 | — |
| block_39 | BlockNode | B39 | 0x7d4f98 | — |
| block_40 | BlockNode | B40 | 0x7d4fc0 | — |
| block_41 | BlockNode | B41 | 0x7d4fdc | — |
| block_42 | BlockNode | B42 | 0x7d4fe8 | — |
| block_43 | BlockNode | B43 | 0x7d5010 | — |
| block_44 | BlockNode | B44 | 0x7d5038 | — |
| block_45 | BlockNode | B45 | 0x7d5048 | — |
| block_46 | BlockNode | B46 | 0x7d505c | — |
| block_47 | BlockNode | B47 | 0x7d5074 | — |
| block_48 | BlockNode | B48 | 0x7d5074 | — |
| block_49 | BlockNode | B49 | 0x7d5088 | — |
| block_50 | BlockNode | B50 | 0x7d50e0 | — |
| block_51 | BlockNode | B51 | 0x7d50c0 | — |
| block_52 | BlockNode | B52 | 0x7d50d0 | — |
| block_53 | BlockNode | B53 | 0x7d50e8 | — |
| block_54 | BlockNode | B54 | 0x7d50ec | — |
| block_55 | BlockNode | B55 | 0x7d5104 | — |
| block_56 | BlockNode | B56 | 0x7d513c | — |
| block_57 | BlockNode | B57 | 0x7d5158 | — |
| block_58 | BlockNode | B58 | 0x7d5164 | — |
| block_59 | BlockNode | B59 | 0x7d518c | — |
| block_60 | BlockNode | B60 | 0x7d51b4 | — |
| block_61 | BlockNode | B61 | 0x7d51c4 | — |
| block_62 | BlockNode | B62 | 0x7d51d8 | — |
| block_63 | BlockNode | B63 | 0x7d51f0 | — |
| block_64 | BlockNode | B64 | 0x7d51f0 | — |
| block_65 | BlockNode | B65 | 0x7d5204 | — |
| block_66 | BlockNode | B66 | 0x7d525c | — |
| block_67 | BlockNode | B67 | 0x7d523c | — |
| block_68 | BlockNode | B68 | 0x7d524c | — |
| block_69 | BlockNode | B69 | 0x7d5264 | — |
| block_70 | BlockNode | B70 | 0x7d5268 | — |
| block_71 | BlockNode | B71 | 0x7d5280 | — |
| block_72 | BlockNode | B72 | 0x7d52b8 | — |
| block_73 | BlockNode | B73 | 0x7d52d4 | — |
| block_74 | BlockNode | B74 | 0x7d52e0 | — |
| block_75 | BlockNode | B75 | 0x7d5308 | — |
| block_76 | BlockNode | B76 | 0x7d5330 | — |
| block_77 | BlockNode | B77 | 0x7d5340 | — |
| block_78 | BlockNode | B78 | 0x7d5360 | — |
| block_79 | BlockNode | B79 | 0x7d5380 | — |
| block_80 | BlockNode | B80 | 0x7d5380 | — |
| block_81 | BlockNode | B81 | 0x7d5390 | — |
| block_82 | BlockNode | B82 | 0x7d53c8 | — |
| block_83 | BlockNode | B83 | 0x7d53d8 | — |
| block_84 | BlockNode | B84 | 0x7d5400 | — |
| block_85 | BlockNode | B85 | 0x7d5414 | — |
| block_86 | BlockNode | B86 | 0x7d572c | — |
| block_87 | BlockNode | B87 | 0x7d5428 | — |
| block_88 | BlockNode | B88 | 0x7d5430 | — |
| block_89 | BlockNode | B89 | 0x7d545c | — |
| block_90 | BlockNode | B90 | 0x7d5498 | — |
| block_91 | BlockNode | B91 | 0x7d54a4 | — |
| block_92 | BlockNode | B92 | 0x7d54cc | — |
| block_93 | BlockNode | B93 | 0x7d54f4 | — |
| block_94 | BlockNode | B94 | 0x7d5504 | — |
| block_95 | BlockNode | B95 | 0x7d5514 | — |
| block_96 | BlockNode | B96 | 0x7d552c | — |
| block_97 | BlockNode | B97 | 0x7d552c | — |
| block_98 | BlockNode | B98 | 0x7d5540 | — |
| block_99 | BlockNode | B99 | 0x7d5598 | — |
| block_100 | BlockNode | B100 | 0x7d5578 | — |
| block_101 | BlockNode | B101 | 0x7d5588 | — |
| block_102 | BlockNode | B102 | 0x7d55a0 | — |
| block_103 | BlockNode | B103 | 0x7d55a4 | — |
| block_104 | BlockNode | B104 | 0x7d55bc | — |
| block_105 | BlockNode | B105 | 0x7d55f8 | — |
| block_106 | BlockNode | B106 | 0x7d5614 | — |
| block_107 | BlockNode | B107 | 0x7d5620 | — |
| block_108 | BlockNode | B108 | 0x7d5648 | — |
| block_109 | BlockNode | B109 | 0x7d5670 | — |
| block_110 | BlockNode | B110 | 0x7d5680 | — |
| block_111 | BlockNode | B111 | 0x7d572c | — |
| block_112 | BlockNode | B112 | 0x7d5690 | — |
| block_113 | BlockNode | B113 | 0x7d56b8 | — |
| block_114 | BlockNode | B114 | 0x7d56b8 | — |
| block_115 | BlockNode | B115 | 0x7d56c8 | — |
| block_116 | BlockNode | B116 | 0x7d5700 | — |
| block_117 | BlockNode | B117 | 0x7d572c | — |
| block_118 | BlockNode | B118 | 0x7d4dc0 | — |
| block_119 | BlockNode | B119 | 0x7d572c | — |
| block_120 | BlockNode | B120 | 0x7d5718 | — |
| block_121 | BlockNode | B121 | 0x7d5728 | — |
| block_122 | BlockNode | B122 | 0x7d4ca8 | — |
| block_123 | BlockNode | B123 | 0x7d5728 | — |
| stmt_0 | StmtNode | assignment | 0x7d4bb0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7d4bb8 | 1 |
| expr_3 | ExprNode | None (ram, 0x331810, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d4bb8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x43, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d4bb8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x43, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d4bb8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x43, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d4bb8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x43, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d4bb8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x43, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d4bb8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x43, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d4bb8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x43, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d4bb8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x43, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d4bb8 | 10 |
| expr_21 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x43, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d4bb8 | 11 |
| expr_23 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x43, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d4bb8 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x43, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d4bb8 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x43, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d4bb8 | 14 |
| expr_29 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4), (const, 0x43, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d4bc8 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (ram, 0xde9ae0, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7d4bc8 | 16 |
| expr_33 | ExprNode | None (ram, 0x7d5728, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d4bd4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_36 | StmtNode | call | 0x7d4bdc | 18 |
| expr_37 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x1000066e, 8), (unique, 0x2... | — | — |
| stmt_38 | StmtNode | assignment | 0x7d4bdc | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d4bdc | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d4bdc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x5e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d4bdc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x5e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d4bdc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x5e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d4bdc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x5e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d4bdc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d4bdc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x5e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d4bdc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x5e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d4bdc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x5e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d4bdc | 29 |
| expr_59 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x5e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d4bdc | 30 |
| expr_61 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d4bdc | 31 |
| expr_63 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d4bdc | 32 |
| expr_65 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d4bdc | 33 |
| expr_67 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4), (const, 0x5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d4bdc | 34 |
| expr_69 | ExprNode | (unique, 0x10000666, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d4bdc | 35 |
| expr_71 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x10000666, 8), (const, 0xa10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d4bec | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7d4bec | 37 |
| expr_75 | ExprNode | None (ram, 0x7d5728, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d4bf8 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xde9ae0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7d4bf8 | 39 |
| expr_79 | ExprNode | None (ram, 0x7d5728, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | load | 0x7d4c14 | 40 |
| expr_81 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d4c14 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d4c14 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d4c2c | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d4c30 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (const, 0x428c0000, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d4c3c | 45 |
| expr_91 | ExprNode | (unique, 0x1000077e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d4c3c | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000077e, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d4c44 | 47 |
| expr_95 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d4c48 | 48 |
| expr_97 | ExprNode | (register, 0x50a0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d4c4c | 49 |
| expr_99 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d4c50 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_102 | StmtNode | load | 0x7d4c58 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d4c58 | 52 |
| expr_105 | ExprNode | (unique, 0x100005e6, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d4c58 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005e6, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | assignment | 0x7d4c5c | 54 |
| expr_109 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d4c64 | 55 |
| expr_111 | ExprNode | (register, 0x5160, 4) (unique, 0x10000152, 4), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d4c64 | 56 |
| expr_113 | ExprNode | (unique, 0x10000152, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_114 | StmtNode | load | 0x7d4c68 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d4c68 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d4c6c | 59 |
| expr_119 | ExprNode | (unique, 0x10000296, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d4c70 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | load | 0x7d4c78 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d4c78 | 62 |
| expr_125 | ExprNode | (unique, 0x10000e86, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d4c78 | 63 |
| expr_127 | ExprNode | (unique, 0x1000126f, 8) (unique, 0x10000e86, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d4c78 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000126f, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d4c7c | 65 |
| expr_131 | ExprNode | (unique, 0x177b00, 1) (unique, 0x10000296, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x7d4c7c | 66 |
| expr_133 | ExprNode | None (ram, 0x7d4c80, 1), (unique, 0x177b00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d4c7c | 67 |
| expr_135 | ExprNode | (unique, 0x10001957, 4) (unique, 0x10000296, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d4c7c | 68 |
| expr_137 | ExprNode | (unique, 0x1000195b, 4) (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d4c80 | 69 |
| expr_139 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d4c80 | 70 |
| expr_141 | ExprNode | (unique, 0x10000546, 4) (unique, 0x10001957, 4), (unique, 0x1000195b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d4c88 | 71 |
| expr_143 | ExprNode | (unique, 0x100002a2, 4) (unique, 0x10000546, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d4c8c | 72 |
| expr_145 | ExprNode | (unique, 0x100006d6, 8) (const, 0x0, 8), (const, 0xde8810, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d4c8c | 73 |
| expr_147 | ExprNode | (unique, 0x100007a6, 8) (unique, 0x100006d6, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d4c8c | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007a6, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d4c90 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (const, 0xde88b0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d4c94 | 76 |
| expr_153 | ExprNode | (unique, 0x10000756, 8) (const, 0x0, 8), (const, 0xde8810, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d4c94 | 77 |
| expr_155 | ExprNode | (unique, 0x100007b6, 8) (unique, 0x10000756, 8), (const, 0x7c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d4c94 | 78 |
| expr_157 | ExprNode | (unique, 0x10000e9e, 8) (unique, 0x100007b6, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d4c94 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000e9e, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d4c98 | 80 |
| expr_161 | ExprNode | (unique, 0x100006de, 8) (const, 0x0, 8), (const, 0xde8810, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d4c98 | 81 |
| expr_163 | ExprNode | (unique, 0x100007c6, 8) (unique, 0x100006de, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d4c98 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007c6, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d4c9c | 83 |
| expr_167 | ExprNode | (register, 0x51a0, 4) (unique, 0x100002a2, 4), (const, 0x3f666666, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x7d4ca4 | 84 |
| expr_169 | ExprNode | None (ram, 0x7d4cd0, 1) | — | — |
| stmt_170 | StmtNode | load | 0x7d4cac | 85 |
| expr_171 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d4cac | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d4cac | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d4cb4 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x2b, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d4cb8 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0xac, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d4cbc | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x2b, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | load | 0x7d4cc0 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d4cc0 | 92 |
| expr_185 | ExprNode | (unique, 0x100005ee, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d4cc0 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005ee, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_188 | StmtNode | assignment | 0x7d4cc4 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x2b, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7d4cc8 | 95 |
| expr_191 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d4cc8 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7d4ccc | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d4ccc | 98 |
| expr_197 | ExprNode | (unique, 0x10000ebe, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d4ccc | 99 |
| expr_199 | ExprNode | (unique, 0x10001287, 8) (unique, 0x10000ebe, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d4ccc | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001287, 8), (const, 0xc, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d4cd4 | 101 |
| expr_203 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d4cd4 | 102 |
| expr_205 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d4cd4 | 103 |
| expr_207 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d4cd4 | 104 |
| expr_209 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d4cd4 | 105 |
| expr_211 | ExprNode | (register, 0x40c8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d4cd4 | 106 |
| expr_213 | ExprNode | (register, 0x40e0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d4cd4 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d4cd4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x7d4cd4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x7d4cd4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x7d4cd4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x7d4cd4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x7d4cd4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x7d4cd4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x7d4cd4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x7d4cd4 | 116 |
| expr_233 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d4cd4 | 117 |
| expr_235 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d4cd4 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d4cd4 | 119 |
| expr_239 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d4cd4 | 120 |
| expr_241 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | — | — |
| stmt_242 | StmtNode | load | 0x7d4cd8 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d4cd8 | 122 |
| expr_245 | ExprNode | (unique, 0x100006e6, 8) (const, 0x0, 8), (const, 0xde8810, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d4cd8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000d66, 8) (unique, 0x100006e6, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_248 | StmtNode | assignment | 0x7d4cd8 | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000d66, 8), (const, 0x78, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d4cdc | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d4ce4 | 126 |
| expr_253 | ExprNode | (unique, 0x100002aa, 4) (unique, 0x10000166, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d4ce4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000166, 4) (register, 0x5020, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d4cec | 128 |
| expr_257 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100002aa, 4), (register, 0x5040, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x7d4cec | 129 |
| expr_259 | ExprNode | None (ram, 0x7d5718, 1), (unique, 0x2b00, 1) | — | — |
| stmt_260 | StmtNode | load | 0x7d4cf4 | 130 |
| expr_261 | ExprNode | (unique, 0x4b500, 1) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d4cf4 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (unique, 0x4b500, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d4cf4 | 132 |
| expr_265 | ExprNode | (unique, 0x100006f6, 8) (const, 0x0, 8), (const, 0xde8810, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d4cf4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000d76, 8) (unique, 0x100006f6, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_268 | StmtNode | assignment | 0x7d4cf4 | 134 |
| expr_269 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000d76, 8), (const, 0x7a, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d4d04 | 135 |
| expr_271 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x7d4d04 | 136 |
| expr_273 | ExprNode | None (ram, 0x7d4d40, 1), (unique, 0x2400, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d4d08 | 137 |
| expr_275 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d4d0c | 138 |
| expr_277 | ExprNode | (unique, 0x10001947, 8) (register, 0x40e0, 8) | — | — |
| stmt_278 | StmtNode | load | 0x7d4d10 | 139 |
| expr_279 | ExprNode | (unique, 0x100002ae, 4) (const, 0x1b1, 4), (unique, 0x10000ece, 8) | — | — |
| stmt_280 | StmtNode | load | 0x7d4d10 | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d4d10 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d4d10 | 142 |
| expr_285 | ExprNode | (register, 0x4050, 8) (unique, 0x10001947, 8), (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d4d10 | 143 |
| expr_287 | ExprNode | (unique, 0x1000195f, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_288 | StmtNode | assignment | 0x7d4d10 | 144 |
| expr_289 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_290 | StmtNode | assignment | 0x7d4d10 | 145 |
| expr_291 | ExprNode | (unique, 0x10000ece, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d4d10 | 146 |
| expr_293 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000195f, 8) | — | — |
| stmt_294 | StmtNode | load | 0x7d4d14 | 147 |
| expr_295 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_296 | StmtNode | load | 0x7d4d14 | 148 |
| expr_297 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d4d14 | 149 |
| expr_299 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d4d18 | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x5040, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d4d1c | 151 |
| expr_303 | ExprNode | (unique, 0x100002b2, 4) (register, 0x5140, 4), (unique, 0x100002ae, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d4d20 | 152 |
| expr_305 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d4d24 | 153 |
| expr_307 | ExprNode | (unique, 0x199c00, 4) (unique, 0x100002b2, 4), (register, 0x5080, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d4d24 | 154 |
| expr_309 | ExprNode | (unique, 0x100002b6, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d4d28 | 155 |
| expr_311 | ExprNode | (register, 0x100, 1) (unique, 0x100002b6, 4), (register, 0x51a0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x7d4d2c | 156 |
| expr_313 | ExprNode | None (ram, 0x7d4dd4, 1), (register, 0x100, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d4d30 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d4d38 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d4d3c | 159 |
| expr_319 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x7d4d3c | 160 |
| expr_321 | ExprNode | None (ram, 0x7d4d10, 1), (unique, 0x2400, 1) | — | — |
| stmt_322 | StmtNode | load | 0x7d4d44 | 161 |
| expr_323 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d4d44 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d4d44 | 163 |
| expr_327 | ExprNode | (unique, 0x10000706, 8) (const, 0x0, 8), (const, 0xde8810, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d4d44 | 164 |
| expr_329 | ExprNode | (unique, 0x10000d86, 8) (unique, 0x10000706, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_330 | StmtNode | assignment | 0x7d4d44 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000d86, 8), (const, 0x7b, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d4d4c | 166 |
| expr_333 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x7d4d4c | 167 |
| expr_335 | ExprNode | None (ram, 0x7d575c, 1), (unique, 0x2400, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d4d54 | 168 |
| expr_337 | ExprNode | (unique, 0x1000062e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d4d54 | 169 |
| expr_339 | ExprNode | (unique, 0x10000846, 8) (unique, 0x1000062e, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d4d54 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000846, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d4d60 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d4d64 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x7d4d68 | 173 |
| expr_347 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d4d68 | 174 |
| expr_349 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100018cf, 8), (unique, 0x100018d7, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d4d68 | 175 |
| expr_351 | ExprNode | (unique, 0x100018cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d4d68 | 176 |
| expr_353 | ExprNode | (unique, 0x100018d7, 8) (unique, 0x10001967, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d4d68 | 177 |
| expr_355 | ExprNode | (unique, 0x10001967, 8) (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | load | 0x7d4d6c | 178 |
| expr_357 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100014df, 8) | — | — |
| stmt_358 | StmtNode | load | 0x7d4d6c | 179 |
| expr_359 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d4d6c | 180 |
| expr_361 | ExprNode | (unique, 0x10000ede, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d4d6c | 181 |
| expr_363 | ExprNode | (unique, 0x10000ee6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d4d6c | 182 |
| expr_365 | ExprNode | (unique, 0x10001297, 8) (unique, 0x10000ede, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d4d6c | 183 |
| expr_367 | ExprNode | (unique, 0x1000129f, 8) (unique, 0x10000ee6, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d4d6c | 184 |
| expr_369 | ExprNode | (unique, 0x100014df, 8) (unique, 0x10001297, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d4d6c | 185 |
| expr_371 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000129f, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | load | 0x7d4d70 | 186 |
| expr_373 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d4d70 | 187 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d4bb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x7d4bb8 | (ram, 0x331810, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x331810, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x7d4bb8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x43, 4) | inferred |
| 3 | 0x7d4bb8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x43, 4) | inferred |
| 4 | 0x7d4bb8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x43, 4) | inferred |
| 5 | 0x7d4bb8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x43, 4) | inferred |
| 6 | 0x7d4bb8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x43, 4) | inferred |
| 7 | 0x7d4bb8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x43, 4) | inferred |
| 8 | 0x7d4bb8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x43, 4) | inferred |
| 9 | 0x7d4bb8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x43, 4) | inferred |
| 10 | 0x7d4bb8 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x43, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x43, 4) | inferred |
| 11 | 0x7d4bb8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x43, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x43, 4) | inferred |
| 12 | 0x7d4bb8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x43, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x43, 4) | inferred |
| 13 | 0x7d4bb8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x43, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x43, 4) | inferred |
| 14 | 0x7d4bb8 | (ram, 0xde9ae0, 4) = indirect((ram, 0xde9ae0, 4), (const, 0x43, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (const, 0x43, 4) | inferred |
| 15 | 0x7d4bc8 | (unique, 0x31500, 1) = int_notequal((ram, 0xde9ae0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xde9ae0, 4), (const, 0x0, 4) | inferred |
| 16 | 0x7d4bc8 | if ((unique, 0x31500, 1)) goto (ram, 0x7d5728, 1) |  | (ram, 0x7d5728, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x7d4bd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 18 | 0x7d4bdc | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x1000066e, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x1000066e, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x7d4bdc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 20 | 0x7d4bdc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 21 | 0x7d4bdc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x5e, 4) | inferred |
| 22 | 0x7d4bdc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x5e, 4) | inferred |
| 23 | 0x7d4bdc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x5e, 4) | inferred |
| 24 | 0x7d4bdc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x5e, 4) | inferred |
| 25 | 0x7d4bdc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5e, 4) | inferred |
| 26 | 0x7d4bdc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x5e, 4) | inferred |
| 27 | 0x7d4bdc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x5e, 4) | inferred |
| 28 | 0x7d4bdc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5e, 4) | inferred |
| 29 | 0x7d4bdc | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x5e, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x5e, 4) | inferred |
| 30 | 0x7d4bdc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5e, 4) | inferred |
| 31 | 0x7d4bdc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5e, 4) | inferred |
| 32 | 0x7d4bdc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5e, 4) | inferred |
| 33 | 0x7d4bdc | (ram, 0xde9ae0, 4) = indirect((ram, 0xde9ae0, 4), (const, 0x5e, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (const, 0x5e, 4) | inferred |
| 34 | 0x7d4bdc | (unique, 0x10000666, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000666, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 35 | 0x7d4bdc | (unique, 0x1000066e, 8) = ptrsub((unique, 0x10000666, 8), (const, 0xa10, 8)) | (unique, 0x1000066e, 8) | (unique, 0x10000666, 8), (const, 0xa10, 8) | inferred |
| 36 | 0x7d4bec | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x7d4bec | if ((unique, 0x2b00, 1)) goto (ram, 0x7d5728, 1) |  | (ram, 0x7d5728, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x7d4bf8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xde9ae0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xde9ae0, 4) | inferred |
| 39 | 0x7d4bf8 | if ((unique, 0x2400, 1)) goto (ram, 0x7d5728, 1) |  | (ram, 0x7d5728, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x7d4c14 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x7d4c14 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 42 | 0x7d4c14 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 43 | 0x7d4c2c | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x7d4c30 | (register, 0x5060, 4) = float_div((const, 0x428c0000, 4), (ram, 0x98e6bc, 4)) | (register, 0x5060, 4) | (const, 0x428c0000, 4), (ram, 0x98e6bc, 4) | inferred |
| 45 | 0x7d4c3c | (unique, 0x1000077e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000077e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7d4c3c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000077e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000077e, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7d4c44 | (register, 0x5080, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5080, 4) | (ram, 0xd9b328, 4) | inferred |
| 48 | 0x7d4c48 | (register, 0x50a0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50a0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 49 | 0x7d4c4c | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 50 | 0x7d4c50 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 51 | 0x7d4c58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x7d4c58 | (unique, 0x100005e6, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100005e6, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 53 | 0x7d4c58 | (unique, 0xe300, 8) = ptradd((unique, 0x100005e6, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100005e6, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 54 | 0x7d4c5c | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 55 | 0x7d4c64 | (register, 0x5160, 4) = float_mult((unique, 0x10000152, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (unique, 0x10000152, 4), (register, 0x5040, 4) | inferred |
| 56 | 0x7d4c64 | (unique, 0x10000152, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (unique, 0x10000152, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 57 | 0x7d4c68 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x7d4c68 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 59 | 0x7d4c6c | (unique, 0x10000296, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x10000296, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 60 | 0x7d4c70 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 61 | 0x7d4c78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x7d4c78 | (unique, 0x10000e86, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000e86, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7d4c78 | (unique, 0x1000126f, 8) = ptrsub((unique, 0x10000e86, 8), (const, 0x18, 8)) | (unique, 0x1000126f, 8) | (unique, 0x10000e86, 8), (const, 0x18, 8) | inferred |
| 64 | 0x7d4c78 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000126f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000126f, 8), (const, 0xc, 8) | inferred |
| 65 | 0x7d4c7c | (unique, 0x177b00, 1) = float_lessequal((unique, 0x10000296, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (unique, 0x10000296, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x7d4c7c | if ((unique, 0x177b00, 1)) goto (ram, 0x7d4c80, 1) |  | (ram, 0x7d4c80, 1), (unique, 0x177b00, 1) | inferred |
| 67 | 0x7d4c7c | (unique, 0x10001957, 4) = copy((unique, 0x10000296, 4)) | (unique, 0x10001957, 4) | (unique, 0x10000296, 4) | inferred |
| 68 | 0x7d4c7c | (unique, 0x1000195b, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000195b, 4) | (register, 0x5040, 4) | inferred |
| 69 | 0x7d4c80 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x7d4c80 | (unique, 0x10000546, 4) = phi((unique, 0x10001957, 4), (unique, 0x1000195b, 4)) | (unique, 0x10000546, 4) | (unique, 0x10001957, 4), (unique, 0x1000195b, 4) | inferred |
| 71 | 0x7d4c88 | (unique, 0x100002a2, 4) = float_mult((unique, 0x10000546, 4), (register, 0x5000, 4)) | (unique, 0x100002a2, 4) | (unique, 0x10000546, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x7d4c8c | (unique, 0x100006d6, 8) = ptrsub((const, 0x0, 8), (const, 0xde8810, 8)) | (unique, 0x100006d6, 8) | (const, 0x0, 8), (const, 0xde8810, 8) | inferred |
| 73 | 0x7d4c8c | (unique, 0x100007a6, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x0, 8)) | (unique, 0x100007a6, 8) | (unique, 0x100006d6, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7d4c8c | (unique, 0x23700, 8) = ptrsub((unique, 0x100007a6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007a6, 8), (const, 0x8, 8) | inferred |
| 75 | 0x7d4c90 | (unique, 0x23700, 8) = copy((const, 0xde88b0, 8)) | (unique, 0x23700, 8) | (const, 0xde88b0, 8) | inferred |
| 76 | 0x7d4c94 | (unique, 0x10000756, 8) = ptrsub((const, 0x0, 8), (const, 0xde8810, 8)) | (unique, 0x10000756, 8) | (const, 0x0, 8), (const, 0xde8810, 8) | inferred |
| 77 | 0x7d4c94 | (unique, 0x100007b6, 8) = ptrsub((unique, 0x10000756, 8), (const, 0x7c, 8)) | (unique, 0x100007b6, 8) | (unique, 0x10000756, 8), (const, 0x7c, 8) | inferred |
| 78 | 0x7d4c94 | (unique, 0x10000e9e, 8) = ptrsub((unique, 0x100007b6, 8), (const, 0x0, 8)) | (unique, 0x10000e9e, 8) | (unique, 0x100007b6, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7d4c94 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000e9e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000e9e, 8), (const, 0x8, 8) | inferred |
| 80 | 0x7d4c98 | (unique, 0x100006de, 8) = ptrsub((const, 0x0, 8), (const, 0xde8810, 8)) | (unique, 0x100006de, 8) | (const, 0x0, 8), (const, 0xde8810, 8) | inferred |
| 81 | 0x7d4c98 | (unique, 0x100007c6, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x0, 8)) | (unique, 0x100007c6, 8) | (unique, 0x100006de, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7d4c98 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007c6, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100007c6, 8), (const, 0xc, 8) | inferred |
| 83 | 0x7d4c9c | (register, 0x51a0, 4) = float_mult((unique, 0x100002a2, 4), (const, 0x3f666666, 4)) | (register, 0x51a0, 4) | (unique, 0x100002a2, 4), (const, 0x3f666666, 4) | inferred |
| 84 | 0x7d4ca4 | branch((ram, 0x7d4cd0, 1)) |  | (ram, 0x7d4cd0, 1) | inferred |
| 85 | 0x7d4cac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x7d4cac | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 87 | 0x7d4cac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 88 | 0x7d4cb4 | (unique, 0x23700, 8) = ptradd((register, 0x40e0, 8), (const, 0x2b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x2b, 8), (const, 0x4, 8) | inferred |
| 89 | 0x7d4cb8 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0xac, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0xac, 8) | exact |
| 90 | 0x7d4cbc | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x2b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x2b, 8), (const, 0x4, 8) | inferred |
| 91 | 0x7d4cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 92 | 0x7d4cc0 | (unique, 0x100005ee, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100005ee, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 93 | 0x7d4cc0 | (unique, 0xe300, 8) = ptradd((unique, 0x100005ee, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100005ee, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 94 | 0x7d4cc4 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x2b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x2b, 8), (const, 0x4, 8) | inferred |
| 95 | 0x7d4cc8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x7d4cc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 97 | 0x7d4ccc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x7d4ccc | (unique, 0x10000ebe, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000ebe, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7d4ccc | (unique, 0x10001287, 8) = ptrsub((unique, 0x10000ebe, 8), (const, 0x18, 8)) | (unique, 0x10001287, 8) | (unique, 0x10000ebe, 8), (const, 0x18, 8) | inferred |
| 100 | 0x7d4ccc | (unique, 0xc000, 8) = ptrsub((unique, 0x10001287, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10001287, 8), (const, 0xc, 8) | inferred |
| 101 | 0x7d4cd4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 102 | 0x7d4cd4 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 103 | 0x7d4cd4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x7d4cd4 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x7d4cd4 | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x7d4cd4 | (register, 0x40e0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 107 | 0x7d4cd4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x7d4cd4 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 109 | 0x7d4cd4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 110 | 0x7d4cd4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 111 | 0x7d4cd4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 112 | 0x7d4cd4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 113 | 0x7d4cd4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 114 | 0x7d4cd4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 115 | 0x7d4cd4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 116 | 0x7d4cd4 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 117 | 0x7d4cd4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 118 | 0x7d4cd4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 119 | 0x7d4cd4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 120 | 0x7d4cd4 | (ram, 0xde9ae0, 4) = phi((ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | inferred |
| 121 | 0x7d4cd8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 122 | 0x7d4cd8 | (unique, 0x100006e6, 8) = ptrsub((const, 0x0, 8), (const, 0xde8810, 8)) | (unique, 0x100006e6, 8) | (const, 0x0, 8), (const, 0xde8810, 8) | inferred |
| 123 | 0x7d4cd8 | (unique, 0x10000d66, 8) = ptradd((unique, 0x100006e6, 8), (register, 0x40b8, 8), (const, 0xac, 8)) | (unique, 0x10000d66, 8) | (unique, 0x100006e6, 8), (register, 0x40b8, 8), (const, 0xac, 8) | inferred |
| 124 | 0x7d4cd8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000d66, 8), (const, 0x78, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000d66, 8), (const, 0x78, 8) | inferred |
| 125 | 0x7d4cdc | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x7d4ce4 | (unique, 0x100002aa, 4) = int2float((unique, 0x10000166, 4)) | (unique, 0x100002aa, 4) | (unique, 0x10000166, 4) | inferred |
| 127 | 0x7d4ce4 | (unique, 0x10000166, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000166, 4) | (register, 0x5020, 2) | inferred |
| 128 | 0x7d4cec | (unique, 0x2b00, 1) = float_less((unique, 0x100002aa, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (unique, 0x100002aa, 4), (register, 0x5040, 4) | inferred |
| 129 | 0x7d4cec | if ((unique, 0x2b00, 1)) goto (ram, 0x7d5718, 1) |  | (ram, 0x7d5718, 1), (unique, 0x2b00, 1) | inferred |
| 130 | 0x7d4cf4 | (unique, 0x4b500, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b500, 1) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 131 | 0x7d4cf4 | (register, 0x4040, 8) = int_sext((unique, 0x4b500, 1)) | (register, 0x4040, 8) | (unique, 0x4b500, 1) | inferred |
| 132 | 0x7d4cf4 | (unique, 0x100006f6, 8) = ptrsub((const, 0x0, 8), (const, 0xde8810, 8)) | (unique, 0x100006f6, 8) | (const, 0x0, 8), (const, 0xde8810, 8) | inferred |
| 133 | 0x7d4cf4 | (unique, 0x10000d76, 8) = ptradd((unique, 0x100006f6, 8), (register, 0x40b8, 8), (const, 0xac, 8)) | (unique, 0x10000d76, 8) | (unique, 0x100006f6, 8), (register, 0x40b8, 8), (const, 0xac, 8) | inferred |
| 134 | 0x7d4cf4 | (register, 0x40d8, 8) = ptrsub((unique, 0x10000d76, 8), (const, 0x7a, 8)) | (register, 0x40d8, 8) | (unique, 0x10000d76, 8), (const, 0x7a, 8) | inferred |
| 135 | 0x7d4d04 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 136 | 0x7d4d04 | if ((unique, 0x2400, 1)) goto (ram, 0x7d4d40, 1) |  | (ram, 0x7d4d40, 1), (unique, 0x2400, 1) | inferred |
| 137 | 0x7d4d08 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 138 | 0x7d4d0c | (unique, 0x10001947, 8) = copy((register, 0x40e0, 8)) | (unique, 0x10001947, 8) | (register, 0x40e0, 8) | inferred |
| 139 | 0x7d4d10 | (unique, 0x100002ae, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002ae, 4) | (const, 0x1b1, 4), (unique, 0x10000ece, 8) | exact |
| 140 | 0x7d4d10 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 141 | 0x7d4d10 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 142 | 0x7d4d10 | (register, 0x4050, 8) = phi((unique, 0x10001947, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x10001947, 8), (unique, 0x23700, 8) | inferred |
| 143 | 0x7d4d10 | (unique, 0x1000195f, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1000195f, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 144 | 0x7d4d10 | (unique, 0x1a2300, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 145 | 0x7d4d10 | (unique, 0x10000ece, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000ece, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7d4d10 | (unique, 0xef00, 8) = cast((unique, 0x1000195f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000195f, 8) | inferred |
| 147 | 0x7d4d14 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 148 | 0x7d4d14 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 149 | 0x7d4d14 | (unique, 0x1a2300, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 150 | 0x7d4d18 | (register, 0x5040, 4) = float_sub((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 151 | 0x7d4d1c | (unique, 0x100002b2, 4) = float_sub((register, 0x5140, 4), (unique, 0x100002ae, 4)) | (unique, 0x100002b2, 4) | (register, 0x5140, 4), (unique, 0x100002ae, 4) | inferred |
| 152 | 0x7d4d20 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 153 | 0x7d4d24 | (unique, 0x199c00, 4) = float_mult((unique, 0x100002b2, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (unique, 0x100002b2, 4), (register, 0x5080, 4) | inferred |
| 154 | 0x7d4d24 | (unique, 0x100002b6, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (unique, 0x100002b6, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 155 | 0x7d4d28 | (register, 0x100, 1) = float_less((unique, 0x100002b6, 4), (register, 0x51a0, 4)) | (register, 0x100, 1) | (unique, 0x100002b6, 4), (register, 0x51a0, 4) | inferred |
| 156 | 0x7d4d2c | if ((register, 0x100, 1)) goto (ram, 0x7d4dd4, 1) |  | (ram, 0x7d4dd4, 1), (register, 0x100, 1) | inferred |
| 157 | 0x7d4d30 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 158 | 0x7d4d38 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 159 | 0x7d4d3c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 160 | 0x7d4d3c | if ((unique, 0x2400, 1)) goto (ram, 0x7d4d10, 1) |  | (ram, 0x7d4d10, 1), (unique, 0x2400, 1) | inferred |
| 161 | 0x7d4d44 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x7d4d44 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 163 | 0x7d4d44 | (unique, 0x10000706, 8) = ptrsub((const, 0x0, 8), (const, 0xde8810, 8)) | (unique, 0x10000706, 8) | (const, 0x0, 8), (const, 0xde8810, 8) | inferred |
| 164 | 0x7d4d44 | (unique, 0x10000d86, 8) = ptradd((unique, 0x10000706, 8), (register, 0x40b8, 8), (const, 0xac, 8)) | (unique, 0x10000d86, 8) | (unique, 0x10000706, 8), (register, 0x40b8, 8), (const, 0xac, 8) | inferred |
| 165 | 0x7d4d44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d86, 8), (const, 0x7b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d86, 8), (const, 0x7b, 8) | inferred |
| 166 | 0x7d4d4c | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 167 | 0x7d4d4c | if ((unique, 0x2400, 1)) goto (ram, 0x7d575c, 1) |  | (ram, 0x7d575c, 1), (unique, 0x2400, 1) | inferred |
| 168 | 0x7d4d54 | (unique, 0x1000062e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000062e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 169 | 0x7d4d54 | (unique, 0x10000846, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (unique, 0x1000062e, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7d4d54 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000846, 8), (const, 0x8, 8) | inferred |
| 171 | 0x7d4d60 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 172 | 0x7d4d64 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7d4d68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 174 | 0x7d4d68 | (unique, 0x3b500, 8) = phi((unique, 0x100018cf, 8), (unique, 0x100018d7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100018cf, 8), (unique, 0x100018d7, 8) | inferred |
| 175 | 0x7d4d68 | (unique, 0x100018cf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100018cf, 8) | (unique, 0x23700, 8) | inferred |
| 176 | 0x7d4d68 | (unique, 0x100018d7, 8) = copy((unique, 0x10001967, 8)) | (unique, 0x100018d7, 8) | (unique, 0x10001967, 8) | inferred |
| 177 | 0x7d4d68 | (unique, 0x10001967, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001967, 8) | (unique, 0x23700, 8) | inferred |
| 178 | 0x7d4d6c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100014df, 8) | exact |
| 179 | 0x7d4d6c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 180 | 0x7d4d6c | (unique, 0x10000ede, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000ede, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7d4d6c | (unique, 0x10000ee6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000ee6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7d4d6c | (unique, 0x10001297, 8) = ptrsub((unique, 0x10000ede, 8), (const, 0x0, 8)) | (unique, 0x10001297, 8) | (unique, 0x10000ede, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7d4d6c | (unique, 0x1000129f, 8) = ptrsub((unique, 0x10000ee6, 8), (const, 0x0, 8)) | (unique, 0x1000129f, 8) | (unique, 0x10000ee6, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7d4d6c | (unique, 0x100014df, 8) = ptrsub((unique, 0x10001297, 8), (const, 0x0, 8)) | (unique, 0x100014df, 8) | (unique, 0x10001297, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7d4d6c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000129f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000129f, 8), (const, 0x4, 8) | inferred |
| 186 | 0x7d4d70 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x7d4d70 | (unique, 0x10000ef6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000ef6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7d4d70 | (unique, 0x100012af, 8) = ptrsub((unique, 0x10000ef6, 8), (const, 0x0, 8)) | (unique, 0x100012af, 8) | (unique, 0x10000ef6, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7d4d70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100012af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100012af, 8), (const, 0x8, 8) | inferred |
| 190 | 0x7d4d74 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 191 | 0x7d4d78 | (unique, 0x1000194f, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000194f, 8) | (register, 0x40a0, 8) | inferred |
| 192 | 0x7d4d7c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000f06, 8) | exact |
| 193 | 0x7d4d7c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 194 | 0x7d4d7c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 195 | 0x7d4d7c | (register, 0x4058, 8) = phi((unique, 0x1000194f, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x1000194f, 8), (unique, 0x23700, 8) | inferred |
| 196 | 0x7d4d7c | (unique, 0x1000196f, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1000196f, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 197 | 0x7d4d7c | (unique, 0x1a2300, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 198 | 0x7d4d7c | (unique, 0x10000f06, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000f06, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7d4d7c | (unique, 0xef00, 8) = cast((unique, 0x1000196f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000196f, 8) | inferred |
| 200 | 0x7d4d80 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 201 | 0x7d4d84 | (unique, 0x1a5900, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5900, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 202 | 0x7d4d84 | (unique, 0x10001977, 8) = (register, 0x40c0, 8) + (unique, 0x1a5900, 8) | (unique, 0x10001977, 8) | (register, 0x40c0, 8), (unique, 0x1a5900, 8) | exact |
| 203 | 0x7d4d84 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 204 | 0x7d4d84 | (unique, 0x1a5b00, 8) = cast((unique, 0x10001977, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10001977, 8) | inferred |
| 205 | 0x7d4d88 | (register, 0x5260, 4) = float_mult((stack, 0xffffffffffffff54, 4), (register, 0x5200, 4)) | (register, 0x5260, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x5200, 4) | inferred |
| 206 | 0x7d4d8c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 207 | 0x7d4d8c | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 208 | 0x7d4d90 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 209 | 0x7d4d90 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 210 | 0x7d4d94 | (register, 0x5260, 4) = float_sub((register, 0x5260, 4), (register, 0x5240, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5240, 4) | inferred |
| 211 | 0x7d4d98 | (register, 0x5280, 4) = float_abs((register, 0x5260, 4)) | (register, 0x5280, 4) | (register, 0x5260, 4) | inferred |
| 212 | 0x7d4d9c | (register, 0x100, 1) = float_less((register, 0x5280, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5280, 4), (register, 0x5000, 4) | inferred |
| 213 | 0x7d4da0 | if ((register, 0x100, 1)) goto (ram, 0x7d4dd4, 1) |  | (ram, 0x7d4dd4, 1), (register, 0x100, 1) | inferred |
| 214 | 0x7d4da4 | (register, 0x5200, 4) = float_mult((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 215 | 0x7d4da8 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 216 | 0x7d4da8 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 217 | 0x7d4dac | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50c0, 4) | inferred |
| 218 | 0x7d4dac | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 219 | 0x7d4db0 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5240, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5240, 4) | inferred |
| 220 | 0x7d4db4 | (register, 0x50e0, 4) = float_mult((register, 0x5260, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5260, 4), (register, 0x50e0, 4) | inferred |
| 221 | 0x7d4db8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50e0, 4) | inferred |
| 222 | 0x7d4dbc | if ((register, 0x100, 1)) goto (ram, 0x7d4dd4, 1) |  | (ram, 0x7d4dd4, 1), (register, 0x100, 1) | inferred |
| 223 | 0x7d4dc0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 224 | 0x7d4dc8 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 225 | 0x7d4dcc | (unique, 0x2400, 1) = int_slessequal((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 226 | 0x7d4dcc | if ((unique, 0x2400, 1)) goto (ram, 0x7d4d7c, 1) |  | (ram, 0x7d4d7c, 1), (unique, 0x2400, 1) | inferred |
| 227 | 0x7d4dd8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4b500, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4b500, 1) | inferred |
| 228 | 0x7d4dd8 | if ((unique, 0x2400, 1)) goto (ram, 0x7d4e14, 1) |  | (ram, 0x7d4e14, 1), (unique, 0x2400, 1) | inferred |
| 229 | 0x7d4ddc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 230 | 0x7d4de0 | (unique, 0x1000193f, 8) = copy((register, 0x40e0, 8)) | (unique, 0x1000193f, 8) | (register, 0x40e0, 8) | inferred |
| 231 | 0x7d4de4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000f0e, 8) | exact |
| 232 | 0x7d4de4 | (unique, 0x100002be, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002be, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 233 | 0x7d4de4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 234 | 0x7d4de4 | (register, 0x4050, 8) = phi((unique, 0x1000193f, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x1000193f, 8), (unique, 0x23700, 8) | inferred |
| 235 | 0x7d4de4 | (unique, 0x1000197f, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1000197f, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 236 | 0x7d4de4 | (unique, 0x1a2300, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 237 | 0x7d4de4 | (unique, 0x10000f0e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000f0e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7d4de4 | (unique, 0xef00, 8) = cast((unique, 0x1000197f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000197f, 8) | inferred |
| 239 | 0x7d4de8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 240 | 0x7d4de8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 241 | 0x7d4de8 | (unique, 0x1a2300, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 242 | 0x7d4dec | (unique, 0x100002c2, 4) = float_sub((register, 0x5160, 4), (unique, 0x100002be, 4)) | (unique, 0x100002c2, 4) | (register, 0x5160, 4), (unique, 0x100002be, 4) | inferred |
| 243 | 0x7d4df0 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x7d4df4 | (unique, 0x100002c6, 4) = float_mult((unique, 0x100002c2, 4), (register, 0x5040, 4)) | (unique, 0x100002c6, 4) | (unique, 0x100002c2, 4), (register, 0x5040, 4) | inferred |
| 245 | 0x7d4df8 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 246 | 0x7d4df8 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x100002c6, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (unique, 0x100002c6, 4) | inferred |
| 247 | 0x7d4dfc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 248 | 0x7d4e00 | if ((register, 0x100, 1)) goto (ram, 0x7d5718, 1) |  | (ram, 0x7d5718, 1), (register, 0x100, 1) | inferred |
| 249 | 0x7d4e04 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 250 | 0x7d4e0c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 251 | 0x7d4e10 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 252 | 0x7d4e10 | if ((unique, 0x2400, 1)) goto (ram, 0x7d4de4, 1) |  | (ram, 0x7d4de4, 1), (unique, 0x2400, 1) | inferred |
| 253 | 0x7d4e14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x7d4e14 | (unique, 0x100008a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x7d4e14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008a6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008a6, 8), (const, 0x18, 8) | inferred |
| 256 | 0x7d4e18 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x7d4e18 | if ((unique, 0x31400, 1)) goto (ram, 0x7d4e48, 1) |  | (ram, 0x7d4e48, 1), (unique, 0x31400, 1) | inferred |
| 258 | 0x7d4e20 | (ram, 0x325610, 8)((unique, 0x10001987, 8)) |  | (ram, 0x325610, 8), (unique, 0x10001987, 8) | inferred |
| 259 | 0x7d4e20 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x355, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x355, 4) | inferred |
| 260 | 0x7d4e20 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x355, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x355, 4) | inferred |
| 261 | 0x7d4e20 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x355, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x355, 4) | inferred |
| 262 | 0x7d4e20 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x355, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x355, 4) | inferred |
| 263 | 0x7d4e20 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x355, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x355, 4) | inferred |
| 264 | 0x7d4e20 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x355, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x355, 4) | inferred |
| 265 | 0x7d4e20 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x355, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x355, 4) | inferred |
| 266 | 0x7d4e20 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x355, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x355, 4) | inferred |
| 267 | 0x7d4e20 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x355, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x355, 4) | inferred |
| 268 | 0x7d4e20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x355, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x355, 4) | inferred |
| 269 | 0x7d4e20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x355, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x355, 4) | inferred |
| 270 | 0x7d4e20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x355, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x355, 4) | inferred |
| 271 | 0x7d4e20 | (ram, 0xde9ae0, 4) = indirect((ram, 0xde9ae0, 4), (const, 0x355, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (const, 0x355, 4) | inferred |
| 272 | 0x7d4e20 | (unique, 0x10001987, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001987, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 273 | 0x7d4e24 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x7d4e24 | (unique, 0x100008b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x7d4e24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008b6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008b6, 8), (const, 0x18, 8) | inferred |
| 276 | 0x7d4e2c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 277 | 0x7d4e2c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x35b, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x35b, 4) | inferred |
| 278 | 0x7d4e2c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x35b, 4) | inferred |
| 279 | 0x7d4e2c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x35b, 4) | inferred |
| 280 | 0x7d4e2c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x35b, 4) | inferred |
| 281 | 0x7d4e2c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x35b, 4) | inferred |
| 282 | 0x7d4e2c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x35b, 4) | inferred |
| 283 | 0x7d4e2c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x35b, 4) | inferred |
| 284 | 0x7d4e2c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x35b, 4) | inferred |
| 285 | 0x7d4e2c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x35b, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x35b, 4) | inferred |
| 286 | 0x7d4e2c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x35b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x35b, 4) | inferred |
| 287 | 0x7d4e2c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x35b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x35b, 4) | inferred |
| 288 | 0x7d4e2c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x35b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x35b, 4) | inferred |
| 289 | 0x7d4e2c | (ram, 0xde9ae0, 4) = indirect((ram, 0xde9ae0, 4), (const, 0x35b, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (const, 0x35b, 4) | inferred |
| 290 | 0x7d4e34 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 291 | 0x7d4e34 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 292 | 0x7d4e34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 293 | 0x7d4e3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x7d4e3c | (unique, 0x100008ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x7d4e3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100008ce, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008ce, 8), (const, 0x18, 8) | inferred |
| 296 | 0x7d4e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 297 | 0x7d4e40 | (unique, 0x100005f6, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100005f6, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 298 | 0x7d4e40 | (unique, 0xe300, 8) = ptradd((unique, 0x100005f6, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100005f6, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 299 | 0x7d4e44 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x7d4e44 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 301 | 0x7d4e48 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x1000198f, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000198f, 8) | inferred |
| 302 | 0x7d4e48 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 303 | 0x7d4e48 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 304 | 0x7d4e48 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 305 | 0x7d4e48 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 306 | 0x7d4e48 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x36c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x36c, 4) | inferred |
| 307 | 0x7d4e48 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 308 | 0x7d4e48 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x36c, 4) | inferred |
| 309 | 0x7d4e48 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 310 | 0x7d4e48 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x36c, 4) | inferred |
| 311 | 0x7d4e48 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 312 | 0x7d4e48 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x36c, 4) | inferred |
| 313 | 0x7d4e48 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 314 | 0x7d4e48 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x36c, 4) | inferred |
| 315 | 0x7d4e48 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 316 | 0x7d4e48 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x36c, 4) | inferred |
| 317 | 0x7d4e48 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 318 | 0x7d4e48 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x36c, 4) | inferred |
| 319 | 0x7d4e48 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 320 | 0x7d4e48 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x36c, 4) | inferred |
| 321 | 0x7d4e48 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 322 | 0x7d4e48 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x36c, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x36c, 4) | inferred |
| 323 | 0x7d4e48 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 324 | 0x7d4e48 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x36c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x36c, 4) | inferred |
| 325 | 0x7d4e48 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 326 | 0x7d4e48 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x36c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x36c, 4) | inferred |
| 327 | 0x7d4e48 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 328 | 0x7d4e48 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x36c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x36c, 4) | inferred |
| 329 | 0x7d4e48 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 330 | 0x7d4e48 | (ram, 0xde9ae0, 4) = indirect((ram, 0xde9ae0, 4), (const, 0x36c, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (const, 0x36c, 4) | inferred |
| 331 | 0x7d4e48 | (ram, 0xde9ae0, 4) = phi((ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | inferred |
| 332 | 0x7d4e48 | (unique, 0x1000198f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000198f, 8) | (register, 0x4008, 8) | inferred |
| 333 | 0x7d4e4c | (unique, 0x100001a2, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (unique, 0x100001a2, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 334 | 0x7d4e5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 335 | 0x7d4e64 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x1000067e, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x1000067e, 8), (unique, 0x23700, 8) | inferred |
| 336 | 0x7d4e64 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 337 | 0x7d4e64 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 338 | 0x7d4e64 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x385, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x385, 4) | inferred |
| 339 | 0x7d4e64 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x385, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x385, 4) | inferred |
| 340 | 0x7d4e64 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x385, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x385, 4) | inferred |
| 341 | 0x7d4e64 | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x100001a2, 4), (const, 0x385, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x100001a2, 4), (const, 0x385, 4) | inferred |
| 342 | 0x7d4e64 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0x385, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0x385, 4) | inferred |
| 343 | 0x7d4e64 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x385, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x385, 4) | inferred |
| 344 | 0x7d4e64 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x385, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x385, 4) | inferred |
| 345 | 0x7d4e64 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x385, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x385, 4) | inferred |
| 346 | 0x7d4e64 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x385, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x385, 4) | inferred |
| 347 | 0x7d4e64 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x385, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x385, 4) | inferred |
| 348 | 0x7d4e64 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x385, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x385, 4) | inferred |
| 349 | 0x7d4e64 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x385, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x385, 4) | inferred |
| 350 | 0x7d4e64 | (ram, 0xde9ae0, 4) = indirect((ram, 0xde9ae0, 4), (const, 0x385, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (const, 0x385, 4) | inferred |
| 351 | 0x7d4e64 | (unique, 0x10000676, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000676, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 352 | 0x7d4e64 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x10000676, 8), (const, 0xa10, 8)) | (unique, 0x1000067e, 8) | (unique, 0x10000676, 8), (const, 0xa10, 8) | inferred |
| 353 | 0x7d4e6c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 354 | 0x7d4e6c | if ((unique, 0x2b00, 1)) goto (ram, 0x7d4f74, 1) |  | (ram, 0x7d4f74, 1), (unique, 0x2b00, 1) | inferred |
| 355 | 0x7d4e70 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 356 | 0x7d4e70 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 357 | 0x7d4e78 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 358 | 0x7d4e78 | if ((unique, 0x2400, 1)) goto (ram, 0x7d4edc, 1) |  | (ram, 0x7d4edc, 1), (unique, 0x2400, 1) | inferred |
| 359 | 0x7d4e84 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 360 | 0x7d4e88 | (unique, 0x100001a6, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (unique, 0x100001a6, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 361 | 0x7d4e8c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 362 | 0x7d4e90 | (unique, 0x100005b6, 8) = piece((ram, 0xd9b32c, 4), (ram, 0xd9b328, 4)) | (unique, 0x100005b6, 8) | (ram, 0xd9b32c, 4), (ram, 0xd9b328, 4) | inferred |
| 363 | 0x7d4e98 | (register, 0x5060, 8) = (const, 0xc8, 4)((unique, 0x100005b6, 8), (const, 0x4, 1)) | (register, 0x5060, 8) | (const, 0xc8, 4), (unique, 0x100005b6, 8), (const, 0x4, 1) | inferred |
| 364 | 0x7d4e9c | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 365 | 0x7d4e9c | (register, 0x5044, 4) = float_mult((register, 0x5064, 4), (register, 0x5040, 4)) | (register, 0x5044, 4) | (register, 0x5064, 4), (register, 0x5040, 4) | inferred |
| 366 | 0x7d4e9c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 367 | 0x7d4e9c | (register, 0x5064, 4) = subpiece((unique, 0x1000179f, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000179f, 8), (const, 0x0, 4) | inferred |
| 368 | 0x7d4e9c | (unique, 0x1000179f, 8) = int_right((unique, 0x10001997, 8), (const, 0x20, 4)) | (unique, 0x1000179f, 8) | (unique, 0x10001997, 8), (const, 0x20, 4) | inferred |
| 369 | 0x7d4e9c | (unique, 0x10001997, 8) = cast((register, 0x5060, 8)) | (unique, 0x10001997, 8) | (register, 0x5060, 8) | inferred |
| 370 | 0x7d4ea0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 371 | 0x7d4ea0 | (register, 0x5004, 4) = float_mult((unique, 0x100001a6, 4), (register, 0x5044, 4)) | (register, 0x5004, 4) | (unique, 0x100001a6, 4), (register, 0x5044, 4) | inferred |
| 372 | 0x7d4ea0 | (unique, 0x10001937, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10001937, 8) | (register, 0x40c8, 8) | inferred |
| 373 | 0x7d4ea4 | (unique, 0x100002d2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002d2, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 374 | 0x7d4ea4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 375 | 0x7d4ea4 | (register, 0x4050, 8) = phi((unique, 0x10001937, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x10001937, 8), (unique, 0x23700, 8) | inferred |
| 376 | 0x7d4ea8 | (unique, 0x1000199f, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0x1000199f, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 377 | 0x7d4ea8 | (unique, 0x100017a7, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100017a7, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 378 | 0x7d4ea8 | (unique, 0x100017af, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x4, 8)) | (unique, 0x100017af, 8) | (unique, 0xcb00, 8), (const, 0x4, 8) | inferred |
| 379 | 0x7d4ea8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100017a7, 8) | exact |
| 380 | 0x7d4ea8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100017af, 8) | exact |
| 381 | 0x7d4ea8 | (unique, 0xcb00, 8) = cast((unique, 0x1000199f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000199f, 8) | inferred |
| 382 | 0x7d4eac | (register, 0x4058, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 383 | 0x7d4eb0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 384 | 0x7d4eb4 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (unique, 0x100019a7, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x100019a7, 4) | inferred |
| 385 | 0x7d4eb4 | (register, 0x5044, 4) = float_sub((register, 0x5004, 4), (unique, 0x100019ab, 4)) | (register, 0x5044, 4) | (register, 0x5004, 4), (unique, 0x100019ab, 4) | inferred |
| 386 | 0x7d4eb4 | (unique, 0x100019a7, 4) = cast((register, 0x5040, 4)) | (unique, 0x100019a7, 4) | (register, 0x5040, 4) | inferred |
| 387 | 0x7d4eb4 | (unique, 0x100019ab, 4) = cast((register, 0x5044, 4)) | (unique, 0x100019ab, 4) | (register, 0x5044, 4) | inferred |
| 388 | 0x7d4eb8 | (unique, 0x100002d6, 4) = float_mult((register, 0x5040, 4), (unique, 0x100002d2, 4)) | (unique, 0x100002d6, 4) | (register, 0x5040, 4), (unique, 0x100002d2, 4) | inferred |
| 389 | 0x7d4eb8 | (register, 0x5024, 4) = float_mult((register, 0x5044, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5024, 4) | inferred |
| 390 | 0x7d4ec0 | (unique, 0x100002da, 4) = float_sub((unique, 0x100002d6, 4), (register, 0x5024, 4)) | (unique, 0x100002da, 4) | (unique, 0x100002d6, 4), (register, 0x5024, 4) | inferred |
| 391 | 0x7d4ec4 | (register, 0x100, 1) = float_less((unique, 0x100002da, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x100002da, 4), (const, 0x0, 4) | inferred |
| 392 | 0x7d4ec8 | if ((register, 0x100, 1)) goto (ram, 0x7d4f74, 1) |  | (ram, 0x7d4f74, 1), (register, 0x100, 1) | inferred |
| 393 | 0x7d4ecc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 394 | 0x7d4ed4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 395 | 0x7d4ed8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 396 | 0x7d4ed8 | if ((unique, 0x2400, 1)) goto (ram, 0x7d4ea4, 1) |  | (ram, 0x7d4ea4, 1), (unique, 0x2400, 1) | inferred |
| 397 | 0x7d4ee4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 398 | 0x7d4ee4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 399 | 0x7d4ee4 | (unique, 0x10000716, 8) = ptrsub((const, 0x0, 8), (const, 0xde8810, 8)) | (unique, 0x10000716, 8) | (const, 0x0, 8), (const, 0xde8810, 8) | inferred |
| 400 | 0x7d4ee4 | (unique, 0x10000d96, 8) = ptradd((unique, 0x10000716, 8), (register, 0x40b8, 8), (const, 0xac, 8)) | (unique, 0x10000d96, 8) | (unique, 0x10000716, 8), (register, 0x40b8, 8), (const, 0xac, 8) | inferred |
| 401 | 0x7d4ee4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d96, 8), (const, 0x7b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d96, 8), (const, 0x7b, 8) | inferred |
| 402 | 0x7d4eec | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 403 | 0x7d4eec | if ((unique, 0x2400, 1)) goto (ram, 0x7d4f64, 1) |  | (ram, 0x7d4f64, 1), (unique, 0x2400, 1) | inferred |
| 404 | 0x7d4ef4 | (unique, 0x10000636, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000636, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 405 | 0x7d4ef4 | (unique, 0x10000916, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x0, 8)) | (unique, 0x10000916, 8) | (unique, 0x10000636, 8), (const, 0x0, 8) | inferred |
| 406 | 0x7d4ef4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000916, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000916, 8), (const, 0x8, 8) | inferred |
| 407 | 0x7d4f00 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 408 | 0x7d4f04 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 409 | 0x7d4f08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 410 | 0x7d4f08 | (unique, 0x3b500, 8) = phi((unique, 0x100018bf, 8), (unique, 0x100018c7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100018bf, 8), (unique, 0x100018c7, 8) | inferred |
| 411 | 0x7d4f08 | (unique, 0x100018bf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100018bf, 8) | (unique, 0x23700, 8) | inferred |
| 412 | 0x7d4f08 | (unique, 0x100018c7, 8) = copy((unique, 0x100019af, 8)) | (unique, 0x100018c7, 8) | (unique, 0x100019af, 8) | inferred |
| 413 | 0x7d4f08 | (unique, 0x100019af, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100019af, 8) | (unique, 0x23700, 8) | inferred |
| 414 | 0x7d4f0c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100014f7, 8) | exact |
| 415 | 0x7d4f0c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 416 | 0x7d4f0c | (unique, 0x10000f3e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000f3e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 417 | 0x7d4f0c | (unique, 0x10000f46, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000f46, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 418 | 0x7d4f0c | (unique, 0x100012bf, 8) = ptrsub((unique, 0x10000f3e, 8), (const, 0x0, 8)) | (unique, 0x100012bf, 8) | (unique, 0x10000f3e, 8), (const, 0x0, 8) | inferred |
| 419 | 0x7d4f0c | (unique, 0x100012c7, 8) = ptrsub((unique, 0x10000f46, 8), (const, 0x0, 8)) | (unique, 0x100012c7, 8) | (unique, 0x10000f46, 8), (const, 0x0, 8) | inferred |
| 420 | 0x7d4f0c | (unique, 0x100014f7, 8) = ptrsub((unique, 0x100012bf, 8), (const, 0x0, 8)) | (unique, 0x100014f7, 8) | (unique, 0x100012bf, 8), (const, 0x0, 8) | inferred |
| 421 | 0x7d4f0c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100012c7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100012c7, 8), (const, 0x4, 8) | inferred |
| 422 | 0x7d4f10 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 423 | 0x7d4f10 | (unique, 0x10000f56, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000f56, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 424 | 0x7d4f10 | (unique, 0x100012d7, 8) = ptrsub((unique, 0x10000f56, 8), (const, 0x0, 8)) | (unique, 0x100012d7, 8) | (unique, 0x10000f56, 8), (const, 0x0, 8) | inferred |
| 425 | 0x7d4f10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100012d7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100012d7, 8), (const, 0x8, 8) | inferred |
| 426 | 0x7d4f14 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 427 | 0x7d4f18 | (unique, 0x1000192f, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000192f, 8) | (register, 0x40a0, 8) | inferred |
| 428 | 0x7d4f1c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000f66, 8) | exact |
| 429 | 0x7d4f1c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 430 | 0x7d4f1c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 431 | 0x7d4f1c | (register, 0x4050, 8) = phi((unique, 0x1000192f, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x1000192f, 8), (unique, 0x23700, 8) | inferred |
| 432 | 0x7d4f1c | (unique, 0x100019b7, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x100019b7, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 433 | 0x7d4f1c | (unique, 0x1a2300, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 434 | 0x7d4f1c | (unique, 0x10000f66, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000f66, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 435 | 0x7d4f1c | (unique, 0xef00, 8) = cast((unique, 0x100019b7, 8)) | (unique, 0xef00, 8) | (unique, 0x100019b7, 8) | inferred |
| 436 | 0x7d4f20 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 437 | 0x7d4f24 | (unique, 0x1a5900, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5900, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 438 | 0x7d4f24 | (unique, 0x100019bf, 8) = (register, 0x40c0, 8) + (unique, 0x1a5900, 8) | (unique, 0x100019bf, 8) | (register, 0x40c0, 8), (unique, 0x1a5900, 8) | exact |
| 439 | 0x7d4f24 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 440 | 0x7d4f24 | (unique, 0x1a5b00, 8) = cast((unique, 0x100019bf, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100019bf, 8) | inferred |
| 441 | 0x7d4f28 | (register, 0x5240, 4) = float_mult((stack, 0xffffffffffffff44, 4), (register, 0x50c0, 4)) | (register, 0x5240, 4) | (stack, 0xffffffffffffff44, 4), (register, 0x50c0, 4) | inferred |
| 442 | 0x7d4f2c | (register, 0x50c0, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 443 | 0x7d4f30 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (stack, 0xffffffffffffff40, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 444 | 0x7d4f30 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 445 | 0x7d4f34 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 446 | 0x7d4f34 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 447 | 0x7d4f38 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 448 | 0x7d4f38 | (register, 0x50e0, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 449 | 0x7d4f3c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 450 | 0x7d4f3c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 451 | 0x7d4f40 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5220, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5220, 4) | inferred |
| 452 | 0x7d4f44 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 453 | 0x7d4f48 | (register, 0x50c0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 454 | 0x7d4f4c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50c0, 4) | inferred |
| 455 | 0x7d4f50 | if ((register, 0x100, 1)) goto (ram, 0x7d4f74, 1) |  | (ram, 0x7d4f74, 1), (register, 0x100, 1) | inferred |
| 456 | 0x7d4f54 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 457 | 0x7d4f5c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 458 | 0x7d4f60 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 459 | 0x7d4f60 | if ((unique, 0x2400, 1)) goto (ram, 0x7d4f1c, 1) |  | (ram, 0x7d4f1c, 1), (unique, 0x2400, 1) | inferred |
| 460 | 0x7d4f64 | (unique, 0x1000056b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000056b, 1) | (const, 0x0, 1) | inferred |
| 461 | 0x7d4f68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 462 | 0x7d4f68 | (unique, 0x10000956, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000956, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x7d4f68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000956, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000956, 8), (const, 0x18, 8) | inferred |
| 464 | 0x7d4f74 | (unique, 0x10000569, 1) = copy((const, 0x1, 1)) | (unique, 0x10000569, 1) | (const, 0x1, 1) | inferred |
| 465 | 0x7d4f78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 466 | 0x7d4f78 | (unique, 0x10000966, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000966, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 467 | 0x7d4f78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000966, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000966, 8), (const, 0x18, 8) | inferred |
| 468 | 0x7d4f7c | (unique, 0x10000dde, 1) = int_equal((unique, 0x10000dd6, 8), (const, 0x0, 8)) | (unique, 0x10000dde, 1) | (unique, 0x10000dd6, 8), (const, 0x0, 8) | inferred |
| 469 | 0x7d4f7c | if ((unique, 0x10000dde, 1)) goto (ram, 0x7d4f98, 1) |  | (ram, 0x7d4f98, 1), (unique, 0x10000dde, 1) | inferred |
| 470 | 0x7d4f7c | (unique, 0x10000dd6, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000dd6, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 471 | 0x7d4f7c | (unique, 0x10000ddf, 1) = phi((unique, 0x10000569, 1), (unique, 0x1000056b, 1)) | (unique, 0x10000ddf, 1) | (unique, 0x10000569, 1), (unique, 0x1000056b, 1) | inferred |
| 472 | 0x7d4f84 | (ram, 0x325610, 8)((unique, 0x100019c7, 8)) |  | (ram, 0x325610, 8), (unique, 0x100019c7, 8) | inferred |
| 473 | 0x7d4f84 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x4ce, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x4ce, 4) | inferred |
| 474 | 0x7d4f84 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4ce, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4ce, 4) | inferred |
| 475 | 0x7d4f84 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4ce, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4ce, 4) | inferred |
| 476 | 0x7d4f84 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4ce, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4ce, 4) | inferred |
| 477 | 0x7d4f84 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4ce, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4ce, 4) | inferred |
| 478 | 0x7d4f84 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4ce, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4ce, 4) | inferred |
| 479 | 0x7d4f84 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4ce, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4ce, 4) | inferred |
| 480 | 0x7d4f84 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4ce, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4ce, 4) | inferred |
| 481 | 0x7d4f84 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x4ce, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x4ce, 4) | inferred |
| 482 | 0x7d4f84 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4ce, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4ce, 4) | inferred |
| 483 | 0x7d4f84 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4ce, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4ce, 4) | inferred |
| 484 | 0x7d4f84 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4ce, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4ce, 4) | inferred |
| 485 | 0x7d4f84 | (ram, 0xde9ae0, 4) = indirect((ram, 0xde9ae0, 4), (const, 0x4ce, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (const, 0x4ce, 4) | inferred |
| 486 | 0x7d4f84 | (unique, 0x100019c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100019c7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 487 | 0x7d4f88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 488 | 0x7d4f88 | (unique, 0x10000976, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000976, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 489 | 0x7d4f88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000976, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000976, 8), (const, 0x18, 8) | inferred |
| 490 | 0x7d4f90 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 491 | 0x7d4f90 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x4d4, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x4d4, 4) | inferred |
| 492 | 0x7d4f90 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4d4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4d4, 4) | inferred |
| 493 | 0x7d4f90 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4d4, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4d4, 4) | inferred |
| 494 | 0x7d4f90 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4d4, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4d4, 4) | inferred |
| 495 | 0x7d4f90 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4d4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4d4, 4) | inferred |
| 496 | 0x7d4f90 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4d4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4d4, 4) | inferred |
| 497 | 0x7d4f90 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4d4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4d4, 4) | inferred |
| 498 | 0x7d4f90 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4d4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4d4, 4) | inferred |
| 499 | 0x7d4f90 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x4d4, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x4d4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 124 | **Edges:** 195

```mermaid
flowchart TD
    BB0["Block 0\n0x7d4b80\n0x7d4bc8"]
    BB1["Block 1\n0x7d4bcc\n0x7d4bec"]
    BB2["Block 2\n0x7d4bf0\n0x7d4bf8"]
    BB3["Block 3\n0x7d4bfc\n0x7d4c7c"]
    BB4["Block 4\n0x7d4c7c\n0x7d4c7c"]
    BB5["Block 5\n0x7d4c80\n0x7d4ca4"]
    BB6["Block 6\n0x7d4cd4\n0x7d4cec"]
    BB7["Block 7\n0x7d4cf0\n0x7d4d04"]
    BB8["Block 8\n0x7d4d08\n0x7d4d0c"]
    BB9["Block 9\n0x7d4d10\n0x7d4d2c"]
    BB10["Block 10\n0x7d4d30\n0x7d4d3c"]
    BB11["Block 11\n0x7d4d40\n0x7d4d4c"]
    BB12["Block 12\n0x7d572c\n0x7d5760"]
    BB13["Block 13\n0x7d4d50\n0x7d4d68"]
    BB14["Block 14\n0x7d4d68\n0x7d4d68"]
    BB15["Block 15\n0x7d4d68\n0x7d4d78"]
    BB16["Block 16\n0x7d4d7c\n0x7d4da0"]
    BB17["Block 17\n0x7d4da4\n0x7d4dbc"]
    BB18["Block 18\n0x7d4dd4\n0x7d4dd8"]
    BB19["Block 19\n0x7d4ddc\n0x7d4de0"]
    BB20["Block 20\n0x7d4de4\n0x7d4e00"]
    BB21["Block 21\n0x7d4e04\n0x7d4e10"]
    BB22["Block 22\n0x7d4e14\n0x7d4e18"]
    BB23["Block 23\n0x7d4e1c\n0x7d4e44"]
    BB24["Block 24\n0x7d4e48\n0x7d4e6c"]
    BB25["Block 25\n0x7d4e70\n0x7d4e78"]
    BB26["Block 26\n0x7d4e7c\n0x7d4ea0"]
    BB27["Block 27\n0x7d4ea4\n0x7d4ec8"]
    BB28["Block 28\n0x7d4ecc\n0x7d4ed8"]
    BB29["Block 29\n0x7d4edc\n0x7d4eec"]
    BB30["Block 30\n0x7d4ef0\n0x7d4f08"]
    BB31["Block 31\n0x7d4f08\n0x7d4f08"]
    BB32["Block 32\n0x7d4f08\n0x7d4f18"]
    BB33["Block 33\n0x7d4f1c\n0x7d4f50"]
    BB34["Block 34\n0x7d4f74\n0x7d4f7c"]
    BB35["Block 35\n0x7d4f54\n0x7d4f60"]
    BB36["Block 36\n0x7d4f64\n0x7d4f6c"]
    BB37["Block 37\n0x7d4f7c\n0x7d4f7c"]
    BB38["Block 38\n0x7d4f80\n0x7d4f94"]
    BB39["Block 39\n0x7d4f98\n0x7d4fbc"]
    BB40["Block 40\n0x7d4fc0\n0x7d4fd8"]
    BB41["Block 41\n0x7d4fdc\n0x7d4fe4"]
    BB42["Block 42\n0x7d4fe8\n0x7d500c"]
    BB43["Block 43\n0x7d5010\n0x7d5034"]
    BB44["Block 44\n0x7d5038\n0x7d5044"]
    BB45["Block 45\n0x7d5048\n0x7d5058"]
    BB46["Block 46\n0x7d505c\n0x7d5074"]
    BB47["Block 47\n0x7d5074\n0x7d5074"]
    BB48["Block 48\n0x7d5074\n0x7d5084"]
    BB49["Block 49\n0x7d5088\n0x7d50bc"]
    BB50["Block 50\n0x7d50e0\n0x7d50e8"]
    BB51["Block 51\n0x7d50c0\n0x7d50cc"]
    BB52["Block 52\n0x7d50d0\n0x7d50d8"]
    BB53["Block 53\n0x7d50e8\n0x7d50e8"]
    BB54["Block 54\n0x7d50ec\n0x7d5100"]
    BB55["Block 55\n0x7d5104\n0x7d5138"]
    BB56["Block 56\n0x7d513c\n0x7d5154"]
    BB57["Block 57\n0x7d5158\n0x7d5160"]
    BB58["Block 58\n0x7d5164\n0x7d5188"]
    BB59["Block 59\n0x7d518c\n0x7d51b0"]
    BB60["Block 60\n0x7d51b4\n0x7d51c0"]
    BB61["Block 61\n0x7d51c4\n0x7d51d4"]
    BB62["Block 62\n0x7d51d8\n0x7d51f0"]
    BB63["Block 63\n0x7d51f0\n0x7d51f0"]
    BB64["Block 64\n0x7d51f0\n0x7d5200"]
    BB65["Block 65\n0x7d5204\n0x7d5238"]
    BB66["Block 66\n0x7d525c\n0x7d5264"]
    BB67["Block 67\n0x7d523c\n0x7d5248"]
    BB68["Block 68\n0x7d524c\n0x7d5254"]
    BB69["Block 69\n0x7d5264\n0x7d5264"]
    BB70["Block 70\n0x7d5268\n0x7d527c"]
    BB71["Block 71\n0x7d5280\n0x7d52b4"]
    BB72["Block 72\n0x7d52b8\n0x7d52d0"]
    BB73["Block 73\n0x7d52d4\n0x7d52dc"]
    BB74["Block 74\n0x7d52e0\n0x7d5304"]
    BB75["Block 75\n0x7d5308\n0x7d532c"]
    BB76["Block 76\n0x7d5330\n0x7d533c"]
    BB77["Block 77\n0x7d5340\n0x7d535c"]
    BB78["Block 78\n0x7d5360\n0x7d5380"]
    BB79["Block 79\n0x7d5380\n0x7d5380"]
    BB80["Block 80\n0x7d5380\n0x7d538c"]
    BB81["Block 81\n0x7d5390\n0x7d53c4"]
    BB82["Block 82\n0x7d53c8\n0x7d53d4"]
    BB83["Block 83\n0x7d53d8\n0x7d53fc"]
    BB84["Block 84\n0x7d5400\n0x7d5410"]
    BB85["Block 85\n0x7d5414\n0x7d5424"]
    BB86["Block 86\n0x7d572c\n0x7d5760"]
    BB87["Block 87\n0x7d5428\n0x7d542c"]
    BB88["Block 88\n0x7d5430\n0x7d5458"]
    BB89["Block 89\n0x7d545c\n0x7d5494"]
    BB90["Block 90\n0x7d5498\n0x7d54a0"]
    BB91["Block 91\n0x7d54a4\n0x7d54c8"]
    BB92["Block 92\n0x7d54cc\n0x7d54f0"]
    BB93["Block 93\n0x7d54f4\n0x7d5500"]
    BB94["Block 94\n0x7d5504\n0x7d5510"]
    BB95["Block 95\n0x7d5514\n0x7d552c"]
    BB96["Block 96\n0x7d552c\n0x7d552c"]
    BB97["Block 97\n0x7d552c\n0x7d553c"]
    BB98["Block 98\n0x7d5540\n0x7d5574"]
    BB99["Block 99\n0x7d5598\n0x7d55a0"]
    BB100["Block 100\n0x7d5578\n0x7d5584"]
    BB101["Block 101\n0x7d5588\n0x7d5590"]
    BB102["Block 102\n0x7d55a0\n0x7d55a0"]
    BB103["Block 103\n0x7d55a4\n0x7d55b8"]
    BB104["Block 104\n0x7d55bc\n0x7d55f4"]
    BB105["Block 105\n0x7d55f8\n0x7d5610"]
    BB106["Block 106\n0x7d5614\n0x7d561c"]
    BB107["Block 107\n0x7d5620\n0x7d5644"]
    BB108["Block 108\n0x7d5648\n0x7d566c"]
    BB109["Block 109\n0x7d5670\n0x7d567c"]
    BB110["Block 110\n0x7d5680\n0x7d568c"]
    BB111["Block 111\n0x7d572c\n0x7d5760"]
    BB112["Block 112\n0x7d5690\n0x7d56b8"]
    BB113["Block 113\n0x7d56b8\n0x7d56b8"]
    BB114["Block 114\n0x7d56b8\n0x7d56c4"]
    BB115["Block 115\n0x7d56c8\n0x7d56fc"]
    BB116["Block 116\n0x7d5700\n0x7d570c"]
    BB117["Block 117\n0x7d572c\n0x7d5760"]
    BB118["Block 118\n0x7d4dc0\n0x7d4dcc"]
    BB119["Block 119\n0x7d572c\n0x7d5760"]
    BB120["Block 120\n0x7d5718\n0x7d5724"]
    BB121["Block 121\n0x7d5728\n0x7d5758"]
    BB122["Block 122\n0x7d4ca8\n0x7d4ccc"]
    BB123["Block 123\n0x7d5728\n0x7d5758"]
    BB0 -->|"branch false"| BB123
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB123
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB123
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB120
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB9
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB119
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB118
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB120
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB20
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB34
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB34
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB27
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB33
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB50
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB50
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB50
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB43
    BB45 -->|"branch false"| BB52
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB53
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB49
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB66
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB66
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB66
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB59
    BB61 -->|"branch false"| BB68
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB69
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB65
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB120
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB120
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB77
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB120
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB75
    BB77 -->|"branch false"| BB83
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB120
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB81
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB119
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB119
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB99
    BB90 -->|"branch false"| BB94
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB99
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB92
    BB94 -->|"branch false"| BB101
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB97
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB102
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB98
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB120
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB120
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB110
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB120
    BB109 -->|"branch false"| BB110
    BB109 -->|"branch true"| BB108
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB119
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB114
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB120
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB115
    BB116 -->|"branch true"| BB119
    BB118 -->|"branch false"| BB16
    BB118 -->|"branch true"| BB119
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB123
    BB122 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d4b80 | 0x7d4bc8 | 0 | 2 |
| 1 | 0x7d4bcc | 0x7d4bec | 1 | 2 |
| 2 | 0x7d4bf0 | 0x7d4bf8 | 1 | 2 |
| 3 | 0x7d4bfc | 0x7d4c7c | 1 | 2 |
| 4 | 0x7d4c7c | 0x7d4c7c | 1 | 1 |
| 5 | 0x7d4c80 | 0x7d4ca4 | 2 | 1 |
| 6 | 0x7d4cd4 | 0x7d4cec | 2 | 2 |
| 7 | 0x7d4cf0 | 0x7d4d04 | 1 | 2 |
| 8 | 0x7d4d08 | 0x7d4d0c | 1 | 1 |
| 9 | 0x7d4d10 | 0x7d4d2c | 2 | 2 |
| 10 | 0x7d4d30 | 0x7d4d3c | 1 | 2 |
| 11 | 0x7d4d40 | 0x7d4d4c | 2 | 2 |
| 12 | 0x7d572c | 0x7d5760 | 1 | 0 |
| 13 | 0x7d4d50 | 0x7d4d68 | 1 | 2 |
| 14 | 0x7d4d68 | 0x7d4d68 | 1 | 1 |
| 15 | 0x7d4d68 | 0x7d4d78 | 2 | 1 |
| 16 | 0x7d4d7c | 0x7d4da0 | 2 | 2 |
| 17 | 0x7d4da4 | 0x7d4dbc | 1 | 2 |
| 18 | 0x7d4dd4 | 0x7d4dd8 | 3 | 2 |
| 19 | 0x7d4ddc | 0x7d4de0 | 1 | 1 |
| 20 | 0x7d4de4 | 0x7d4e00 | 2 | 2 |
| 21 | 0x7d4e04 | 0x7d4e10 | 1 | 2 |
| 22 | 0x7d4e14 | 0x7d4e18 | 2 | 2 |
| 23 | 0x7d4e1c | 0x7d4e44 | 1 | 1 |
| 24 | 0x7d4e48 | 0x7d4e6c | 2 | 2 |
| 25 | 0x7d4e70 | 0x7d4e78 | 1 | 2 |
| 26 | 0x7d4e7c | 0x7d4ea0 | 1 | 1 |
| 27 | 0x7d4ea4 | 0x7d4ec8 | 2 | 2 |
| 28 | 0x7d4ecc | 0x7d4ed8 | 1 | 2 |
| 29 | 0x7d4edc | 0x7d4eec | 2 | 2 |
| 30 | 0x7d4ef0 | 0x7d4f08 | 1 | 2 |
| 31 | 0x7d4f08 | 0x7d4f08 | 1 | 1 |
| 32 | 0x7d4f08 | 0x7d4f18 | 2 | 1 |
| 33 | 0x7d4f1c | 0x7d4f50 | 2 | 2 |
| 34 | 0x7d4f74 | 0x7d4f7c | 3 | 1 |
| 35 | 0x7d4f54 | 0x7d4f60 | 1 | 2 |
| 36 | 0x7d4f64 | 0x7d4f6c | 2 | 1 |
| 37 | 0x7d4f7c | 0x7d4f7c | 2 | 2 |
| 38 | 0x7d4f80 | 0x7d4f94 | 1 | 1 |
| 39 | 0x7d4f98 | 0x7d4fbc | 2 | 2 |
| 40 | 0x7d4fc0 | 0x7d4fd8 | 1 | 2 |
| 41 | 0x7d4fdc | 0x7d4fe4 | 1 | 2 |
| 42 | 0x7d4fe8 | 0x7d500c | 1 | 1 |
| 43 | 0x7d5010 | 0x7d5034 | 2 | 2 |
| 44 | 0x7d5038 | 0x7d5044 | 1 | 2 |
| 45 | 0x7d5048 | 0x7d5058 | 2 | 2 |
| 46 | 0x7d505c | 0x7d5074 | 1 | 2 |
| 47 | 0x7d5074 | 0x7d5074 | 1 | 1 |
| 48 | 0x7d5074 | 0x7d5084 | 2 | 1 |
| 49 | 0x7d5088 | 0x7d50bc | 2 | 2 |
| 50 | 0x7d50e0 | 0x7d50e8 | 4 | 1 |
| 51 | 0x7d50c0 | 0x7d50cc | 1 | 2 |
| 52 | 0x7d50d0 | 0x7d50d8 | 2 | 1 |
| 53 | 0x7d50e8 | 0x7d50e8 | 2 | 2 |
| 54 | 0x7d50ec | 0x7d5100 | 1 | 1 |
| 55 | 0x7d5104 | 0x7d5138 | 2 | 2 |
| 56 | 0x7d513c | 0x7d5154 | 1 | 2 |
| 57 | 0x7d5158 | 0x7d5160 | 1 | 2 |
| 58 | 0x7d5164 | 0x7d5188 | 1 | 1 |
| 59 | 0x7d518c | 0x7d51b0 | 2 | 2 |
| 60 | 0x7d51b4 | 0x7d51c0 | 1 | 2 |
| 61 | 0x7d51c4 | 0x7d51d4 | 2 | 2 |
| 62 | 0x7d51d8 | 0x7d51f0 | 1 | 2 |
| 63 | 0x7d51f0 | 0x7d51f0 | 1 | 1 |
| 64 | 0x7d51f0 | 0x7d5200 | 2 | 1 |
| 65 | 0x7d5204 | 0x7d5238 | 2 | 2 |
| 66 | 0x7d525c | 0x7d5264 | 4 | 1 |
| 67 | 0x7d523c | 0x7d5248 | 1 | 2 |
| 68 | 0x7d524c | 0x7d5254 | 2 | 1 |
| 69 | 0x7d5264 | 0x7d5264 | 2 | 2 |
| 70 | 0x7d5268 | 0x7d527c | 1 | 1 |
| 71 | 0x7d5280 | 0x7d52b4 | 2 | 2 |
| 72 | 0x7d52b8 | 0x7d52d0 | 1 | 2 |
| 73 | 0x7d52d4 | 0x7d52dc | 1 | 2 |
| 74 | 0x7d52e0 | 0x7d5304 | 1 | 1 |
| 75 | 0x7d5308 | 0x7d532c | 2 | 2 |
| 76 | 0x7d5330 | 0x7d533c | 1 | 2 |
| 77 | 0x7d5340 | 0x7d535c | 2 | 2 |
| 78 | 0x7d5360 | 0x7d5380 | 1 | 2 |
| 79 | 0x7d5380 | 0x7d5380 | 1 | 1 |
| 80 | 0x7d5380 | 0x7d538c | 2 | 1 |
| 81 | 0x7d5390 | 0x7d53c4 | 2 | 2 |
| 82 | 0x7d53c8 | 0x7d53d4 | 1 | 2 |
| 83 | 0x7d53d8 | 0x7d53fc | 2 | 2 |
| 84 | 0x7d5400 | 0x7d5410 | 1 | 2 |
| 85 | 0x7d5414 | 0x7d5424 | 2 | 2 |
| 86 | 0x7d572c | 0x7d5760 | 2 | 0 |
| 87 | 0x7d5428 | 0x7d542c | 1 | 2 |
| 88 | 0x7d5430 | 0x7d5458 | 1 | 1 |
| 89 | 0x7d545c | 0x7d5494 | 2 | 2 |
| 90 | 0x7d5498 | 0x7d54a0 | 1 | 2 |
| 91 | 0x7d54a4 | 0x7d54c8 | 1 | 1 |
| 92 | 0x7d54cc | 0x7d54f0 | 2 | 2 |
| 93 | 0x7d54f4 | 0x7d5500 | 1 | 2 |
| 94 | 0x7d5504 | 0x7d5510 | 2 | 2 |
| 95 | 0x7d5514 | 0x7d552c | 1 | 2 |
| 96 | 0x7d552c | 0x7d552c | 1 | 1 |
| 97 | 0x7d552c | 0x7d553c | 2 | 1 |
| 98 | 0x7d5540 | 0x7d5574 | 2 | 2 |
| 99 | 0x7d5598 | 0x7d55a0 | 3 | 1 |
| 100 | 0x7d5578 | 0x7d5584 | 1 | 2 |
| 101 | 0x7d5588 | 0x7d5590 | 2 | 1 |
| 102 | 0x7d55a0 | 0x7d55a0 | 2 | 2 |
| 103 | 0x7d55a4 | 0x7d55b8 | 1 | 1 |
| 104 | 0x7d55bc | 0x7d55f4 | 2 | 2 |
| 105 | 0x7d55f8 | 0x7d5610 | 1 | 2 |
| 106 | 0x7d5614 | 0x7d561c | 1 | 2 |
| 107 | 0x7d5620 | 0x7d5644 | 1 | 1 |
| 108 | 0x7d5648 | 0x7d566c | 2 | 2 |
| 109 | 0x7d5670 | 0x7d567c | 1 | 2 |
| 110 | 0x7d5680 | 0x7d568c | 2 | 2 |
| 111 | 0x7d572c | 0x7d5760 | 1 | 0 |
| 112 | 0x7d5690 | 0x7d56b8 | 1 | 2 |
| 113 | 0x7d56b8 | 0x7d56b8 | 1 | 1 |
| 114 | 0x7d56b8 | 0x7d56c4 | 2 | 1 |
| 115 | 0x7d56c8 | 0x7d56fc | 2 | 2 |
| 116 | 0x7d5700 | 0x7d570c | 1 | 2 |
| 117 | 0x7d572c | 0x7d5760 | 1 | 0 |
| 118 | 0x7d4dc0 | 0x7d4dcc | 1 | 2 |
| 119 | 0x7d572c | 0x7d5760 | 1 | 0 |
| 120 | 0x7d5718 | 0x7d5724 | 10 | 2 |
| 121 | 0x7d5728 | 0x7d5758 | 1 | 0 |
| 122 | 0x7d4ca8 | 0x7d4ccc | 1 | 1 |
| 123 | 0x7d5728 | 0x7d5758 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 107 | **Edges:** 180

```mermaid
flowchart TD
    BB0["Block 0\n0x7d4b80\n0x7d4bcb"]
    BB1["Block 1\n0x7d4bcc\n0x7d4bef"]
    BB2["Block 2\n0x7d4bf0\n0x7d4bfb"]
    BB3["Block 3\n0x7d4bfc\n0x7d4ca7"]
    BB4["Block 4\n0x7d4ca8\n0x7d4ccf"]
    BB5["Block 5\n0x7d4cd0\n0x7d4cef"]
    BB6["Block 6\n0x7d4cf0\n0x7d4d07"]
    BB7["Block 7\n0x7d4d08\n0x7d4d0f"]
    BB8["Block 8\n0x7d4d10\n0x7d4d2f"]
    BB9["Block 9\n0x7d4d30\n0x7d4d3f"]
    BB10["Block 10\n0x7d4d40\n0x7d4d4f"]
    BB11["Block 11\n0x7d4d50\n0x7d4d7b"]
    BB12["Block 12\n0x7d4d7c\n0x7d4da3"]
    BB13["Block 13\n0x7d4da4\n0x7d4dbf"]
    BB14["Block 14\n0x7d4dc0\n0x7d4dcf"]
    BB15["Block 15\n0x7d4dd0\n0x7d4dd3"]
    BB16["Block 16\n0x7d4dd4\n0x7d4ddb"]
    BB17["Block 17\n0x7d4ddc\n0x7d4de3"]
    BB18["Block 18\n0x7d4de4\n0x7d4e03"]
    BB19["Block 19\n0x7d4e04\n0x7d4e13"]
    BB20["Block 20\n0x7d4e14\n0x7d4e1b"]
    BB21["Block 21\n0x7d4e1c\n0x7d4e47"]
    BB22["Block 22\n0x7d4e48\n0x7d4e6f"]
    BB23["Block 23\n0x7d4e70\n0x7d4e7b"]
    BB24["Block 24\n0x7d4e7c\n0x7d4ea3"]
    BB25["Block 25\n0x7d4ea4\n0x7d4ecb"]
    BB26["Block 26\n0x7d4ecc\n0x7d4edb"]
    BB27["Block 27\n0x7d4edc\n0x7d4eef"]
    BB28["Block 28\n0x7d4ef0\n0x7d4f1b"]
    BB29["Block 29\n0x7d4f1c\n0x7d4f53"]
    BB30["Block 30\n0x7d4f54\n0x7d4f63"]
    BB31["Block 31\n0x7d4f64\n0x7d4f6f"]
    BB32["Block 32\n0x7d4f70\n0x7d4f73"]
    BB33["Block 33\n0x7d4f74\n0x7d4f7f"]
    BB34["Block 34\n0x7d4f80\n0x7d4f97"]
    BB35["Block 35\n0x7d4f98\n0x7d4fbf"]
    BB36["Block 36\n0x7d4fc0\n0x7d4fdb"]
    BB37["Block 37\n0x7d4fdc\n0x7d4fe7"]
    BB38["Block 38\n0x7d4fe8\n0x7d500f"]
    BB39["Block 39\n0x7d5010\n0x7d5037"]
    BB40["Block 40\n0x7d5038\n0x7d5047"]
    BB41["Block 41\n0x7d5048\n0x7d505b"]
    BB42["Block 42\n0x7d505c\n0x7d5087"]
    BB43["Block 43\n0x7d5088\n0x7d50bf"]
    BB44["Block 44\n0x7d50c0\n0x7d50cf"]
    BB45["Block 45\n0x7d50d0\n0x7d50db"]
    BB46["Block 46\n0x7d50dc\n0x7d50df"]
    BB47["Block 47\n0x7d50e0\n0x7d50eb"]
    BB48["Block 48\n0x7d50ec\n0x7d5103"]
    BB49["Block 49\n0x7d5104\n0x7d513b"]
    BB50["Block 50\n0x7d513c\n0x7d5157"]
    BB51["Block 51\n0x7d5158\n0x7d5163"]
    BB52["Block 52\n0x7d5164\n0x7d518b"]
    BB53["Block 53\n0x7d518c\n0x7d51b3"]
    BB54["Block 54\n0x7d51b4\n0x7d51c3"]
    BB55["Block 55\n0x7d51c4\n0x7d51d7"]
    BB56["Block 56\n0x7d51d8\n0x7d5203"]
    BB57["Block 57\n0x7d5204\n0x7d523b"]
    BB58["Block 58\n0x7d523c\n0x7d524b"]
    BB59["Block 59\n0x7d524c\n0x7d5257"]
    BB60["Block 60\n0x7d5258\n0x7d525b"]
    BB61["Block 61\n0x7d525c\n0x7d5267"]
    BB62["Block 62\n0x7d5268\n0x7d527f"]
    BB63["Block 63\n0x7d5280\n0x7d52b7"]
    BB64["Block 64\n0x7d52b8\n0x7d52d3"]
    BB65["Block 65\n0x7d52d4\n0x7d52df"]
    BB66["Block 66\n0x7d52e0\n0x7d5307"]
    BB67["Block 67\n0x7d5308\n0x7d532f"]
    BB68["Block 68\n0x7d5330\n0x7d533f"]
    BB69["Block 69\n0x7d5340\n0x7d535f"]
    BB70["Block 70\n0x7d5360\n0x7d538f"]
    BB71["Block 71\n0x7d5390\n0x7d53c7"]
    BB72["Block 72\n0x7d53c8\n0x7d53d7"]
    BB73["Block 73\n0x7d53d8\n0x7d53ff"]
    BB74["Block 74\n0x7d5400\n0x7d5413"]
    BB75["Block 75\n0x7d5414\n0x7d5427"]
    BB76["Block 76\n0x7d5428\n0x7d542f"]
    BB77["Block 77\n0x7d5430\n0x7d545b"]
    BB78["Block 78\n0x7d545c\n0x7d5497"]
    BB79["Block 79\n0x7d5498\n0x7d54a3"]
    BB80["Block 80\n0x7d54a4\n0x7d54cb"]
    BB81["Block 81\n0x7d54cc\n0x7d54f3"]
    BB82["Block 82\n0x7d54f4\n0x7d5503"]
    BB83["Block 83\n0x7d5504\n0x7d5513"]
    BB84["Block 84\n0x7d5514\n0x7d553f"]
    BB85["Block 85\n0x7d5540\n0x7d5577"]
    BB86["Block 86\n0x7d5578\n0x7d5587"]
    BB87["Block 87\n0x7d5588\n0x7d5593"]
    BB88["Block 88\n0x7d5594\n0x7d5597"]
    BB89["Block 89\n0x7d5598\n0x7d55a3"]
    BB90["Block 90\n0x7d55a4\n0x7d55bb"]
    BB91["Block 91\n0x7d55bc\n0x7d55f7"]
    BB92["Block 92\n0x7d55f8\n0x7d5613"]
    BB93["Block 93\n0x7d5614\n0x7d561f"]
    BB94["Block 94\n0x7d5620\n0x7d5647"]
    BB95["Block 95\n0x7d5648\n0x7d566f"]
    BB96["Block 96\n0x7d5670\n0x7d567f"]
    BB97["Block 97\n0x7d5680\n0x7d568f"]
    BB98["Block 98\n0x7d5690\n0x7d56c7"]
    BB99["Block 99\n0x7d56c8\n0x7d56ff"]
    BB100["Block 100\n0x7d5700\n0x7d570f"]
    BB101["Block 101\n0x7d5710\n0x7d5713"]
    BB102["Block 102\n0x7d5714\n0x7d5717"]
    BB103["Block 103\n0x7d5718\n0x7d5727"]
    BB104["Block 104\n0x7d5728\n0x7d572b"]
    BB105["Block 105\n0x7d572c\n0x7d575b"]
    BB106["Block 106\n0x7d575c\n0x7d5763"]
    BB0 -->|"CONDITIONAL JUMP"| BB104
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB104
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB104
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB103
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB106
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB106
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB103
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB25
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB29
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB47
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB47
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB47
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB39
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB43
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB61
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB61
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB61
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB53
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB57
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB63
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB62
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB102
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB102
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB69
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB102
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB67
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB73
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB102
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB71
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB106
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB106
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB89
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB83
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB89
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB81
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB87
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB89
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB85
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB91
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB90
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB102
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB102
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB97
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB102
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB95
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB106
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB102
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB99
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"UNCONDITIONAL JUMP"| BB106
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB4
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB106 -->|"UNCONDITIONAL JUMP"| BB105
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d4b80 | 0x7d4bcb | 19 |
| 1 | 0x7d4bcc | 0x7d4bef | 9 |
| 2 | 0x7d4bf0 | 0x7d4bfb | 3 |
| 3 | 0x7d4bfc | 0x7d4ca7 | 43 |
| 4 | 0x7d4ca8 | 0x7d4ccf | 10 |
| 5 | 0x7d4cd0 | 0x7d4cef | 8 |
| 6 | 0x7d4cf0 | 0x7d4d07 | 6 |
| 7 | 0x7d4d08 | 0x7d4d0f | 2 |
| 8 | 0x7d4d10 | 0x7d4d2f | 8 |
| 9 | 0x7d4d30 | 0x7d4d3f | 4 |
| 10 | 0x7d4d40 | 0x7d4d4f | 4 |
| 11 | 0x7d4d50 | 0x7d4d7b | 11 |
| 12 | 0x7d4d7c | 0x7d4da3 | 10 |
| 13 | 0x7d4da4 | 0x7d4dbf | 7 |
| 14 | 0x7d4dc0 | 0x7d4dcf | 4 |
| 15 | 0x7d4dd0 | 0x7d4dd3 | 1 |
| 16 | 0x7d4dd4 | 0x7d4ddb | 2 |
| 17 | 0x7d4ddc | 0x7d4de3 | 2 |
| 18 | 0x7d4de4 | 0x7d4e03 | 8 |
| 19 | 0x7d4e04 | 0x7d4e13 | 4 |
| 20 | 0x7d4e14 | 0x7d4e1b | 2 |
| 21 | 0x7d4e1c | 0x7d4e47 | 11 |
| 22 | 0x7d4e48 | 0x7d4e6f | 10 |
| 23 | 0x7d4e70 | 0x7d4e7b | 3 |
| 24 | 0x7d4e7c | 0x7d4ea3 | 10 |
| 25 | 0x7d4ea4 | 0x7d4ecb | 10 |
| 26 | 0x7d4ecc | 0x7d4edb | 4 |
| 27 | 0x7d4edc | 0x7d4eef | 5 |
| 28 | 0x7d4ef0 | 0x7d4f1b | 11 |
| 29 | 0x7d4f1c | 0x7d4f53 | 14 |
| 30 | 0x7d4f54 | 0x7d4f63 | 4 |
| 31 | 0x7d4f64 | 0x7d4f6f | 3 |
| 32 | 0x7d4f70 | 0x7d4f73 | 1 |
| 33 | 0x7d4f74 | 0x7d4f7f | 3 |
| 34 | 0x7d4f80 | 0x7d4f97 | 6 |
| 35 | 0x7d4f98 | 0x7d4fbf | 10 |
| 36 | 0x7d4fc0 | 0x7d4fdb | 7 |
| 37 | 0x7d4fdc | 0x7d4fe7 | 3 |
| 38 | 0x7d4fe8 | 0x7d500f | 10 |
| 39 | 0x7d5010 | 0x7d5037 | 10 |
| 40 | 0x7d5038 | 0x7d5047 | 4 |
| 41 | 0x7d5048 | 0x7d505b | 5 |
| 42 | 0x7d505c | 0x7d5087 | 11 |
| 43 | 0x7d5088 | 0x7d50bf | 14 |
| 44 | 0x7d50c0 | 0x7d50cf | 4 |
| 45 | 0x7d50d0 | 0x7d50db | 3 |
| 46 | 0x7d50dc | 0x7d50df | 1 |
| 47 | 0x7d50e0 | 0x7d50eb | 3 |
| 48 | 0x7d50ec | 0x7d5103 | 6 |
| 49 | 0x7d5104 | 0x7d513b | 14 |
| 50 | 0x7d513c | 0x7d5157 | 7 |
| 51 | 0x7d5158 | 0x7d5163 | 3 |
| 52 | 0x7d5164 | 0x7d518b | 10 |
| 53 | 0x7d518c | 0x7d51b3 | 10 |
| 54 | 0x7d51b4 | 0x7d51c3 | 4 |
| 55 | 0x7d51c4 | 0x7d51d7 | 5 |
| 56 | 0x7d51d8 | 0x7d5203 | 11 |
| 57 | 0x7d5204 | 0x7d523b | 14 |
| 58 | 0x7d523c | 0x7d524b | 4 |
| 59 | 0x7d524c | 0x7d5257 | 3 |
| 60 | 0x7d5258 | 0x7d525b | 1 |
| 61 | 0x7d525c | 0x7d5267 | 3 |
| 62 | 0x7d5268 | 0x7d527f | 6 |
| 63 | 0x7d5280 | 0x7d52b7 | 14 |
| 64 | 0x7d52b8 | 0x7d52d3 | 7 |
| 65 | 0x7d52d4 | 0x7d52df | 3 |
| 66 | 0x7d52e0 | 0x7d5307 | 10 |
| 67 | 0x7d5308 | 0x7d532f | 10 |
| 68 | 0x7d5330 | 0x7d533f | 4 |
| 69 | 0x7d5340 | 0x7d535f | 8 |
| 70 | 0x7d5360 | 0x7d538f | 12 |
| 71 | 0x7d5390 | 0x7d53c7 | 14 |
| 72 | 0x7d53c8 | 0x7d53d7 | 4 |
| 73 | 0x7d53d8 | 0x7d53ff | 10 |
| 74 | 0x7d5400 | 0x7d5413 | 5 |
| 75 | 0x7d5414 | 0x7d5427 | 5 |
| 76 | 0x7d5428 | 0x7d542f | 2 |
| 77 | 0x7d5430 | 0x7d545b | 11 |
| 78 | 0x7d545c | 0x7d5497 | 15 |
| 79 | 0x7d5498 | 0x7d54a3 | 3 |
| 80 | 0x7d54a4 | 0x7d54cb | 10 |
| 81 | 0x7d54cc | 0x7d54f3 | 10 |
| 82 | 0x7d54f4 | 0x7d5503 | 4 |
| 83 | 0x7d5504 | 0x7d5513 | 4 |
| 84 | 0x7d5514 | 0x7d553f | 11 |
| 85 | 0x7d5540 | 0x7d5577 | 14 |
| 86 | 0x7d5578 | 0x7d5587 | 4 |
| 87 | 0x7d5588 | 0x7d5593 | 3 |
| 88 | 0x7d5594 | 0x7d5597 | 1 |
| 89 | 0x7d5598 | 0x7d55a3 | 3 |
| 90 | 0x7d55a4 | 0x7d55bb | 6 |
| 91 | 0x7d55bc | 0x7d55f7 | 15 |
| 92 | 0x7d55f8 | 0x7d5613 | 7 |
| 93 | 0x7d5614 | 0x7d561f | 3 |
| 94 | 0x7d5620 | 0x7d5647 | 10 |
| 95 | 0x7d5648 | 0x7d566f | 10 |
| 96 | 0x7d5670 | 0x7d567f | 4 |
| 97 | 0x7d5680 | 0x7d568f | 4 |
| 98 | 0x7d5690 | 0x7d56c7 | 14 |
| 99 | 0x7d56c8 | 0x7d56ff | 14 |
| 100 | 0x7d5700 | 0x7d570f | 4 |
| 101 | 0x7d5710 | 0x7d5713 | 1 |
| 102 | 0x7d5714 | 0x7d5717 | 1 |
| 103 | 0x7d5718 | 0x7d5727 | 4 |
| 104 | 0x7d5728 | 0x7d572b | 1 |
| 105 | 0x7d572c | 0x7d575b | 12 |
| 106 | 0x7d575c | 0x7d5763 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 13 |
| 15 | 16 |
| 16 | 17 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 18 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 25 | 29 |
| 29 | 30 |
| 32 | 33 |
| 33 | 35 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 41 | 45 |
| 45 | 46 |
| 48 | 49 |
| 49 | 51 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 57 | 61 |
| 61 | 62 |
| 64 | 65 |
| 65 | 67 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 73 | 77 |
| 77 | 78 |
| 80 | 81 |
| 81 | 82 |
| 83 | 84 |
| 83 | 85 |
| 85 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 90 | 94 |
| 94 | 95 |
| 97 | 98 |
| 98 | 100 |
| 102 | 103 |
| 102 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 106 | 110 |
| 110 | 112 |
| 114 | 115 |
| 115 | 116 |
| 17 | 118 |
| 120 | 122 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331810, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |

## Call Graph

```mermaid
flowchart LR
    IsEntityOccluded["IsEntityOccluded"]
    IsEntityOccluded_caller["IsEntityOccluded"]
    IsEntityOccluded_caller --> IsEntityOccluded
    GetBoundCentre_callee["GetBoundCentre"]
    IsEntityOccluded -->|"call"| GetBoundCentre_callee
    operator__callee["operator*"]
    IsEntityOccluded -->|"call"| operator__callee
    AllocateMatrix_callee["AllocateMatrix"]
    IsEntityOccluded -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    IsEntityOccluded -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    IsEntityOccluded -->|"call"| operator__callee
    operator__callee["operator*"]
    IsEntityOccluded -->|"call"| operator__callee
    None_callee[""]
    IsEntityOccluded -->|"call"| None_callee
    AllocateMatrix_callee["AllocateMatrix"]
    IsEntityOccluded -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    IsEntityOccluded -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    IsEntityOccluded -->|"call"| operator__callee
    operator__callee["operator*"]
    IsEntityOccluded -->|"call"| operator__callee
    None_callee[""]
    IsEntityOccluded -->|"call"| None_callee
    AllocateMatrix_callee["AllocateMatrix"]
    IsEntityOccluded -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    IsEntityOccluded -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    IsEntityOccluded -->|"call"| operator__callee
    operator__callee["operator*"]
    IsEntityOccluded -->|"call"| operator__callee
    None_callee[""]
    IsEntityOccluded -->|"call"| None_callee
    AllocateMatrix_callee["AllocateMatrix"]
    IsEntityOccluded -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    IsEntityOccluded -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    IsEntityOccluded -->|"call"| operator__callee
    operator__callee["operator*"]
    IsEntityOccluded -->|"call"| operator__callee
    None_callee[""]
    IsEntityOccluded -->|"call"| None_callee
    AllocateMatrix_callee["AllocateMatrix"]
    IsEntityOccluded -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    IsEntityOccluded -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    IsEntityOccluded -->|"call"| operator__callee
    operator__callee["operator*"]
    IsEntityOccluded -->|"call"| operator__callee
    None_callee[""]
    IsEntityOccluded -->|"call"| None_callee
    AllocateMatrix_callee["AllocateMatrix"]
    IsEntityOccluded -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    IsEntityOccluded -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    IsEntityOccluded -->|"call"| operator__callee
    operator__callee["operator*"]
    IsEntityOccluded -->|"call"| operator__callee
    None_callee[""]
    IsEntityOccluded -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsEntityOccluded` | `CEntity` | `0x31bc90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoundCentre` | `CEntity` | `0x331810` | `0x7d4bb8` | No | Yes | GetBoundCentre |
| `operator*` | `—` | `0x3272a0` | `0x7d4bdc` | No | Yes | operator* |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7d4e20` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7d4e2c` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x7d4e48` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d4e64` | No | Yes | operator* |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7d4e98` | No | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7d4f84` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7d4f90` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x7d4fb0` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d4fd0` | No | Yes | operator* |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7d5004` | No | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7d50f0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7d50fc` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x7d512c` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d514c` | No | Yes | operator* |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7d5180` | No | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7d526c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7d5278` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x7d52a8` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d52c8` | No | Yes | operator* |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7d52fc` | No | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7d5434` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7d5440` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x7d5470` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d548c` | No | Yes | operator* |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7d54c0` | No | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7d55a8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7d55b4` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x7d55e8` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d5608` | No | Yes | operator* |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7d563c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eef8` | — | — | DATA | No | Yes |
| `0x31bc9c` | CEntity::IsEntityOccluded | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x886678` | — | — | INDIRECTION | No | Yes |
| `0x90a9d8` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
