_Part 1 of 2_ | [Next part](COccluder_ProcessOneOccluder_0x7d37fc_2.md)

---

# Function: `ProcessOneOccluder`

> **Qualified Name:** `COccluder::ProcessOneOccluder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d37fc` |
| **Signature** | `bool ProcessOneOccluder(COccluder * this, CActiveOccluder * pActive)` |
| **Return Type** | `bool` |
| **Namespace** | `COccluder` |
| **Class** | `COccluder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 859 |
| **Body Range** | `0x7d37fc` .. `0x7d4567` |

## Function Metadata

**Comment:**

occlusion.cpp:642
DWARF DIE: 124775f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessOneOccluder(COccluder * this, CActiveOccluder * pActive)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d37fc
 * Qualified namespace: COccluder
 * Class / struct (namespace): COccluder
 * Signature: bool ProcessOneOccluder(COccluder * this, CActiveOccluder * pActive)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: SetRotateX @ 0x326560 | CMatrix
 * CALLEE: SetRotateY @ 0x32b0b0 | CMatrix
 * CALLEE: SetRotateZ @ 0x32f6d0 | CMatrix
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: ProcessLineSegment @ 0x7d4658 | COccluder
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: undefined1[68] | undefined1[68
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: CActiveOccluder * | CActiveOccluder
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
 * TYPE: char[5] | char[5
 * TYPE: undefined1 | undefined1
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: COccluder * | COccluder
 * TYPE: char | char
 * TYPE: undefined8 * | undefined8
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* occlusion.cpp:642
   DWARF DIE: 124775f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessOneOccluder(COccluder * this, CActiveOccluder * pActive) */

bool __thiscall COccluder::ProcessOneOccluder(COccluder *this,CActiveOccluder *pActive)

{
  undefined8 *puVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  COccluder *this_00;
  COccluder *this_01;
  long lVar10;
  bool bVar11;
  bool *pbVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  CVector CVar27;
  RwV3d local_2b8;
  CMatrix local_2a8;
  undefined1[68] local_258 [68];
  float local_214;
  CMatrix CStack_208;
  CMatrix CStack_1b8;
  CMatrix CStack_168;
  CMatrix CStack_118;
  char local_c8 [5];
  byte local_c3;
  CVector local_c0;
  CVector local_b0;
  COccluder *this_02;
  
                    /* Unresolved local var: bool[6] bFaceFacingCamera@[DW_OP_fbreg: -184]
                       Unresolved local var: CVector[6] FaceNormal@[DW_OP_breg31(sp): +120]
                       Unresolved local var: CVector Pos@[???]
                       Unresolved local var: CMatrix XRot@[???]
                       Unresolved local var: CMatrix YRot@[???]
                       Unresolved local var: CMatrix ZRot@[???]
                       Unresolved local var: CMatrix Full@[???]
                       Unresolved local var: CVector VecY@[???]
                       Unresolved local var: CVector VecX@[???]
                       Unresolved local var: Int32 Face@[???]
                       Unresolved local var: Int32 C@[???]
                       Unresolved local var: CVector VecZ@[???]
                       Unresolved local var: float ScaleX@[???]
                       Unresolved local var: float ScaleY@[???] */
  pActive->LinesUsed = '\0';
                    /* Begin: inline float GetCenterX(COccluder * this) */
                    /* Begin: inline float GetCenterY(COccluder * this) */
                    /* Begin: inline float GetCenterZ(COccluder * this) */
  local_c0.super_RwV3d.x = (float)(int)this->iCenterX * 0.25;
  local_c0.super_RwV3d.y = (float)(int)this->iCenterY * 0.25;
  local_c0.super_RwV3d.z = (float)(int)this->iCenterZ * 0.25;
                    /* Begin: inline bool CalcScreenCoors(COccVector * In, COccVector * pResult,
                       float * pScaleX, float * pScaleY) */
  CVar27 = operator*(&TheCamera.m_viewMatrix,&local_c0);
  fVar22 = CVar27.super_RwV3d.z;
  if (fVar22 <= 1.0) {
    gCenterOnScreen.super_RwV3d.x = CVar27.super_RwV3d.x;
    gCenterOnScreen.super_RwV3d.y = CVar27.super_RwV3d.y;
    gCenterOnScreen.super_RwV3d.z = fVar22;
    return false;
  }
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: float recipZ@[???] */
  gCenterOnScreen.super_RwV3d.x =
       CVar27.super_RwV3d.x * (1.0 / fVar22) * (float)RsGlobal.screenWidth;
  gCenterOnScreen.super_RwV3d.y =
       CVar27.super_RwV3d.y * (1.0 / fVar22) * (float)RsGlobal.screenHeight;
  if (fVar22 < -150.0) {
    gCenterOnScreen.super_RwV3d.z = fVar22;
    return false;
  }
  if (300.0 < fVar22) {
    gCenterOnScreen.super_RwV3d.z = fVar22;
    return false;
  }
                    /* Begin: inline float GetWidth(COccluder * this) */
                    /* Begin: inline float GetLength(COccluder * this) */
                    /* Begin: inline float GetHeight(COccluder * this) */
  fVar15 = (float)(int)this->iWidth * 0.25;
  fVar14 = (float)(int)this->iLength * 0.25;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar13 = (float)(int)this->iHeight * 0.25;
  gCenterOnScreen.super_RwV3d.z = fVar22;
  pActive->DistToCam =
       (Int16)(int)(fVar22 - SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar13 * fVar13));
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_118.m_pRwMat = (RwMatrix *)0x0;
  CStack_118.m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_168.m_pRwMat = (RwMatrix *)0x0;
  CStack_168.m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_1b8.m_pRwMat = (RwMatrix *)0x0;
  CStack_1b8.m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_208.m_pRwMat = (RwMatrix *)0x0;
  CStack_208.m_owner = 0;
                    /* Begin: inline float GetRotX(COccluder * this) */
  CMatrix::SetRotateX(&CStack_118,(float)this->iRotX * 0.024543693);
                    /* Begin: inline float GetRotY(COccluder * this) */
  CMatrix::SetRotateY(&CStack_168,(float)this->iRotY * 0.024543693);
                    /* Begin: inline float GetRotZ(COccluder * this) */
  CMatrix::SetRotateZ(&CStack_1b8,(float)this->iRotZ * 0.024543693);
  operator*(&local_2a8,&CStack_168,&CStack_118);
  operator*((CMatrix *)local_258,&local_2a8,&CStack_1b8);
  CMatrix::operator=(&CStack_208,(CMatrix *)local_258);
  CMatrix::~CMatrix((CMatrix *)local_258);
  CMatrix::~CMatrix(&local_2a8);
  gMinYInOccluder = 999999.9;
  gMinXInOccluder = 999999.9;
  gMaxYInOccluder = -999999.9;
  gMaxXInOccluder = -999999.9;
                    /* Begin: inline float GetLength(COccluder * this) */
  fVar14 = (float)(int)this->iLength * 0.25;
  if (fVar14 == 0.0) {
                    /* Begin: lexical_block_16 - Disjoint
                       Unresolved local var: CVector Normal@[???]
                       Unresolved local var: CVector Coors@[???]
                       Begin: inline float GetWidth(COccluder * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_258._4_4_ = 0.0;
    local_258._0_4_ = (float)(int)this->iWidth * 0.25 * 0.5;
LAB_007d3abc:
    local_258._8_4_ = 0.0;
    CVar27 = operator*(&CStack_208,(CVector *)local_258);
    local_2a8.zx = CVar27.super_RwV3d.z;
    local_2a8.xx = CVar27.super_RwV3d.x;
    local_2a8.yx = CVar27.super_RwV3d.y;
                    /* Begin: inline float GetHeight(COccluder * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_258._0_4_ = 0.0;
    local_258._8_4_ = (float)(int)this->iHeight * 0.25 * 0.5;
LAB_007d3aec:
    local_258._4_4_ = 0.0;
    CVar27 = operator*(&CStack_208,(CVector *)local_258);
    fVar22 = CVar27.super_RwV3d.z;
    fVar15 = CVar27.super_RwV3d.y;
    fVar14 = CVar27.super_RwV3d.x;
    local_b0.super_RwV3d.x = fVar14;
    local_b0.super_RwV3d.y = fVar15;
    local_b0.super_RwV3d.z = fVar22;
LAB_007d3b00:
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_258._8_4_ = local_c0.super_RwV3d.z + local_2a8.zx + fVar22;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    gOccluderCoors[1].super_RwV3d.x = (local_c0.super_RwV3d.x - local_2a8.xx) + fVar14;
    local_258._0_4_ = local_c0.super_RwV3d.x + local_2a8.xx + fVar14;
    local_258._4_4_ = local_c0.super_RwV3d.y + local_2a8.yx + fVar15;
                    /* Begin: inline bool CalcScreenCoors(COccVector * In, COccVector * pResult,
                       float * pScaleX, float * pScaleY) */
    gOccluderCoors[1].super_RwV3d.y = (local_c0.super_RwV3d.y - local_2a8.yx) + fVar15;
    gOccluderCoors[1].super_RwV3d.z = (local_c0.super_RwV3d.z - local_2a8.zx) + fVar22;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    gOccluderCoors[2].super_RwV3d.x = (local_c0.super_RwV3d.x - local_2a8.xx) - fVar14;
    gOccluderCoors[2].super_RwV3d.y = (local_c0.super_RwV3d.y - local_2a8.yx) - fVar15;
    gOccluderCoors[2].super_RwV3d.z = (local_c0.super_RwV3d.z - local_2a8.zx) - fVar22;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    gOccluderCoors[3].super_RwV3d.x = (local_c0.super_RwV3d.x + local_2a8.xx) - fVar14;
    gOccluderCoors[3].super_RwV3d.y = (local_c0.super_RwV3d.y + local_2a8.yx) - fVar15;
    gOccluderCoors[3].super_RwV3d.z = (local_c0.super_RwV3d.z + local_2a8.zx) - fVar22;
    gOccluderCoors[0].super_RwV3d.x = (RwReal)local_258._0_4_;
    gOccluderCoors[0].super_RwV3d.y = (RwReal)local_258._4_4_;
    gOccluderCoors[0].super_RwV3d.z = (RwReal)local_258._8_4_;
    CVar27 = operator*(&TheCamera.m_viewMatrix,(CVector *)local_258);
    gOccluderCoorsOnScreen[0].super_RwV3d.z = CVar27.super_RwV3d.z;
    gOccluderCoorsOnScreen[0].super_RwV3d.x = CVar27.super_RwV3d.x;
    gOccluderCoorsOnScreen[0].super_RwV3d.y = CVar27.super_RwV3d.y;
    if (1.0 < gOccluderCoorsOnScreen[0].super_RwV3d.z) {
                    /* Begin: lexical_block_16_14_0 - Disjoint
                       Unresolved local var: float recipZ@[???] */
      gOccluderCoorsOnScreen[0].super_RwV3d.x =
           gOccluderCoorsOnScreen[0].super_RwV3d.x *
           (1.0 / gOccluderCoorsOnScreen[0].super_RwV3d.z) * (float)RsGlobal.screenWidth;
      gOccluderCoorsOnScreen[0].super_RwV3d.y =
           gOccluderCoorsOnScreen[0].super_RwV3d.y *
           (1.0 / gOccluderCoorsOnScreen[0].super_RwV3d.z) * (float)RsGlobal.screenHeight;
    }
    gOccluderCoorsValid[0] = 1.0 < gOccluderCoorsOnScreen[0].super_RwV3d.z;
    local_258._8_4_ = gOccluderCoors[1].super_RwV3d.z;
    local_258._0_4_ = gOccluderCoors[1].super_RwV3d.x;
    local_258._4_4_ = gOccluderCoors[1].super_RwV3d.y;
    CVar27 = operator*(&TheCamera.m_viewMatrix,(CVector *)local_258);
    gOccluderCoorsOnScreen[1].super_RwV3d.z = CVar27.super_RwV3d.z;
    gOccluderCoorsOnScreen[1].super_RwV3d.x = CVar27.super_RwV3d.x;
    gOccluderCoorsOnScreen[1].super_RwV3d.y = CVar27.super_RwV3d.y;
    if (1.0 < gOccluderCoorsOnScreen[1].super_RwV3d.z) {
      gOccluderCoorsOnScreen[1].super_RwV3d.x =
           gOccluderCoorsOnScreen[1].super_RwV3d.x *
           (1.0 / gOccluderCoorsOnScreen[1].super_RwV3d.z) * (float)RsGlobal.screenWidth;
      gOccluderCoorsOnScreen[1].super_RwV3d.y =
           gOccluderCoorsOnScreen[1].super_RwV3d.y *
           (1.0 / gOccluderCoorsOnScreen[1].super_RwV3d.z) * (float)RsGlobal.screenHeight;
    }
    gOccluderCoorsValid[1] = 1.0 < gOccluderCoorsOnScreen[1].super_RwV3d.z;
    local_258._8_4_ = gOccluderCoors[2].super_RwV3d.z;
    local_258._0_4_ = gOccluderCoors[2].super_RwV3d.x;
    local_258._4_4_ = gOccluderCoors[2].super_RwV3d.y;
    CVar27 = operator*(&TheCamera.m_viewMatrix,(CVector *)local_258);
    gOccluderCoorsOnScreen[2].super_RwV3d.z = CVar27.super_RwV3d.z;
    gOccluderCoorsOnScreen[2].super_RwV3d.x = CVar27.super_RwV3d.x;
    gOccluderCoorsOnScreen[2].super_RwV3d.y = CVar27.super_RwV3d.y;
    if (1.0 < gOccluderCoorsOnScreen[2].super_RwV3d.z) {
      gOccluderCoorsOnScreen[2].super_RwV3d.x =
           gOccluderCoorsOnScreen[2].super_RwV3d.x *
           (1.0 / gOccluderCoorsOnScreen[2].super_RwV3d.z) * (float)RsGlobal.screenWidth;
      gOccluderCoorsOnScreen[2].super_RwV3d.y =
           gOccluderCoorsOnScreen[2].super_RwV3d.y *
           (1.0 / gOccluderCoorsOnScreen[2].super_RwV3d.z) * (float)RsGlobal.screenHeight;
    }
    gOccluderCoorsValid[2] = 1.0 < gOccluderCoorsOnScreen[2].super_RwV3d.z;
    local_258._8_4_ = gOccluderCoors[3].super_RwV3d.z;
    local_258._0_4_ = gOccluderCoors[3].super_RwV3d.x;
    local_258._4_4_ = gOccluderCoors[3].super_RwV3d.y;
    CVar27 = operator*(&TheCamera.m_viewMatrix,(CVector *)local_258);
    gOccluderCoorsOnScreen[3].super_RwV3d.z = CVar27.super_RwV3d.z;
    gOccluderCoorsOnScreen[3].super_RwV3d.x = CVar27.super_RwV3d.x;
    gOccluderCoorsOnScreen[3].super_RwV3d.y = CVar27.super_RwV3d.y;
    if (1.0 < gOccluderCoorsOnScreen[3].super_RwV3d.z) {
      gOccluderCoorsOnScreen[3].super_RwV3d.x =
           gOccluderCoorsOnScreen[3].super_RwV3d.x *
           (1.0 / gOccluderCoorsOnScreen[3].super_RwV3d.z) * (float)RsGlobal.screenWidth;
      gOccluderCoorsOnScreen[3].super_RwV3d.y =
           gOccluderCoorsOnScreen[3].super_RwV3d.y *
           (1.0 / gOccluderCoorsOnScreen[3].super_RwV3d.z) * (float)RsGlobal.screenHeight;
    }
    gOccluderCoorsValid[3] = 1.0 < gOccluderCoorsOnScreen[3].super_RwV3d.z;
    bVar8 = ProcessLineSegment(this_00,0,1,pActive);
    bVar11 = false;
    if (bVar8) goto LAB_007d444c;
    bVar8 = ProcessLineSegment((COccluder *)0x0,1,2,pActive);
    if ((!bVar8) && (bVar8 = ProcessLineSegment((COccluder *)0x0,2,3,pActive), !bVar8)) {
      bVar8 = ProcessLineSegment((COccluder *)0x0,3,0,pActive);
      bVar11 = false;
      if (bVar8) goto LAB_007d444c;
      if (((float)RsGlobal.screenWidth * 0.1 <= gMaxXInOccluder - gMinXInOccluder) &&
         ((float)RsGlobal.screenHeight * 0.07 <= gMaxYInOccluder - gMinYInOccluder)) {
        CVar27 = CrossProduct((CVector *)&local_2a8,&local_b0);
        local_258._8_4_ = CVar27.super_RwV3d.z;
        local_258._0_4_ = CVar27.super_RwV3d.x;
        local_258._4_4_ = CVar27.super_RwV3d.y;
        CVector::Normalise((CVector *)local_258);
        bVar11 = true;
        pActive->FaceNormals[0].super_RwV3d.z = (RwReal)local_258._8_4_;
        pActive->FaceNormals[0].super_RwV3d.x = (RwReal)local_258._0_4_;
        pActive->FaceNormals[0].super_RwV3d.y = (RwReal)local_258._4_4_;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        pActive->FacesUsed = '\x01';
        pActive->FaceOffset[0] =
             local_c0.super_RwV3d.y * (float)local_258._4_4_ +
             (float)local_258._0_4_ * local_c0.super_RwV3d.x +
             (float)local_258._8_4_ * local_c0.super_RwV3d.z;
        goto LAB_007d444c;
      }
    }
  }
  else {
                    /* Begin: inline float GetWidth(COccluder * this) */
                    /* Begin: inline float GetHeight(COccluder * this) */
    if (((float)(int)this->iWidth * 0.25 == 0.0) || ((float)(int)this->iHeight * 0.25 == 0.0)) {
                    /* Begin: inline float GetWidth(COccluder * this) */
      if ((float)(int)this->iWidth * 0.25 == 0.0) {
        local_258._4_4_ = fVar14 * 0.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_258._0_4_ = 0.0;
        goto LAB_007d3abc;
      }
                    /* Begin: inline float GetHeight(COccluder * this) */
      fVar15 = (float)(int)this->iHeight * 0.25;
      if (fVar15 == 0.0) {
        local_258._4_4_ = fVar14 * 0.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_258._0_4_ = 0.0;
        local_258._8_4_ = 0.0;
        CVar27 = operator*(&CStack_208,(CVector *)local_258);
        local_2a8.zx = CVar27.super_RwV3d.z;
        local_2a8.xx = CVar27.super_RwV3d.x;
        local_2a8.yx = CVar27.super_RwV3d.y;
                    /* Begin: inline float GetWidth(COccluder * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_258._8_4_ = 0.0;
        local_258._0_4_ = (float)(int)this->iWidth * 0.25 * 0.5;
        goto LAB_007d3aec;
      }
      goto LAB_007d3b00;
    }
    local_258._4_4_ = fVar14 * 0.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_258._0_4_ = 0.0;
    local_258._8_4_ = 0.0;
    CVar27 = operator*(&CStack_208,(CVector *)local_258);
    local_2a8.zx = CVar27.super_RwV3d.z;
    local_2a8.xx = CVar27.super_RwV3d.x;
    local_2a8.yx = CVar27.super_RwV3d.y;
                    /* Begin: inline float GetWidth(COccluder * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_258._4_4_ = 0.0;
    local_258._8_4_ = 0.0;
    local_258._0_4_ = (float)(int)this->iWidth * 0.25 * 0.5;
    CVar27 = operator*(&CStack_208,(CVector *)local_258);
    local_b0.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_b0.super_RwV3d.x = CVar27.super_RwV3d.x;
    local_b0.super_RwV3d.y = CVar27.super_RwV3d.y;
                    /* Begin: inline float GetHeight(COccluder * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_258._0_4_ = 0.0;
    local_258._4_4_ = 0.0;
    local_258._8_4_ = (float)(int)this->iHeight * 0.25 * 0.5;
    CVar27 = operator*(&CStack_208,(CVector *)local_258);
    local_258._56_4_ = CVar27.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v) */
    local_258._48_4_ = CVar27.super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v) */
    local_258._60_4_ = -(float)local_258._48_4_;
                    /* Begin: inline CVector operator-(CVector * v) */
    local_258._0_4_ = local_2a8.xx;
    local_258._4_4_ = local_2a8.yx;
    local_258._8_4_ = local_2a8.zx;
    local_258._28_4_ = local_b0.super_RwV3d.y;
    local_258._24_4_ = local_b0.super_RwV3d.x;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_258._44_4_ = -local_b0.super_RwV3d.z;
    local_258._52_4_ = CVar27.super_RwV3d.y;
    local_258._64_4_ = -(float)local_258._52_4_;
    local_214 = -(float)local_258._56_4_;
    local_258._12_4_ = -local_2a8.xx;
    local_258._16_4_ = -local_2a8.yx;
    local_258._20_4_ = -local_2a8.zx;
    local_258._36_4_ = -local_b0.super_RwV3d.x;
    local_258._40_4_ = -local_b0.super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_258._32_4_ = local_b0.super_RwV3d.z;
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    fVar17 = local_c0.super_RwV3d.x + local_2a8.xx + local_b0.super_RwV3d.x;
    fVar18 = local_c0.super_RwV3d.y + local_2a8.yx + local_b0.super_RwV3d.y;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar13 = (local_c0.super_RwV3d.x - local_2a8.xx) + local_b0.super_RwV3d.x;
    fVar16 = (local_c0.super_RwV3d.y - local_2a8.yx) + local_b0.super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar22 = (local_c0.super_RwV3d.x + local_2a8.xx) - local_b0.super_RwV3d.x;
    fVar20 = (local_c0.super_RwV3d.y + local_2a8.yx) - local_b0.super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar19 = (local_c0.super_RwV3d.x - local_2a8.xx) - local_b0.super_RwV3d.x;
    fVar21 = (local_c0.super_RwV3d.y - local_2a8.yx) - local_b0.super_RwV3d.y;
    fVar25 = (pCVar2->m_translate).super_RwV3d.x;
    fVar26 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar15 = local_c0.super_RwV3d.z + local_2a8.zx + local_b0.super_RwV3d.z;
    fVar14 = (local_c0.super_RwV3d.z - local_2a8.zx) + local_b0.super_RwV3d.z;
    fVar23 = (local_c0.super_RwV3d.z + local_2a8.zx) - local_b0.super_RwV3d.z;
    fVar24 = (local_c0.super_RwV3d.z - local_2a8.zx) - local_b0.super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    gOccluderCoors[1].super_RwV3d.y = (float)local_258._52_4_ + fVar16;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    gOccluderCoors[0].super_RwV3d.x = (float)local_258._48_4_ + fVar17;
    gOccluderCoors[0].super_RwV3d.y = (float)local_258._52_4_ + fVar18;
    gOccluderCoors[1].super_RwV3d.x = (float)local_258._48_4_ + fVar13;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    gOccluderCoors[2].super_RwV3d.x = (float)local_258._48_4_ + fVar22;
    gOccluderCoors[2].super_RwV3d.y = (float)local_258._52_4_ + fVar20;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    gOccluderCoors[3].super_RwV3d.x = (float)local_258._48_4_ + fVar19;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    gOccluderCoors[4].super_RwV3d.x = fVar17 - (float)local_258._48_4_;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    gOccluderCoors[5].super_RwV3d.x = fVar13 - (float)local_258._48_4_;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    gOccluderCoors[6].super_RwV3d.x = fVar22 - (float)local_258._48_4_;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    gOccluderCoors[7].super_RwV3d.x = fVar19 - (float)local_258._48_4_;
    gOccluderCoors[3].super_RwV3d.y = (float)local_258._52_4_ + fVar21;
    gOccluderCoors[4].super_RwV3d.y = fVar18 - (float)local_258._52_4_;
    gOccluderCoors[5].super_RwV3d.y = fVar16 - (float)local_258._52_4_;
    gOccluderCoors[6].super_RwV3d.y = fVar20 - (float)local_258._52_4_;
    gOccluderCoors[7].super_RwV3d.y = fVar21 - (float)local_258._52_4_;
    fVar22 = (pCVar2->m_translate).super_RwV3d.z;
    gOccluderCoors[1].super_RwV3d.z = (float)local_258._56_4_ + fVar14;
    gOccluderCoors[2].super_RwV3d.z = (float)local_258._56_4_ + fVar23;
    gOccluderCoors[3].super_RwV3d.z = (float)local_258._56_4_ + fVar24;
    gOccluderCoors[4].super_RwV3d.z = fVar15 - (float)local_258._56_4_;
    gOccluderCoors[6].super_RwV3d.z = fVar23 - (float)local_258._56_4_;
    gOccluderCoors[0].super_RwV3d.z = (float)local_258._56_4_ + fVar15;
    gOccluderCoors[5].super_RwV3d.z = fVar14 - (float)local_258._56_4_;
    gOccluderCoors[7].super_RwV3d.z = fVar24 - (float)local_258._56_4_;
    local_c8[0] = local_2a8.yx * ((local_c0.super_RwV3d.y + local_2a8.yx) - fVar26) +
                  ((local_c0.super_RwV3d.x + local_2a8.xx) - fVar25) * local_2a8.xx +
                  ((local_c0.super_RwV3d.z + local_2a8.zx) - fVar22) * local_2a8.zx < 0.0;
    local_c8[1] = (-(((local_c0.super_RwV3d.x - local_2a8.xx) - fVar25) * local_2a8.xx) -
                  ((local_c0.super_RwV3d.y - local_2a8.yx) - fVar26) * local_2a8.yx) -
                  local_2a8.zx * ((local_c0.super_RwV3d.z - local_2a8.zx) - fVar22) < 0.0;
    local_c8[2] = local_b0.super_RwV3d.y *
                  ((local_c0.super_RwV3d.y + local_b0.super_RwV3d.y) - fVar26) +
                  ((local_c0.super_RwV3d.x + local_b0.super_RwV3d.x) - fVar25) *
                  local_b0.super_RwV3d.x +
                  ((local_c0.super_RwV3d.z + local_b0.super_RwV3d.z) - fVar22) *
                  local_b0.super_RwV3d.z < 0.0;
    local_c8[3] = (-(((local_c0.super_RwV3d.x - local_b0.super_RwV3d.x) - fVar25) *
                    local_b0.super_RwV3d.x) -
                  ((local_c0.super_RwV3d.y - local_b0.super_RwV3d.y) - fVar26) *
                  local_b0.super_RwV3d.y) -
                  local_b0.super_RwV3d.z *
                  ((local_c0.super_RwV3d.z - local_b0.super_RwV3d.z) - fVar22) < 0.0;
    bVar8 = (float)local_258._52_4_ * ((local_c0.super_RwV3d.y + (float)local_258._52_4_) - fVar26)
            + ((local_c0.super_RwV3d.x + (float)local_258._48_4_) - fVar25) *
              (float)local_258._48_4_ +
            ((local_c0.super_RwV3d.z + (float)local_258._56_4_) - fVar22) * (float)local_258._56_4_
            < 0.0;
    bVar7 = (float)local_258._64_4_ * ((local_c0.super_RwV3d.y + (float)local_258._64_4_) - fVar26)
            + ((local_c0.super_RwV3d.x + (float)local_258._60_4_) - fVar25) *
              (float)local_258._60_4_ + ((local_c0.super_RwV3d.z + local_214) - fVar22) * local_214
            < 0.0;
    lVar10 = 0;
    pbVar12 = gOccluderCoorsValid;
    local_c8[4] = bVar8;
    local_c3 = bVar7;
    do {
      local_2b8.z = *(float *)((long)&gOccluderCoors[0].super_RwV3d.z + lVar10);
      local_2b8._0_8_ = *(undefined8 *)((long)&gOccluderCoors[0].super_RwV3d.x + lVar10);
                    /* Begin: inline bool CalcScreenCoors(COccVector * In, COccVector * pResult,
                       float * pScaleX, float * pScaleY) */
      CVar27 = operator*(&TheCamera.m_viewMatrix,(CVector *)&local_2b8);
      cVar5 = local_c8[2];
      cVar3 = local_c8[0];
      fVar22 = CVar27.super_RwV3d.z;
      *(RwReal *)((long)&gOccluderCoorsOnScreen[0].super_RwV3d.x + lVar10) = CVar27.super_RwV3d.x;
      *(RwReal *)((long)&gOccluderCoorsOnScreen[0].super_RwV3d.y + lVar10) = CVar27.super_RwV3d.y;
      *(float *)((long)&gOccluderCoorsOnScreen[0].super_RwV3d.z + lVar10) = fVar22;
      if (1.0 < fVar22) {
                    /* Begin: lexical_block_44_0
                       Unresolved local var: float recipZ@[???] */
        fVar14 = (float)RsGlobal.screenHeight;
        *(float *)((long)&gOccluderCoorsOnScreen[0].super_RwV3d.x + lVar10) =
             CVar27.super_RwV3d.x * (1.0 / fVar22) * (float)RsGlobal.screenWidth;
        *(float *)((long)&gOccluderCoorsOnScreen[0].super_RwV3d.y + lVar10) =
             CVar27.super_RwV3d.y * (1.0 / fVar22) * fVar14;
      }
      lVar10 = lVar10 + 0xc;
      *pbVar12 = 1.0 < fVar22;
      pbVar12 = pbVar12 + 1;
    } while (lVar10 != 0x60);
    this_02 = this_01;
    if (local_c8[0] != local_c8[2]) {
      bVar9 = ProcessLineSegment(this_01,0,4,pActive);
      this_02 = (COccluder *)(ulong)bVar9;
      bVar11 = false;
      if (bVar9) goto LAB_007d444c;
    }
    cVar6 = local_c8[3];
    if (cVar3 == local_c8[3]) {
LAB_007d42bc:
      if ((bool)cVar3 != bVar8) {
        bVar9 = ProcessLineSegment(this_02,0,2,pActive);
        this_02 = (COccluder *)(ulong)bVar9;
        bVar11 = false;
        if (bVar9) goto LAB_007d444c;
      }
      if ((bool)cVar3 != bVar7) {
        bVar9 = ProcessLineSegment(this_02,4,6,pActive);
        this_02 = (COccluder *)(ulong)bVar9;
        if (bVar9) goto LAB_007d4448;
      }
      cVar4 = local_c8[1];
      if (local_c8[1] != cVar5) {
        bVar9 = ProcessLineSegment(this_02,1,5,pActive);
        this_02 = (COccluder *)(ulong)bVar9;
        if (bVar9) goto LAB_007d4448;
      }
      if (cVar4 != cVar6) {
        bVar9 = ProcessLineSegment(this_02,3,7,pActive);
        this_02 = (COccluder *)(ulong)bVar9;
        if (bVar9) goto LAB_007d4448;
      }
      if ((bool)cVar4 != bVar8) {
        bVar9 = ProcessLineSegment(this_02,1,3,pActive);
        this_02 = (COccluder *)(ulong)bVar9;
        if (bVar9) goto LAB_007d4448;
      }
      if ((bool)cVar4 != bVar7) {
        bVar9 = ProcessLineSegment(this_02,5,7,pActive);
        this_02 = (COccluder *)(ulong)bVar9;
        if (bVar9) goto LAB_007d4448;
      }
      if ((bool)cVar5 != bVar8) {
        bVar9 = ProcessLineSegment(this_02,0,1,pActive);
        this_02 = (COccluder *)(ulong)bVar9;
        bVar11 = false;
        if (bVar9) goto LAB_007d444c;
      }
      if ((bool)cVar6 != bVar8) {
        bVar8 = ProcessLineSegment(this_02,2,3,pActive);
        this_02 = (COccluder *)(ulong)bVar8;
        if (bVar8) goto LAB_007d4448;
      }
      if ((bool)cVar6 != bVar7) {
        bVar8 = ProcessLineSegment(this_02,6,7,pActive);
        this_02 = (COccluder *)(ulong)bVar8;
        if (bVar8) goto LAB_007d4448;
      }
      if (((((bool)cVar5 == bVar7) || (bVar8 = ProcessLineSegment(this_02,4,5,pActive), !bVar8)) &&
          ((float)RsGlobal.screenWidth * 0.15 <= gMaxXInOccluder - gMinXInOccluder)) &&
         ((float)RsGlobal.screenHeight * 0.1 <= gMaxYInOccluder - gMinYInOccluder)) {
        puVar1 = (undefined8 *)local_258;
        lVar10 = 1;
        pActive->FacesUsed = '\0';
        while( true ) {
          if (cVar3 != '\0') {
                    /* Begin: lexical_block_45
                       Unresolved local var: CVector Normal@[???]
                       Unresolved local var: CVector Coors@[???] */
            local_2b8._0_8_ = *puVar1;
            local_2b8.z = *(RwReal *)(puVar1 + 1);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar22 = local_c0.super_RwV3d.x + local_2b8.x;
            fVar14 = local_c0.super_RwV3d.y + local_2b8.y;
            fVar15 = local_c0.super_RwV3d.z + local_2b8.z;
            CVector::Normalise((CVector *)&local_2b8);
            cVar3 = pActive->FacesUsed;
            pActive->FaceNormals[cVar3].super_RwV3d.z = local_2b8.z;
            pActive->FaceNormals[cVar3].super_RwV3d.x = local_2b8.x;
            pActive->FaceNormals[cVar3].super_RwV3d.y = local_2b8.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            pActive->FaceOffset[pActive->FacesUsed] =
                 fVar14 * local_2b8.y + local_2b8.x * fVar22 + local_2b8.z * fVar15;
            pActive->FacesUsed = pActive->FacesUsed + '\x01';
          }
          if (lVar10 == 6) break;
          cVar3 = local_c8[lVar10];
          puVar1 = (undefined8 *)((long)puVar1 + 0xc);
          lVar10 = lVar10 + 1;
        }
        bVar11 = true;
        goto LAB_007d444c;
      }
    }
    else {
      bVar9 = ProcessLineSegment(this_02,2,6,pActive);
      this_02 = (COccluder *)(ulong)bVar9;
      if (!bVar9) goto LAB_007d42bc;
    }
  }
LAB_007d4448:
  bVar11 = false;
LAB_007d444c:
  CMatrix::~CMatrix(&CStack_208);
  CMatrix::~CMatrix(&CStack_1b8);
  CMatrix::~CMatrix(&CStack_168);
  CMatrix::~CMatrix(&CStack_118);
  return bVar11;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d3834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x7d3834` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7d3834` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7d3834` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7d3834` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7d3834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7d3838` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ee1, 8)` | Load value from memory address |
| 53 | `0x7d3838` | **PTRSUB** | `(unique, 0x10000ee1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7d383c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x7d383c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7d3840` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x7d3840` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7d3850` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x7d3854` | **INT2FLOAT** | `(unique, 0x10000453, 4)` | `(unique, 0x100001eb, 4)` | P-code operation |
| 60 | `0x7d3854` | **INT_SEXT** | `(unique, 0x100001eb, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x7d3858` | **INT2FLOAT** | `(unique, 0x100007c3, 4)` | `(unique, 0x100005d7, 4)` | P-code operation |
| 62 | `0x7d3858` | **INT_SEXT** | `(unique, 0x100005d7, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x7d385c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 64 | `0x7d3860` | **FLOAT_MULT** | `(unique, 0x10000457, 4)` | `(unique, 0x10000453, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 65 | `0x7d3864` | **FLOAT_MULT** | `(unique, 0x100007c7, 4)` | `(unique, 0x100007c3, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 66 | `0x7d3868` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 67 | `0x7d387c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7d3884` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000e29, 8), (register, 0x4008, 8)` | Direct function call |
| 69 | `0x7d3884` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d3884` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d3884` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7d3884` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7d3884` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7d3884` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7d3884` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7d3884` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d3884` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000457, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d3884` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100007c7, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7d3884` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7d3884` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7d3884` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7d3884` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7d3884` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7d3884` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7d3884` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7d3884` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7d3884` | **PTRSUB** | `(unique, 0x10000e21, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7d3884` | **PTRSUB** | `(unique, 0x10000e29, 8)` | `(unique, 0x10000e21, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7d389c` | **SUBPIECE** | `(unique, 0x100001f7, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x7d389c` | **SUBPIECE** | `(unique, 0x100005e3, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x7d38a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 156 | `0x7d38a4` | **CBRANCH** | `` | `(ram, 0x7d446c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7d38c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0xc3160000, 4)` | Floating-point less-than |
| 158 | `0x7d38c4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 159 | `0x7d38c8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 160 | `0x7d38cc` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 161 | `0x7d38d0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 162 | `0x7d38d4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 163 | `0x7d38d8` | **FLOAT_MULT** | `(unique, 0x1000045f, 4)` | `(unique, 0x100001f7, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 164 | `0x7d38dc` | **FLOAT_MULT** | `(unique, 0x100007cf, 4)` | `(unique, 0x100005e3, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 165 | `0x7d38e4` | **CBRANCH** | `` | `(ram, 0x7d446c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7d38f4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x43960000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 167 | `0x7d38f4` | **CBRANCH** | `` | `(ram, 0x7d446c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7d38f8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 169 | `0x7d38f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7d38fc` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 171 | `0x7d38fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7d3900` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 173 | `0x7d3900` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7d3910` | **INT2FLOAT** | `(unique, 0x100007d7, 4)` | `(unique, 0x100005ef, 4)` | P-code operation |
| 175 | `0x7d3910` | **INT_SEXT** | `(unique, 0x100005ef, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 176 | `0x7d3914` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 177 | `0x7d3918` | **INT2FLOAT** | `(unique, 0x1000046b, 4)` | `(unique, 0x10000213, 4)` | P-code operation |
| 178 | `0x7d3918` | **INT_SEXT** | `(unique, 0x10000213, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 179 | `0x7d391c` | **FLOAT_MULT** | `(unique, 0x100007db, 4)` | `(unique, 0x100007d7, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 180 | `0x7d3920` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 181 | `0x7d3924` | **FLOAT_MULT** | `(unique, 0x1000046f, 4)` | `(unique, 0x1000046b, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 182 | `0x7d3928` | **FLOAT_MULT** | `(unique, 0x100007df, 4)` | `(unique, 0x100007db, 4), (unique, 0x100007db, 4)` | Floating-point multiplication |
| 183 | `0x7d392c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 184 | `0x7d3930` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000046f, 4), (unique, 0x1000046f, 4)` | Floating-point multiplication |
| 185 | `0x7d3930` | **FLOAT_ADD** | `(unique, 0x10000473, 4)` | `(unique, 0x100007df, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 186 | `0x7d3934` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 187 | `0x7d3934` | **FLOAT_ADD** | `(unique, 0x10000477, 4)` | `(unique, 0x10000473, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x7d3938` | **FLOAT_SQRT** | `(unique, 0x1000047b, 4)` | `(unique, 0x10000477, 4)` | Floating-point square root |
| 189 | `0x7d393c` | **FLOAT_SUB** | `(unique, 0x1000047f, 4)` | `(register, 0x5040, 4), (unique, 0x1000047b, 4)` | Floating-point subtraction |
| 190 | `0x7d3940` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x1000047f, 4)` | P-code operation |
| 191 | `0x7d3944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 192 | `0x7d3944` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x7d3944` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7d3944` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7d3944` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(unique, 0x1000045f, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(unique, 0x100007cf, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(unique, 0x10001623, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7d3944` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7d3944` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7d3944` | **COPY** | `(unique, 0x10001623, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 245 | `0x7d3948` | **COPY** | `(stack, 0xffffffffffffff28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 246 | `0x7d394c` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 247 | `0x7d3950` | **COPY** | `(stack, 0xfffffffffffffed8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 248 | `0x7d3954` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 249 | `0x7d3958` | **COPY** | `(stack, 0xfffffffffffffe88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 250 | `0x7d395c` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 251 | `0x7d3960` | **COPY** | `(stack, 0xfffffffffffffe38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 252 | `0x7d3964` | **COPY** | `(stack, 0xfffffffffffffe40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 253 | `0x7d3968` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 254 | `0x7d3968` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7d3970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7d3974` | **INT2FLOAT** | `(unique, 0x10000483, 4)` | `(unique, 0x10000cfb, 4)` | P-code operation |
| 257 | `0x7d3974` | **INT_ZEXT** | `(unique, 0x10000cfb, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 258 | `0x7d3978` | **FLOAT_MULT** | `(unique, 0x10000487, 4)` | `(unique, 0x10000483, 4), (const, 0x3cc90fdb, 4)` | Floating-point multiplication |
| 259 | `0x7d397c` | **CALL** | `` | `(ram, 0x326560, 8), (unique, 0x23700, 8), (unique, 0x10000487, 4)` | Direct function call |
| 260 | `0x7d397c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7d397c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7d397c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7d397c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7d397c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7d397c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7d397c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7d397c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7d397c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7d397c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7d397c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7d397c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7d397c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7d397c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7d397c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7d397c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7d397c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7d397c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7d397c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7d397c` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7d3980` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 351 | `0x7d3980` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7d3984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7d3988` | **INT2FLOAT** | `(unique, 0x1000048b, 4)` | `(unique, 0x10000cff, 4)` | P-code operation |
| 354 | `0x7d3988` | **INT_ZEXT** | `(unique, 0x10000cff, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 355 | `0x7d398c` | **FLOAT_MULT** | `(unique, 0x1000048f, 4)` | `(unique, 0x1000048b, 4), (const, 0x3cc90fdb, 4)` | Floating-point multiplication |
| 356 | `0x7d3990` | **CALL** | `` | `(ram, 0x32b0b0, 8), (unique, 0x23700, 8), (unique, 0x1000048f, 4)` | Direct function call |
| 357 | `0x7d3990` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7d3990` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7d3990` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7d3990` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7d3990` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7d3990` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7d3990` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7d3990` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7d3990` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7d3990` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7d3990` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7d3990` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7d3990` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7d3990` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7d3990` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7d3990` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7d3990` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7d3990` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7d3990` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7d3990` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7d3994` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 448 | `0x7d3994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7d3998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7d399c` | **INT2FLOAT** | `(unique, 0x10000493, 4)` | `(unique, 0x10000d03, 4)` | P-code operation |
| 451 | `0x7d399c` | **INT_ZEXT** | `(unique, 0x10000d03, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 452 | `0x7d39a0` | **FLOAT_MULT** | `(unique, 0x10000497, 4)` | `(unique, 0x10000493, 4), (const, 0x3cc90fdb, 4)` | Floating-point multiplication |
| 453 | `0x7d39a4` | **CALL** | `` | `(ram, 0x32f6d0, 8), (unique, 0x23700, 8), (unique, 0x10000497, 4)` | Direct function call |
| 454 | `0x7d39a4` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7d39a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7d39a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7d39a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7d39a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7d39a4` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7d39a4` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7d39a4` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7d39a4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7d39a4` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7d39a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7d39a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7d39a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7d39a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7d39a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7d39a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7d39a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7d39a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7d39a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7d39a4` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7d39a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7d39ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x7d39b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x7d39b4` | **CALL** | `` | `(ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 548 | `0x7d39b4` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7d39b4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7d39b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7d39b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7d39b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7d39b4` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7d39b4` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7d39b4` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7d39b4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7d39b4` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7d39b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7d39b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7d39b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7d39b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7d39b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7d39b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7d39b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7d39b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7d39b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7d39b4` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7d39b8` | **PTRSUB** | `(unique, 0x10001627, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x7d39b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001627, 8)` | Type cast without changing bit representation |
| 640 | `0x7d39bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x7d39c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x7d39c4` | **CALL** | `` | `(ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 643 | `0x7d39c4` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7d39c4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7d39c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7d39c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7d39c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7d39c4` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7d39c4` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7d39c4` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7d39c4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7d39c4` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7d39c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7d39c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7d39c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7d39c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7d39c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7d39c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7d39c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7d39c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7d39c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7d39c4` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7d39c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x7d39cc` | **PTRSUB** | `(unique, 0x1000162f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x7d39cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000162f, 8)` | Type cast without changing bit representation |
| 736 | `0x7d39d0` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 737 | `0x7d39d0` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7d39d0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7d39d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7d39d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7d39d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7d39d0` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7d39d0` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7d39d0` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7d39d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7d39d0` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7d39d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7d39d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7d39d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7d39d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7d39d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7d39d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7d39d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7d39d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7d39d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7d39d0` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7d39d4` | **PTRSUB** | `(unique, 0x10001637, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x7d39d4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001637, 8)` | Type cast without changing bit representation |
| 829 | `0x7d39d8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 830 | `0x7d39d8` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7d39d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7d39d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7d39d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7d39d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7d39d8` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7d39d8` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7d39d8` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7d39d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7d39d8` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7d39d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7d39d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7d39d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7d39d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7d39d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7d39d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7d39d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7d39d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7d39d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7d39d8` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7d39dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x7d39e0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 922 | `0x7d39e0` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7d39e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7d39e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7d39e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7d39e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7d39e0` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7d3a14` | **COPY** | `(ram, 0xde9bcc, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 1013 | `0x7d3a18` | **COPY** | `(ram, 0xde9bc4, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 1014 | `0x7d3a1c` | **COPY** | `(ram, 0xde9bd0, 4)` | `(const, 0xc97423fe, 4)` | Direct copy/assignment of a value |
| 1015 | `0x7d3a20` | **COPY** | `(ram, 0xde9bc8, 4)` | `(const, 0xc97423fe, 4)` | Direct copy/assignment of a value |
| 1016 | `0x7d3a24` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1017 | `0x7d3a24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x7d3a2c` | **INT2FLOAT** | `(unique, 0x1000049f, 4)` | `(unique, 0x1000023f, 4)` | P-code operation |
| 1019 | `0x7d3a2c` | **INT_SEXT** | `(unique, 0x1000023f, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1020 | `0x7d3a30` | **FLOAT_MULT** | `(unique, 0x100004a3, 4)` | `(unique, 0x1000049f, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1021 | `0x7d3a34` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x100004a3, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1022 | `0x7d3a38` | **CBRANCH** | `` | `(ram, 0x7d3a60, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1023 | `0x7d3a3c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1024 | `0x7d3a3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x7d3a44` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1026 | `0x7d3a4c` | **INT2FLOAT** | `(unique, 0x100004ab, 4)` | `(unique, 0x10000257, 4)` | P-code operation |
| 1027 | `0x7d3a4c` | **INT_SEXT** | `(unique, 0x10000257, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1028 | `0x7d3a50` | **FLOAT_MULT** | `(unique, 0x100004af, 4)` | `(unique, 0x100004ab, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1029 | `0x7d3a54` | **FLOAT_MULT** | `(unique, 0x100004b3, 4)` | `(unique, 0x100004af, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1030 | `0x7d3a5c` | **BRANCH** | `` | `(ram, 0x7d3abc, 1)` | Unconditional jump to target address |
| 1031 | `0x7d3a60` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1032 | `0x7d3a60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x7d3a68` | **INT2FLOAT** | `(unique, 0x100007e7, 4)` | `(unique, 0x1000068b, 4)` | P-code operation |
| 1034 | `0x7d3a68` | **INT_SEXT** | `(unique, 0x1000068b, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1035 | `0x7d3a6c` | **FLOAT_MULT** | `(unique, 0x100007eb, 4)` | `(unique, 0x100007e7, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1036 | `0x7d3a70` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x100007eb, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1037 | `0x7d3a74` | **CBRANCH** | `` | `(ram, 0x7d3a90, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1038 | `0x7d3a78` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1039 | `0x7d3a78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x7d3a80` | **INT2FLOAT** | `(unique, 0x100007f3, 4)` | `(unique, 0x100006a3, 4)` | P-code operation |
| 1041 | `0x7d3a80` | **INT_SEXT** | `(unique, 0x100006a3, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1042 | `0x7d3a84` | **FLOAT_MULT** | `(unique, 0x100007f7, 4)` | `(unique, 0x100007f3, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1043 | `0x7d3a88` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x100007f7, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1044 | `0x7d3a8c` | **CBRANCH** | `` | `(ram, 0x7d3e78, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1045 | `0x7d3a90` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1046 | `0x7d3a90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x7d3a98` | **INT2FLOAT** | `(unique, 0x100007ff, 4)` | `(unique, 0x100006bb, 4)` | P-code operation |
| 1048 | `0x7d3a98` | **INT_SEXT** | `(unique, 0x100006bb, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1049 | `0x7d3a9c` | **FLOAT_MULT** | `(unique, 0x10000803, 4)` | `(unique, 0x100007ff, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1050 | `0x7d3aa0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000803, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1051 | `0x7d3aa4` | **CBRANCH** | `` | `(ram, 0x7d3e18, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1052 | `0x7d3aac` | **FLOAT_MULT** | `(unique, 0x100004b7, 4)` | `(unique, 0x100004a3, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1053 | `0x7d3ab0` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1054 | `0x7d3abc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(unique, 0x100004b3, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x7d3abc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (unique, 0x100004b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x7d3abc` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1057 | `0x7d3abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x7d3ac0` | **PTRSUB** | `(unique, 0x100017fb, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x7d3ac0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100017fb, 8)` | Type cast without changing bit representation |
| 1060 | `0x7d3ac4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1061 | `0x7d3ac4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1062 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7d3ac4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7d3ac4` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7d3ac8` | **SUBPIECE** | `(unique, 0x10000267, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1149 | `0x7d3ac8` | **SUBPIECE** | `(unique, 0x10000603, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1150 | `0x7d3ad0` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1151 | `0x7d3ad0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x7d3ad4` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1153 | `0x7d3adc` | **INT2FLOAT** | `(unique, 0x100004c3, 4)` | `(unique, 0x1000026b, 4)` | P-code operation |
| 1154 | `0x7d3adc` | **INT_SEXT** | `(unique, 0x1000026b, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1155 | `0x7d3ae0` | **FLOAT_MULT** | `(unique, 0x100004c7, 4)` | `(unique, 0x100004c3, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1156 | `0x7d3ae4` | **FLOAT_MULT** | `(unique, 0x100004cb, 4)` | `(unique, 0x100004c7, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1157 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (stack, 0xfffffffffffffd48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(unique, 0x10000267, 4), (unique, 0x1000030b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(unique, 0x10000603, 4), (unique, 0x100006eb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (unique, 0x1000052b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x7d3aec` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1164 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(unique, 0x100004cb, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x7d3aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (ram, 0xde9af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (ram, 0xde9af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (ram, 0xde9af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (ram, 0xde9afc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (ram, 0xde9b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (ram, 0xde9b04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (ram, 0xde9b08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (ram, 0xde9b0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (ram, 0xde9b10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (ram, 0xde9b14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (ram, 0xde9b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (ram, 0xde9b1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (ram, 0xde9b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (ram, 0xde9b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (ram, 0xde9b28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (ram, 0xde9b2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (ram, 0xde9b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (ram, 0xde9b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (ram, 0xde9b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (ram, 0xde9b3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (ram, 0xde9b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (ram, 0xde9b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (ram, 0xde9b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (ram, 0xde9b4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (ram, 0xde9b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (ram, 0xde9b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (ram, 0xde9b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (ram, 0xde9b5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (ram, 0xde9b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (ram, 0xde9b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (ram, 0xde9b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (ram, 0xde9b6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (ram, 0xde9b70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (ram, 0xde9b74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (ram, 0xde9b78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (ram, 0xde9b7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (ram, 0xde9b80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (ram, 0xde9b84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (ram, 0xde9b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (ram, 0xde9bbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (ram, 0xde9bbd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (ram, 0xde9bbe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (ram, 0xde9bbf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x7d3aec` | **MULTIEQUAL** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x7d3aec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x7d3af0` | **PTRSUB** | `(unique, 0x10001803, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x7d3af0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001803, 8)` | Type cast without changing bit representation |
| 1249 | `0x7d3af4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1250 | `0x7d3af4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1251 | `0x7d3af4` | **SUBPIECE** | `(unique, 0x10000c70, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1252 | `0x7d3af4` | **SUBPIECE** | `(unique, 0x10000c84, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1253 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7d3af4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7d3af4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7d3af4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7d3af4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7d3af4` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7d3afc` | **COPY** | `(unique, 0x1000160b, 4)` | `(unique, 0x10000c70, 4)` | Direct copy/assignment of a value |
| 1343 | `0x7d3afc` | **COPY** | `(unique, 0x1000160f, 4)` | `(unique, 0x10000c84, 4)` | Direct copy/assignment of a value |
| 1344 | `0x7d3afc` | **COPY** | `(unique, 0x10001613, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1345 | `0x7d3b00` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x7d3b00` | **MULTIEQUAL** | `(unique, 0x10000c6c, 4)` | `(unique, 0x10000c70, 4), (unique, 0x100004a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x7d3b00` | **MULTIEQUAL** | `(unique, 0x10000c80, 4)` | `(unique, 0x10000c84, 4), (unique, 0x1000085f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (stack, 0xfffffffffffffd48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000160b, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000160f, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x7d3b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001613, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (ram, 0xde9b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (ram, 0xde9b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (ram, 0xde9b28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (ram, 0xde9b2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (ram, 0xde9b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (ram, 0xde9b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (ram, 0xde9b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (ram, 0xde9b3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (ram, 0xde9b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (ram, 0xde9b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (ram, 0xde9b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (ram, 0xde9b4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (ram, 0xde9b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (ram, 0xde9b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (ram, 0xde9b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (ram, 0xde9b5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (ram, 0xde9b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (ram, 0xde9b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (ram, 0xde9b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (ram, 0xde9b6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (ram, 0xde9b70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (ram, 0xde9b74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (ram, 0xde9b78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (ram, 0xde9b7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (ram, 0xde9b80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (ram, 0xde9b84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (ram, 0xde9b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (ram, 0xde9bbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (ram, 0xde9bbd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (ram, 0xde9bbe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (ram, 0xde9bbf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x7d3b00` | **MULTIEQUAL** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x7d3b18` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xfffffffffffffd58, 4)` | Floating-point addition |
| 1426 | `0x7d3b1c` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffffffd60, 4)` | Floating-point addition |
| 1427 | `0x7d3b20` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xfffffffffffffd58, 4)` | Floating-point subtraction |
| 1428 | `0x7d3b24` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xfffffffffffffd5c, 4)` | Floating-point addition |
| 1429 | `0x7d3b28` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xfffffffffffffd5c, 4)` | Floating-point subtraction |
| 1430 | `0x7d3b2c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffffffd60, 4)` | Floating-point subtraction |
| 1431 | `0x7d3b30` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1432 | `0x7d3b34` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5060, 4), (unique, 0x10000c6c, 4)` | Floating-point addition |
| 1433 | `0x7d3b40` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4), (unique, 0x10000c6c, 4)` | Floating-point addition |
| 1434 | `0x7d3b44` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (unique, 0x10000c80, 4)` | Floating-point addition |
| 1435 | `0x7d3b58` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5080, 4), (unique, 0x10000c80, 4)` | Floating-point addition |
| 1436 | `0x7d3b5c` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1437 | `0x7d3b60` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x10000c6c, 4)` | Floating-point subtraction |
| 1438 | `0x7d3b64` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x10000c80, 4)` | Floating-point subtraction |
| 1439 | `0x7d3b68` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1440 | `0x7d3b6c` | **FLOAT_SUB** | `(unique, 0x100004d3, 4)` | `(register, 0x5220, 4), (unique, 0x10000c6c, 4)` | Floating-point subtraction |
| 1441 | `0x7d3b70` | **FLOAT_SUB** | `(unique, 0x1000080f, 4)` | `(register, 0x5240, 4), (unique, 0x10000c80, 4)` | Floating-point subtraction |
| 1442 | `0x7d3b74` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1443 | `0x7d3b78` | **PTRSUB** | `(unique, 0x1000180b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x7d3b78` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000180b, 8)` | Type cast without changing bit representation |
| 1445 | `0x7d3b94` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000e39, 8), (unique, 0x23700, 8)` | Direct function call |
| 1446 | `0x7d3b94` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1447 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(register, 0x50c0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(register, 0x50e0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(register, 0x5200, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7d3b94` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7d3b94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7d3b94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7d3b94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7d3b94` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7d3b94` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7d3b94` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7d3b94` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7d3b94` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7d3b94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7d3b94` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7d3b94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7d3b94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7d3b94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7d3b94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7d3b94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7d3b94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7d3b94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(unique, 0x10001617, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(unique, 0x1000161b, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(unique, 0x1000161f, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(register, 0x5280, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(register, 0x52a0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(register, 0x52c0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(register, 0x5060, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(register, 0x5080, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(register, 0x50a0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(unique, 0x100004d3, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(unique, 0x1000080f, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(register, 0x5040, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x7d3b94` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7d3b94` | **PTRSUB** | `(unique, 0x10000e31, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x7d3b94` | **PTRSUB** | `(unique, 0x10000e39, 8)` | `(unique, 0x10000e31, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x7d3b94` | **COPY** | `(unique, 0x10001617, 4)` | `(unique, 0x10001813, 4)` | Direct copy/assignment of a value |
| 1542 | `0x7d3b94` | **COPY** | `(unique, 0x1000161b, 4)` | `(unique, 0x10001817, 4)` | Direct copy/assignment of a value |
| 1543 | `0x7d3b94` | **COPY** | `(unique, 0x1000161f, 4)` | `(unique, 0x1000181b, 4)` | Direct copy/assignment of a value |
| 1544 | `0x7d3b94` | **CAST** | `(unique, 0x10001813, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 1545 | `0x7d3b94` | **CAST** | `(unique, 0x10001817, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 1546 | `0x7d3b94` | **CAST** | `(unique, 0x1000181b, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 1547 | `0x7d3ba4` | **SUBPIECE** | `(unique, 0x10000293, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1548 | `0x7d3ba4` | **SUBPIECE** | `(unique, 0x1000061f, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1549 | `0x7d3bac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1550 | `0x7d3bac` | **CBRANCH** | `` | `(ram, 0x7d3bdc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1551 | `0x7d3bb4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 1552 | `0x7d3bbc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1553 | `0x7d3bc0` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1554 | `0x7d3bc4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1555 | `0x7d3bc8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1556 | `0x7d3bcc` | **FLOAT_MULT** | `(unique, 0x100004db, 4)` | `(unique, 0x10000293, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1557 | `0x7d3bd0` | **FLOAT_MULT** | `(unique, 0x10000817, 4)` | `(unique, 0x1000061f, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1558 | `0x7d3bd8` | **BRANCH** | `` | `(ram, 0x7d3be0, 1)` | Unconditional jump to target address |
| 1559 | `0x7d3be0` | **FLOAT_LESS** | `(unique, 0x100009a0, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1560 | `0x7d3be0` | **MULTIEQUAL** | `(ram, 0xde9b5c, 4)` | `(unique, 0x100004db, 4), (unique, 0x10000293, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x7d3be0` | **MULTIEQUAL** | `(ram, 0xde9b60, 4)` | `(unique, 0x10000817, 4), (unique, 0x1000061f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x7d3be4` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xde9b04, 4)` | Direct copy/assignment of a value |
| 1563 | `0x7d3bf0` | **PTRSUB** | `(unique, 0x1000181f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 1564 | `0x7d3bf0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000181f, 8)` | Type cast without changing bit representation |
| 1565 | `0x7d3c00` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(ram, 0xde9afc, 4)` | Direct copy/assignment of a value |
| 1566 | `0x7d3c00` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(ram, 0xde9b00, 4)` | Direct copy/assignment of a value |
| 1567 | `0x7d3c04` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000e49, 8), (unique, 0x23700, 8)` | Direct function call |
| 1568 | `0x7d3c04` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1569 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(unique, 0x48f00, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x7d3c04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7d3c04` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x7d3c04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x7d3c04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x7d3c04` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x7d3c04` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x7d3c04` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x7d3c04` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x7d3c04` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x7d3c04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x7d3c04` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x7d3c04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x7d3c04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x7d3c04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x7d3c04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x7d3c04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x7d3c04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x7d3c04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(register, 0x5040, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(unique, 0x100009a0, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x7d3c04` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7d3c04` | **PTRSUB** | `(unique, 0x10000e41, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x7d3c04` | **PTRSUB** | `(unique, 0x10000e49, 8)` | `(unique, 0x10000e41, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 1663 | `0x7d3c0c` | **SUBPIECE** | `(unique, 0x1000029f, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1664 | `0x7d3c0c` | **SUBPIECE** | `(unique, 0x1000062b, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1665 | `0x7d3c14` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1666 | `0x7d3c14` | **CBRANCH** | `` | `(ram, 0x7d3c44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1667 | `0x7d3c1c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 1668 | `0x7d3c24` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1669 | `0x7d3c28` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1670 | `0x7d3c2c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1671 | `0x7d3c30` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1672 | `0x7d3c34` | **FLOAT_MULT** | `(unique, 0x100004e3, 4)` | `(unique, 0x1000029f, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1673 | `0x7d3c38` | **FLOAT_MULT** | `(unique, 0x1000081f, 4)` | `(unique, 0x1000062b, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1674 | `0x7d3c40` | **BRANCH** | `` | `(ram, 0x7d3c48, 1)` | Unconditional jump to target address |
| 1675 | `0x7d3c48` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xde9b10, 4)` | Direct copy/assignment of a value |
| 1676 | `0x7d3c48` | **FLOAT_LESS** | `(unique, 0x100009bd, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1677 | `0x7d3c48` | **MULTIEQUAL** | `(ram, 0xde9b68, 4)` | `(unique, 0x100004e3, 4), (unique, 0x1000029f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x7d3c48` | **MULTIEQUAL** | `(ram, 0xde9b6c, 4)` | `(unique, 0x1000081f, 4), (unique, 0x1000062b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x7d3c54` | **PTRSUB** | `(unique, 0x10001827, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x7d3c54` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001827, 8)` | Type cast without changing bit representation |
| 1681 | `0x7d3c64` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(ram, 0xde9b08, 4)` | Direct copy/assignment of a value |
| 1682 | `0x7d3c64` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(ram, 0xde9b0c, 4)` | Direct copy/assignment of a value |
| 1683 | `0x7d3c68` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000e59, 8), (unique, 0x23700, 8)` | Direct function call |
| 1684 | `0x7d3c68` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1685 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(unique, 0x48f00, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x7d3c68` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x7d3c68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x7d3c68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x7d3c68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x7d3c68` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x7d3c68` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x7d3c68` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x7d3c68` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x7d3c68` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x7d3c68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x7d3c68` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x7d3c68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x7d3c68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x7d3c68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x7d3c68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x7d3c68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x7d3c68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x7d3c68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(register, 0x5040, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(unique, 0x100009bd, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x7d3c68` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x7d3c68` | **PTRSUB** | `(unique, 0x10000e51, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x7d3c68` | **PTRSUB** | `(unique, 0x10000e59, 8)` | `(unique, 0x10000e51, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x7d3c70` | **SUBPIECE** | `(unique, 0x100002ab, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1780 | `0x7d3c70` | **SUBPIECE** | `(unique, 0x10000637, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1781 | `0x7d3c78` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1782 | `0x7d3c78` | **CBRANCH** | `` | `(ram, 0x7d3ca8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1783 | `0x7d3c80` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 1784 | `0x7d3c88` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1785 | `0x7d3c8c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1786 | `0x7d3c90` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1787 | `0x7d3c94` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1788 | `0x7d3c98` | **FLOAT_MULT** | `(unique, 0x100004eb, 4)` | `(unique, 0x100002ab, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1789 | `0x7d3c9c` | **FLOAT_MULT** | `(unique, 0x10000827, 4)` | `(unique, 0x10000637, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1790 | `0x7d3ca4` | **BRANCH** | `` | `(ram, 0x7d3cac, 1)` | Unconditional jump to target address |
| 1791 | `0x7d3cac` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xde9b1c, 4)` | Direct copy/assignment of a value |
| 1792 | `0x7d3cac` | **FLOAT_LESS** | `(unique, 0x100009da, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1793 | `0x7d3cac` | **MULTIEQUAL** | `(ram, 0xde9b74, 4)` | `(unique, 0x100004eb, 4), (unique, 0x100002ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x7d3cac` | **MULTIEQUAL** | `(ram, 0xde9b78, 4)` | `(unique, 0x10000827, 4), (unique, 0x10000637, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x7d3cb4` | **PTRSUB** | `(unique, 0x1000182f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x7d3cb4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000182f, 8)` | Type cast without changing bit representation |
| 1797 | `0x7d3cc4` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(ram, 0xde9b14, 4)` | Direct copy/assignment of a value |
| 1798 | `0x7d3cc4` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(ram, 0xde9b18, 4)` | Direct copy/assignment of a value |
| 1799 | `0x7d3cc8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000e69, 8), (unique, 0x23700, 8)` | Direct function call |
| 1800 | `0x7d3cc8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1801 | `0x7d3cc8` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(unique, 0x48f00, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x7d3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(register, 0x5040, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(unique, 0x100009da, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x7d3cc8` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x7d3cc8` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1895 | `0x7d3cc8` | **PTRSUB** | `(unique, 0x10000e69, 8)` | `(unique, 0x10000e61, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 1896 | `0x7d3cd0` | **SUBPIECE** | `(unique, 0x100002b7, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1897 | `0x7d3cd0` | **SUBPIECE** | `(unique, 0x10000643, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1898 | `0x7d3cd8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1899 | `0x7d3cd8` | **CBRANCH** | `` | `(ram, 0x7d3d08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1900 | `0x7d3ce0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 1901 | `0x7d3ce8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1902 | `0x7d3cec` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1903 | `0x7d3cf0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1904 | `0x7d3cf4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1905 | `0x7d3cf8` | **FLOAT_MULT** | `(unique, 0x100004f3, 4)` | `(unique, 0x100002b7, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1906 | `0x7d3cfc` | **FLOAT_MULT** | `(unique, 0x1000082f, 4)` | `(unique, 0x10000643, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1907 | `0x7d3d04` | **BRANCH** | `` | `(ram, 0x7d3d0c, 1)` | Unconditional jump to target address |
| 1908 | `0x7d3d0c` | **FLOAT_LESS** | `(unique, 0x100009f7, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1909 | `0x7d3d0c` | **MULTIEQUAL** | `(ram, 0xde9b80, 4)` | `(unique, 0x100004f3, 4), (unique, 0x100002b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x7d3d0c` | **MULTIEQUAL** | `(ram, 0xde9b84, 4)` | `(unique, 0x1000082f, 4), (unique, 0x10000643, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x7d3d1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d4658, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 1912 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x7d3d1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(register, 0x5040, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(unique, 0x100009f7, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x7d3d1c` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x7d3d20` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2005 | `0x7d3d24` | **CBRANCH** | `` | `(ram, 0x7d444c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2006 | `0x7d3d34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d4658, 8), (const, 0x0, 8), (const, 0x1, 4), (const, 0x2, 4)...` | Direct function call |
| 2007 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x7d3d34` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x7d3d34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x7d3d34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x7d3d34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x7d3d34` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x7d3d34` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x7d3d34` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x7d3d34` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x7d3d34` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x7d3d34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x7d3d34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x7d3d34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x7d3d34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x7d3d34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x7d3d34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x7d3d34` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x7d3d34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x7d3d34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x7d3d34` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x7d3d38` | **CBRANCH** | `` | `(ram, 0x7d4448, 1), (unique, 0x10001576, 1)` | Conditional branch based on boolean condition |
| 2100 | `0x7d3d38` | **BOOL_NEGATE** | `(unique, 0x10001576, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2101 | `0x7d3d48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d4658, 8), (const, 0x0, 8), (const, 0x2, 4), (const, 0x3, 4)...` | Direct function call |
| 2102 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x7d3d48` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x7d3d48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x7d3d48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x7d3d48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x7d3d48` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x7d3d48` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x7d3d48` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x7d3d48` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x7d3d48` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x7d3d48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x7d3d48` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x7d3d48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x7d3d48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x7d3d48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x7d3d48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x7d3d48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x7d3d48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x7d3d48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x7d3d48` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x7d3d4c` | **CBRANCH** | `` | `(ram, 0x7d4448, 1), (unique, 0x10001577, 1)` | Conditional branch based on boolean condition |
| 2195 | `0x7d3d4c` | **BOOL_NEGATE** | `(unique, 0x10001577, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2196 | `0x7d3d5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d4658, 8), (const, 0x0, 8), (const, 0x3, 4), (const, 0x0, 4)...` | Direct function call |
| 2197 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x7d3d5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x7d3d5c` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x7d3d60` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2290 | `0x7d3d64` | **CBRANCH** | `` | `(ram, 0x7d444c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2291 | `0x7d3d84` | **FLOAT_SUB** | `(unique, 0x100004fb, 4)` | `(ram, 0xde9bc8, 4), (ram, 0xde9bc4, 4)` | Floating-point subtraction |
| 2292 | `0x7d3d88` | **INT2FLOAT** | `(unique, 0x10000837, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2293 | `0x7d3d8c` | **FLOAT_MULT** | `(unique, 0x1000083b, 4)` | `(unique, 0x10000837, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 2294 | `0x7d3d90` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x1000083b, 4), (unique, 0x100004fb, 4)` | Floating-point less-than-or-equal |
| 2295 | `0x7d3d94` | **CBRANCH** | `` | `(ram, 0x7d4448, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2296 | `0x7d3dac` | **FLOAT_SUB** | `(unique, 0x10000503, 4)` | `(ram, 0xde9bd0, 4), (ram, 0xde9bcc, 4)` | Floating-point subtraction |
| 2297 | `0x7d3db0` | **INT2FLOAT** | `(unique, 0x10000843, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2298 | `0x7d3db4` | **FLOAT_MULT** | `(unique, 0x10000847, 4)` | `(unique, 0x10000843, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 2299 | `0x7d3db8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000847, 4), (unique, 0x10000503, 4)` | Floating-point less-than-or-equal |
| 2300 | `0x7d3dbc` | **CBRANCH** | `` | `(ram, 0x7d4448, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2301 | `0x7d3dc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 2302 | `0x7d3dc4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2303 | `0x7d3dc8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10001837, 8), (register, 0x4008, 8)` | Direct function call |
| 2304 | `0x7d3dc8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2305 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x7d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x7d3dc8` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x7d3dc8` | **CAST** | `(unique, 0x10001837, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2398 | `0x7d3dcc` | **PTRSUB** | `(unique, 0x1000183f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 2399 | `0x7d3dcc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000183f, 8)` | Type cast without changing bit representation |
| 2400 | `0x7d3dd0` | **SUBPIECE** | `(unique, 0x100002eb, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2401 | `0x7d3dd0` | **SUBPIECE** | `(unique, 0x1000067f, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2402 | `0x7d3dd8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2403 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(unique, 0x100002eb, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(unique, 0x1000067f, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(register, 0x5040, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x7d3dd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x7d3dd8` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x7d3de8` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2496 | `0x7d3dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001847, 4)` | Store value to memory address |
| 2497 | `0x7d3dec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x7d3dec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x7d3dec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x7d3dec` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x7d3dec` | **PTRSUB** | `(unique, 0x10001051, 8)` | `(register, 0x4008, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 2548 | `0x7d3dec` | **PTRSUB** | `(unique, 0x1000129f, 8)` | `(unique, 0x10001051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2549 | `0x7d3dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000129f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2550 | `0x7d3dec` | **CAST** | `(unique, 0x10001847, 4)` | `(stack, 0xfffffffffffffdb0, 4)` | Type cast without changing bit representation |
| 2551 | `0x7d3df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001595, 8), (unique, 0x1000184b, 4)` | Store value to memory address |
| 2552 | `0x7d3df4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x7d3df4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x7d3df4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x7d3df4` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x7d3df4` | **PTRSUB** | `(unique, 0x1000157d, 8)` | `(register, 0x4008, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 2603 | `0x7d3df4` | **PTRADD** | `(unique, 0x10001585, 8)` | `(unique, 0x1000157d, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2604 | `0x7d3df4` | **PTRSUB** | `(unique, 0x1000158d, 8)` | `(unique, 0x10001585, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2605 | `0x7d3df4` | **PTRSUB** | `(unique, 0x10001595, 8)` | `(unique, 0x1000158d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2606 | `0x7d3df4` | **PTRSUB** | `(unique, 0x1000159d, 8)` | `(register, 0x4008, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 2607 | `0x7d3df4` | **PTRADD** | `(unique, 0x100015a5, 8)` | `(unique, 0x1000159d, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2608 | `0x7d3df4` | **PTRSUB** | `(unique, 0x100015ad, 8)` | `(unique, 0x100015a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2609 | `0x7d3df4` | **PTRSUB** | `(unique, 0x100015b5, 8)` | `(unique, 0x100015ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2610 | `0x7d3df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015b5, 8), (unique, 0x1000184f, 4)` | Store value to memory address |
| 2611 | `0x7d3df4` | **CAST** | `(unique, 0x1000184b, 4)` | `(stack, 0xfffffffffffffda8, 4)` | Type cast without changing bit representation |
| 2612 | `0x7d3df4` | **CAST** | `(unique, 0x1000184f, 4)` | `(stack, 0xfffffffffffffdac, 4)` | Type cast without changing bit representation |
| 2613 | `0x7d3e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2614 | `0x7d3e00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x7d3e00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x7d3e00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x7d3e00` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x7d3e00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x7b, 8)` | Pointer subtraction or struct field offset access |
| 2665 | `0x7d3e04` | **FLOAT_MULT** | `(unique, 0x10000853, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x10001853, 4)` | Floating-point multiplication |
| 2666 | `0x7d3e04` | **CAST** | `(unique, 0x10001853, 4)` | `(stack, 0xfffffffffffffdac, 4)` | Type cast without changing bit representation |
| 2667 | `0x7d3e08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10001857, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 2668 | `0x7d3e08` | **FLOAT_ADD** | `(unique, 0x1000050f, 4)` | `(unique, 0x10000853, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2669 | `0x7d3e08` | **CAST** | `(unique, 0x10001857, 4)` | `(stack, 0xfffffffffffffda8, 4)` | Type cast without changing bit representation |
| 2670 | `0x7d3e0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000185b, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 2671 | `0x7d3e0c` | **FLOAT_ADD** | `(unique, 0x10000513, 4)` | `(unique, 0x1000050f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2672 | `0x7d3e0c` | **CAST** | `(unique, 0x1000185b, 4)` | `(stack, 0xfffffffffffffdb0, 4)` | Type cast without changing bit representation |
| 2673 | `0x7d3e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000513, 4)` | Store value to memory address |
| 2674 | `0x7d3e10` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x7d3e10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x7d3e10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x7d3e10` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x7d3e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 2725 | `0x7d3e14` | **BRANCH** | `` | `(ram, 0x7d444c, 1)` | Unconditional jump to target address |
| 2726 | `0x7d3e18` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2727 | `0x7d3e18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 2728 | `0x7d3e20` | **INT2FLOAT** | `(unique, 0x1000085b, 4)` | `(unique, 0x100006d3, 4)` | P-code operation |
| 2729 | `0x7d3e20` | **INT_SEXT** | `(unique, 0x100006d3, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 2730 | `0x7d3e24` | **FLOAT_MULT** | `(unique, 0x1000085f, 4)` | `(unique, 0x1000085b, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 2731 | `0x7d3e28` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000085f, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2732 | `0x7d3e2c` | **CBRANCH** | `` | `(ram, 0x7d44a0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2733 | `0x7d3e34` | **FLOAT_MULT** | `(unique, 0x10000517, 4)` | `(unique, 0x100004a3, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2734 | `0x7d3e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 2735 | `0x7d3e3c` | **PTRSUB** | `(unique, 0x1000163f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 2736 | `0x7d3e3c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000163f, 8)` | Type cast without changing bit representation |
| 2737 | `0x7d3e40` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2738 | `0x7d3e48` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2739 | `0x7d3e4c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2740 | `0x7d3e4c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2741 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(unique, 0x10000517, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x7d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x7d3e4c` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x7d3e50` | **SUBPIECE** | `(unique, 0x1000030b, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2828 | `0x7d3e50` | **SUBPIECE** | `(unique, 0x100006eb, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2829 | `0x7d3e58` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2830 | `0x7d3e58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2831 | `0x7d3e5c` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2832 | `0x7d3e64` | **INT2FLOAT** | `(unique, 0x10000523, 4)` | `(unique, 0x1000030f, 4)` | P-code operation |
| 2833 | `0x7d3e64` | **INT_SEXT** | `(unique, 0x1000030f, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 2834 | `0x7d3e68` | **FLOAT_MULT** | `(unique, 0x10000527, 4)` | `(unique, 0x10000523, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 2835 | `0x7d3e6c` | **FLOAT_MULT** | `(unique, 0x1000052b, 4)` | `(unique, 0x10000527, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2836 | `0x7d3e74` | **BRANCH** | `` | `(ram, 0x7d3aec, 1)` | Unconditional jump to target address |
| 2837 | `0x7d3e7c` | **FLOAT_MULT** | `(unique, 0x1000052f, 4)` | `(unique, 0x100004a3, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2838 | `0x7d3e80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 2839 | `0x7d3e84` | **PTRSUB** | `(unique, 0x10001647, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 2840 | `0x7d3e84` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001647, 8)` | Type cast without changing bit representation |
| 2841 | `0x7d3e88` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2842 | `0x7d3e90` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2843 | `0x7d3e94` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2844 | `0x7d3e94` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2845 | `0x7d3e94` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x7d3e94` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(unique, 0x1000052f, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x7d3e94` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x7d3e94` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x7d3e94` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x7d3e94` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x7d3e94` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x7d3e94` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x7d3e94` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x7d3e94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x7d3e94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x7d3e94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x7d3e94` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x7d3e94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x7d3e94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x7d3e94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x7d3e94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x7d3e94` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x7d3e98` | **SUBPIECE** | `(unique, 0x10000327, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2910 | `0x7d3e98` | **SUBPIECE** | `(unique, 0x100006ef, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2911 | `0x7d3ea0` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2912 | `0x7d3ea0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2913 | `0x7d3ea4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 2914 | `0x7d3ea8` | **PTRSUB** | `(unique, 0x1000164f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 2915 | `0x7d3ea8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000164f, 8)` | Type cast without changing bit representation |
| 2916 | `0x7d3eac` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2917 | `0x7d3eac` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2918 | `0x7d3eb4` | **INT2FLOAT** | `(unique, 0x1000053b, 4)` | `(unique, 0x1000032b, 4)` | P-code operation |
| 2919 | `0x7d3eb4` | **INT_SEXT** | `(unique, 0x1000032b, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 2920 | `0x7d3eb8` | **FLOAT_MULT** | `(unique, 0x1000053f, 4)` | `(unique, 0x1000053b, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 2921 | `0x7d3ebc` | **FLOAT_MULT** | `(unique, 0x10000543, 4)` | `(unique, 0x1000053f, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2922 | `0x7d3ec4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2923 | `0x7d3ec4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2924 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(unique, 0x10000327, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(unique, 0x100006ef, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(register, 0x5040, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(unique, 0x10000543, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x7d3ec4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x7d3ec4` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x7d3ec8` | **SUBPIECE** | `(unique, 0x1000033b, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2992 | `0x7d3ec8` | **SUBPIECE** | `(unique, 0x100006f3, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2993 | `0x7d3ed0` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2994 | `0x7d3ed0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 2995 | `0x7d3ed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 2996 | `0x7d3ed8` | **PTRSUB** | `(unique, 0x10001657, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 2997 | `0x7d3ed8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001657, 8)` | Type cast without changing bit representation |
| 2998 | `0x7d3edc` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2999 | `0x7d3edc` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3000 | `0x7d3ee4` | **INT2FLOAT** | `(unique, 0x1000054f, 4)` | `(unique, 0x1000033f, 4)` | P-code operation |
| 3001 | `0x7d3ee4` | **INT_SEXT** | `(unique, 0x1000033f, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 3002 | `0x7d3ee8` | **FLOAT_MULT** | `(unique, 0x10000553, 4)` | `(unique, 0x1000054f, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 3003 | `0x7d3eec` | **FLOAT_MULT** | `(unique, 0x10000557, 4)` | `(unique, 0x10000553, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3004 | `0x7d3ef4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3005 | `0x7d3ef4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3006 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(unique, 0x10000557, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000033b, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100006f3, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x7d3ef4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x7d3ef4` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x7d3f04` | **SUBPIECE** | `(unique, 0x1000043f, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3077 | `0x7d3f0c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x1000165f, 4)` | Floating-point negation (unary minus) |
| 3078 | `0x7d3f0c` | **CAST** | `(unique, 0x1000165f, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| 3079 | `0x7d3f24` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffd58, 4)` | Direct copy/assignment of a value |
| 3080 | `0x7d3f24` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffd5c, 4)` | Direct copy/assignment of a value |
| 3081 | `0x7d3f28` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffd60, 4)` | Direct copy/assignment of a value |
| 3082 | `0x7d3f34` | **PIECE** | `(unique, 0x10000cec, 8)` | `(unique, 0x10000cf0, 4), (unique, 0x10000cec, 4)` | Concatenate two values into a larger one |
| 3083 | `0x7d3f34` | **COPY** | `(unique, 0x10000cf0, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 3084 | `0x7d3f34` | **COPY** | `(unique, 0x10000cec, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 3085 | `0x7d3f58` | **FLOAT_NEG** | `(register, 0x51a0, 4)` | `(stack, 0xffffffffffffff58, 4)` | Floating-point negation (unary minus) |
| 3086 | `0x7d3f60` | **FLOAT_NEG** | `(register, 0x5280, 4)` | `(unique, 0x10001663, 4)` | Floating-point negation (unary minus) |
| 3087 | `0x7d3f60` | **SUBPIECE** | `(unique, 0x100006f7, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3088 | `0x7d3f60` | **CAST** | `(unique, 0x10001663, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| 3089 | `0x7d3f64` | **FLOAT_NEG** | `(register, 0x52a0, 4)` | `(unique, 0x10001667, 4)` | Floating-point negation (unary minus) |
| 3090 | `0x7d3f64` | **CAST** | `(unique, 0x10001667, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3091 | `0x7d3f68` | **PTRSUB** | `(unique, 0x10000e19, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3092 | `0x7d3f68` | **PTRSUB** | `(unique, 0x100010e1, 8)` | `(unique, 0x10000e19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3093 | `0x7d3f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100010e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3094 | `0x7d3f6c` | **FLOAT_NEG** | `(register, 0x53e0, 4)` | `(stack, 0xfffffffffffffd58, 4)` | Floating-point negation (unary minus) |
| 3095 | `0x7d3f70` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(stack, 0xfffffffffffffd5c, 4)` | Floating-point negation (unary minus) |
| 3096 | `0x7d3f74` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(stack, 0xfffffffffffffd60, 4)` | Floating-point negation (unary minus) |
| 3097 | `0x7d3f78` | **FLOAT_NEG** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff50, 4)` | Floating-point negation (unary minus) |
| 3098 | `0x7d3f7c` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff54, 4)` | Floating-point negation (unary minus) |
| 3099 | `0x7d3f80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3100 | `0x7d3f84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3101 | `0x7d3f8c` | **FLOAT_ADD** | `(unique, 0x10000563, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xfffffffffffffd58, 4)` | Floating-point addition |
| 3102 | `0x7d3f90` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xfffffffffffffd58, 4)` | Floating-point subtraction |
| 3103 | `0x7d3f94` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xfffffffffffffd5c, 4)` | Floating-point addition |
| 3104 | `0x7d3f98` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xfffffffffffffd5c, 4)` | Floating-point subtraction |
| 3105 | `0x7d3fa4` | **COPY** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 3106 | `0x7d3fc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3107 | `0x7d3fc0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100015e1, 8), (unique, 0x100015e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3108 | `0x7d3fc0` | **COPY** | `(unique, 0x100015e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3109 | `0x7d3fc0` | **COPY** | `(unique, 0x100015e9, 8)` | `(unique, 0x1000166b, 8)` | Direct copy/assignment of a value |
| 3110 | `0x7d3fc0` | **CAST** | `(unique, 0x1000166b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3111 | `0x7d3fc4` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(unique, 0x10000563, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 3112 | `0x7d3fc8` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52e0, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 3113 | `0x7d3fcc` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x52c0, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 3114 | `0x7d3fd0` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5300, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 3115 | `0x7d3fd4` | **FLOAT_SUB** | `(unique, 0x10000567, 4)` | `(unique, 0x10000563, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 3116 | `0x7d3fd8` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 3117 | `0x7d3fdc` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 3118 | `0x7d3fe0` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 3119 | `0x7d3fe4` | **LOAD** | `(register, 0x5380, 4)` | `(const, 0x1b1, 4), (unique, 0x1000155d, 8)` | Load value from memory address |
| 3120 | `0x7d3fe4` | **LOAD** | `(register, 0x53a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3121 | `0x7d3fe4` | **PTRSUB** | `(unique, 0x100012b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3122 | `0x7d3fe4` | **PTRSUB** | `(unique, 0x100012bf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3123 | `0x7d3fe4` | **PTRSUB** | `(unique, 0x10001524, 8)` | `(unique, 0x100012b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3124 | `0x7d3fe4` | **PTRSUB** | `(unique, 0x1000152c, 8)` | `(unique, 0x100012bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3125 | `0x7d3fe4` | **PTRSUB** | `(unique, 0x1000155d, 8)` | `(unique, 0x10001524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3126 | `0x7d3fe4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000152c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3127 | `0x7d3fe8` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xfffffffffffffd5c, 4)` | Floating-point subtraction |
| 3128 | `0x7d3fec` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffffffd60, 4)` | Floating-point addition |
| 3129 | `0x7d3ff0` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffffffd60, 4)` | Floating-point subtraction |
| 3130 | `0x7d3ff4` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x53a0, 4)` | Floating-point subtraction |
| 3131 | `0x7d3ff8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5320, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 3132 | `0x7d3ffc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5340, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 3133 | `0x7d4000` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 3134 | `0x7d4004` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 3135 | `0x7d4008` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x51e0, 4), (stack, 0xfffffffffffffd5c, 4)` | Floating-point multiplication |
| 3136 | `0x7d4010` | **FLOAT_SUB** | `(register, 0x53e0, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 3137 | `0x7d4014` | **FLOAT_SUB** | `(register, 0x5360, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 3138 | `0x7d4018` | **FLOAT_SUB** | `(register, 0x53e0, 4)` | `(register, 0x53e0, 4), (register, 0x53a0, 4)` | Floating-point subtraction |
| 3139 | `0x7d401c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x53e0, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 3140 | `0x7d4020` | **FLOAT_SUB** | `(register, 0x5360, 4)` | `(register, 0x5360, 4), (register, 0x5380, 4)` | Floating-point subtraction |
| 3141 | `0x7d4024` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5360, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 3142 | `0x7d4024` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 3143 | `0x7d4024` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199500, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 3144 | `0x7d4028` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xfffffffffffffd5c, 4)` | Floating-point addition |
| 3145 | `0x7d402c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x10001673, 4)` | Floating-point addition |
| 3146 | `0x7d402c` | **CAST** | `(unique, 0x10001673, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| 3147 | `0x7d4030` | **FLOAT_SUB** | `(register, 0x5360, 4)` | `(register, 0x5360, 4), (register, 0x53a0, 4)` | Floating-point subtraction |
| 3148 | `0x7d4034` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xfffffffffffffd58, 4)` | Floating-point subtraction |
| 3149 | `0x7d4038` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10001677, 4)` | Floating-point addition |
| 3150 | `0x7d4038` | **CAST** | `(unique, 0x10001677, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| 3151 | `0x7d403c` | **FLOAT_MULT** | `(register, 0x5360, 4)` | `(stack, 0xfffffffffffffd5c, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 3152 | `0x7d4040` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xfffffffffffffd58, 4)` | Floating-point addition |
| 3153 | `0x7d4044` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x53a0, 4)` | Floating-point subtraction |
| 3154 | `0x7d4048` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5380, 4)` | Floating-point subtraction |
| 3155 | `0x7d4050` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(unique, 0x1000167b, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 3156 | `0x7d4050` | **CAST** | `(unique, 0x1000167b, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| 3157 | `0x7d4054` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x5380, 4)` | Floating-point subtraction |
| 3158 | `0x7d4058` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5380, 4)` | Floating-point subtraction |
| 3159 | `0x7d405c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(unique, 0x1000167f, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 3160 | `0x7d405c` | **CAST** | `(unique, 0x1000167f, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| 3161 | `0x7d4060` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x51c0, 4), (stack, 0xfffffffffffffd58, 4)` | Floating-point multiplication |
| 3162 | `0x7d4060` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 3163 | `0x7d4060` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(unique, 0x199500, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 3164 | `0x7d4064` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(unique, 0x10001683, 4), (register, 0x5280, 4)` | Floating-point addition |
| 3165 | `0x7d4064` | **CAST** | `(unique, 0x10001683, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| 3166 | `0x7d4068` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x10001687, 4), (register, 0x52a0, 4)` | Floating-point addition |
| 3167 | `0x7d4068` | **CAST** | `(unique, 0x10001687, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| 3168 | `0x7d406c` | **FLOAT_ADD** | `(register, 0x53e0, 4)` | `(unique, 0x1000168b, 4), (register, 0x5180, 4)` | Floating-point addition |
| 3169 | `0x7d406c` | **CAST** | `(unique, 0x1000168b, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| 3170 | `0x7d4070` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (stack, 0xfffffffffffffd58, 4)` | Floating-point multiplication |
| 3171 | `0x7d4070` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x5360, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3172 | `0x7d4074` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(unique, 0x1000168f, 4), (unique, 0x10000567, 4)` | Floating-point addition |
| 3173 | `0x7d4074` | **CAST** | `(unique, 0x1000168f, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| 3174 | `0x7d4078` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(unique, 0x10001693, 4), (register, 0x52e0, 4)` | Floating-point addition |
| 3175 | `0x7d4078` | **CAST** | `(unique, 0x10001693, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| 3176 | `0x7d407c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (unique, 0x10001697, 4)` | Floating-point multiplication |
| 3177 | `0x7d407c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3178 | `0x7d407c` | **CAST** | `(unique, 0x10001697, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| 3179 | `0x7d4080` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x1000169b, 4), (register, 0x52c0, 4)` | Floating-point addition |
| 3180 | `0x7d4080` | **CAST** | `(unique, 0x1000169b, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| 3181 | `0x7d4084` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x1000169f, 4)` | Floating-point subtraction |
| 3182 | `0x7d4084` | **CAST** | `(unique, 0x1000169f, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| 3183 | `0x7d4088` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (unique, 0x100016a3, 4)` | Floating-point subtraction |
| 3184 | `0x7d4088` | **CAST** | `(unique, 0x100016a3, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| 3185 | `0x7d408c` | **FLOAT_SUB** | `(unique, 0x1000056b, 4)` | `(unique, 0x10000567, 4), (unique, 0x100016a7, 4)` | Floating-point subtraction |
| 3186 | `0x7d408c` | **CAST** | `(unique, 0x100016a7, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| 3187 | `0x7d4090` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x52c0, 4), (unique, 0x100016ab, 4)` | Floating-point subtraction |
| 3188 | `0x7d4090` | **CAST** | `(unique, 0x100016ab, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| 3189 | `0x7d4094` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(unique, 0x100016af, 4), (register, 0x5300, 4)` | Floating-point addition |
| 3190 | `0x7d4094` | **CAST** | `(unique, 0x100016af, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| 3191 | `0x7d4098` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x100016b3, 4)` | Floating-point subtraction |
| 3192 | `0x7d4098` | **CAST** | `(unique, 0x100016b3, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| 3193 | `0x7d409c` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (unique, 0x100016b7, 4)` | Floating-point subtraction |
| 3194 | `0x7d409c` | **CAST** | `(unique, 0x100016b7, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| 3195 | `0x7d40a0` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (unique, 0x100016bb, 4)` | Floating-point subtraction |
| 3196 | `0x7d40a0` | **CAST** | `(unique, 0x100016bb, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| 3197 | `0x7d40a4` | **FLOAT_SUB** | `(unique, 0x10000873, 4)` | `(register, 0x5300, 4), (unique, 0x100016bf, 4)` | Floating-point subtraction |
| 3198 | `0x7d40a4` | **CAST** | `(unique, 0x100016bf, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| 3199 | `0x7d40a8` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3200 | `0x7d40a8` | **PTRSUB** | `(unique, 0x100012cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3201 | `0x7d40a8` | **PTRSUB** | `(unique, 0x1000153c, 8)` | `(unique, 0x100012cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3202 | `0x7d40a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000153c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3203 | `0x7d40b0` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(unique, 0x100016c3, 4), (register, 0x5080, 4)` | Floating-point addition |
| 3204 | `0x7d40b0` | **CAST** | `(unique, 0x100016c3, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3205 | `0x7d40b8` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(unique, 0x100016c7, 4), (register, 0x5320, 4)` | Floating-point addition |
| 3206 | `0x7d40b8` | **CAST** | `(unique, 0x100016c7, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3207 | `0x7d40c8` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(unique, 0x100016cb, 4), (register, 0x5340, 4)` | Floating-point addition |
| 3208 | `0x7d40c8` | **CAST** | `(unique, 0x100016cb, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3209 | `0x7d40d0` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x5160, 4), (unique, 0x100016cf, 4)` | Floating-point subtraction |
| 3210 | `0x7d40d0` | **CAST** | `(unique, 0x100016cf, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3211 | `0x7d40d8` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x5320, 4), (unique, 0x100016d3, 4)` | Floating-point subtraction |
| 3212 | `0x7d40d8` | **CAST** | `(unique, 0x100016d3, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3213 | `0x7d40f8` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x100016d7, 4), (register, 0x5160, 4)` | Floating-point addition |
| 3214 | `0x7d40f8` | **CAST** | `(unique, 0x100016d7, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3215 | `0x7d40fc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x100016db, 4)` | Floating-point subtraction |
| 3216 | `0x7d40fc` | **CAST** | `(unique, 0x100016db, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3217 | `0x7d4104` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffffffd60, 4)` | Floating-point subtraction |
| 3218 | `0x7d4110` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x5340, 4), (unique, 0x100016df, 4)` | Floating-point subtraction |
| 3219 | `0x7d4110` | **CAST** | `(unique, 0x100016df, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3220 | `0x7d411c` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x51c0, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 3221 | `0x7d4120` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 3222 | `0x7d4124` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x100016e3, 4)` | Floating-point addition |
| 3223 | `0x7d4124` | **CAST** | `(unique, 0x100016e3, 4)` | `(register, 0x5280, 4)` | Type cast without changing bit representation |
| 3224 | `0x7d4128` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xfffffffffffffd60, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 3225 | `0x7d4128` | **FLOAT_SUB** | `(register, 0x53c0, 4)` | `(register, 0x5220, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3226 | `0x7d412c` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffffffd60, 4)` | Floating-point addition |
| 3227 | `0x7d4130` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 3228 | `0x7d4134` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x100016e7, 4)` | Floating-point addition |
| 3229 | `0x7d4134` | **CAST** | `(unique, 0x100016e7, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3230 | `0x7d4138` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x53a0, 4)` | Floating-point subtraction |
| 3231 | `0x7d4144` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5380, 4)` | Floating-point subtraction |
| 3232 | `0x7d4148` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (register, 0x53a0, 4)` | Floating-point subtraction |
| 3233 | `0x7d414c` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 3234 | `0x7d4150` | **PTRSUB** | `(register, 0x40b8, 8)` | `(const, 0x0, 8), (const, 0xde9bbc, 8)` | Pointer subtraction or struct field offset access |
| 3235 | `0x7d4154` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x100016eb, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3236 | `0x7d4154` | **CAST** | `(unique, 0x100016eb, 4)` | `(register, 0x5280, 4)` | Type cast without changing bit representation |
| 3237 | `0x7d415c` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x5380, 4)` | Floating-point subtraction |
| 3238 | `0x7d4160` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 3239 | `0x7d4164` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 3240 | `0x7d4168` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (unique, 0x100016ef, 4)` | Floating-point multiplication |
| 3241 | `0x7d4168` | **FLOAT_ADD** | `(unique, 0x10000573, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3242 | `0x7d4168` | **CAST** | `(unique, 0x100016ef, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3243 | `0x7d416c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (stack, 0xfffffffffffffd60, 4)` | Floating-point multiplication |
| 3244 | `0x7d416c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5360, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3245 | `0x7d4170` | **FLOAT_SUB** | `(register, 0x53e0, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 3246 | `0x7d4174` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(register, 0x5380, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 3247 | `0x7d4178` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5320, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 3248 | `0x7d4178` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3249 | `0x7d417c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 3250 | `0x7d4180` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x100016f3, 4)` | Floating-point addition |
| 3251 | `0x7d4180` | **CAST** | `(unique, 0x100016f3, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3252 | `0x7d4184` | **FLOAT_SUB** | `(register, 0x53a0, 4)` | `(register, 0x53e0, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 3253 | `0x7d4188` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5380, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 3254 | `0x7d4188` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3255 | `0x7d4190` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x53c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 3256 | `0x7d4194` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 3257 | `0x7d4198` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x52a0, 4)` | Floating-point addition |
| 3258 | `0x7d419c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 3259 | `0x7d419c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x50e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3260 | `0x7d41a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than |
| 3261 | `0x7d41ac` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 3262 | `0x7d41b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (unique, 0x100016f7, 4)` | Floating-point multiplication |
| 3263 | `0x7d41b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3264 | `0x7d41b0` | **CAST** | `(unique, 0x100016f7, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3265 | `0x7d41bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Floating-point less-than |
| 3266 | `0x7d41c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 3267 | `0x7d41c0` | **FLOAT_ADD** | `(unique, 0x10000577, 4)` | `(unique, 0x10000573, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3268 | `0x7d41cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 3269 | `0x7d41d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000577, 4), (const, 0x0, 4)` | Floating-point less-than |
| 3270 | `0x7d41f4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3271 | `0x7d41f8` | **COPY** | `(unique, 0x100015f9, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 3272 | `0x7d41f8` | **COPY** | `(unique, 0x10001609, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 3273 | `0x7d41f8` | **COPY** | `(unique, 0x1000160a, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 3274 | `0x7d41fc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3275 | `0x7d41fc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100015f9, 8), (unique, 0x10001601, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3276 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3277 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3278 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3279 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3280 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3281 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3282 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(register, 0x53e0, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3283 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(register, 0x5120, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3284 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(register, 0x5140, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3285 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(unique, 0x10000cec, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3286 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3287 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(register, 0x5160, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3288 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(register, 0x5180, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3289 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(register, 0x51a0, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3290 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(unique, 0x1000043f, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3291 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(unique, 0x100006f7, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3292 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffde0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3293 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3294 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(register, 0x5280, 4), (stack, 0xfffffffffffffde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3295 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(register, 0x52a0, 4), (stack, 0xfffffffffffffdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3296 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3297 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3298 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3299 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3300 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3301 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3302 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3303 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3304 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(register, 0x100, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3305 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(register, 0x100, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3306 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(register, 0x100, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3307 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(register, 0x100, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3308 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(unique, 0x10001609, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3309 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(unique, 0x1000160a, 1), (stack, 0xffffffffffffff3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3310 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3311 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3312 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3313 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3314 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3315 | `0x7d41fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3316 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3317 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3318 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3319 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9af0, 4)` | `(register, 0x5200, 4), (ram, 0xde9af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3320 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9af4, 4)` | `(register, 0x51c0, 4), (ram, 0xde9af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3321 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9af8, 4)` | `(register, 0x51c0, 4), (ram, 0xde9af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3322 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9afc, 4)` | `(register, 0x53e0, 4), (ram, 0xde9afc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3323 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b00, 4)` | `(register, 0x5240, 4), (ram, 0xde9b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3324 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b04, 4)` | `(register, 0x5240, 4), (ram, 0xde9b04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b08, 4)` | `(register, 0x53c0, 4), (ram, 0xde9b08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b0c, 4)` | `(register, 0x51e0, 4), (ram, 0xde9b0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b10, 4)` | `(register, 0x53c0, 4), (ram, 0xde9b10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b14, 4)` | `(register, 0x5140, 4), (ram, 0xde9b14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b18, 4)` | `(register, 0x52c0, 4), (ram, 0xde9b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b1c, 4)` | `(register, 0x53c0, 4), (ram, 0xde9b1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b20, 4)` | `(register, 0x5280, 4), (ram, 0xde9b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b24, 4)` | `(register, 0x52a0, 4), (ram, 0xde9b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b28, 4)` | `(register, 0x52a0, 4), (ram, 0xde9b28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b2c, 4)` | `(register, 0x5180, 4), (ram, 0xde9b2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b30, 4)` | `(register, 0x51a0, 4), (ram, 0xde9b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b34, 4)` | `(register, 0x5080, 4), (ram, 0xde9b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b38, 4)` | `(unique, 0x1000056b, 4), (ram, 0xde9b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b3c, 4)` | `(register, 0x52e0, 4), (ram, 0xde9b3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b40, 4)` | `(register, 0x52e0, 4), (ram, 0xde9b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b44, 4)` | `(register, 0x5060, 4), (ram, 0xde9b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b48, 4)` | `(unique, 0x10000873, 4), (ram, 0xde9b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b4c, 4)` | `(register, 0x52e0, 4), (ram, 0xde9b4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (ram, 0xde9b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (ram, 0xde9b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (ram, 0xde9b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (ram, 0xde9b5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (ram, 0xde9b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (ram, 0xde9b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (ram, 0xde9b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (ram, 0xde9b6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (ram, 0xde9b70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (ram, 0xde9b74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (ram, 0xde9b78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (ram, 0xde9b7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (ram, 0xde9b80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (ram, 0xde9b84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (ram, 0xde9b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (ram, 0xde9bbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3359 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (ram, 0xde9bbd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (ram, 0xde9bbe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (ram, 0xde9bbf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3364 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x7d41fc` | **MULTIEQUAL** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3366 | `0x7d41fc` | **PTRSUB** | `(unique, 0x10000e81, 8)` | `(const, 0x0, 8), (const, 0xde9af0, 8)` | Pointer subtraction or struct field offset access |
| 3367 | `0x7d41fc` | **PTRSUB** | `(unique, 0x10001109, 8)` | `(unique, 0x10000e81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3368 | `0x7d41fc` | **PTRSUB** | `(unique, 0x100012df, 8)` | `(unique, 0x10001109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3369 | `0x7d41fc` | **INT_ADD** | `(unique, 0x10001703, 8)` | `(unique, 0x100016fb, 8), (register, 0x40a0, 8)` | Integer addition |
| 3370 | `0x7d41fc` | **CAST** | `(unique, 0x100016fb, 8)` | `(unique, 0x100012df, 8)` | Type cast without changing bit representation |
| 3371 | `0x7d41fc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001703, 8)` | Type cast without changing bit representation |
| 3372 | `0x7d4200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3373 | `0x7d4200` | **PTRSUB** | `(unique, 0x10000e89, 8)` | `(const, 0x0, 8), (const, 0xde9af0, 8)` | Pointer subtraction or struct field offset access |
| 3374 | `0x7d4200` | **PTRSUB** | `(unique, 0x10001259, 8)` | `(unique, 0x10000e89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3375 | `0x7d4200` | **PTRSUB** | `(unique, 0x100012f7, 8)` | `(unique, 0x10001259, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3376 | `0x7d4200` | **INT_ADD** | `(unique, 0x10001713, 8)` | `(unique, 0x1000170b, 8), (register, 0x40a0, 8)` | Integer addition |
| 3377 | `0x7d4200` | **CAST** | `(unique, 0x1000170b, 8)` | `(unique, 0x100012f7, 8)` | Type cast without changing bit representation |
| 3378 | `0x7d4200` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001713, 8)` | Type cast without changing bit representation |
| 3379 | `0x7d4204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3380 | `0x7d420c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 3381 | `0x7d4218` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000e79, 8), (unique, 0x1000171b, 8)` | Direct function call |
| 3382 | `0x7d4218` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3383 | `0x7d4218` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(register, 0x4040, 8), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(unique, 0x48f00, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x7d4218` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x7d4218` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x7d4218` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x7d4218` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x7d4218` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x7d4218` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x7d4218` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x7d4218` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x7d4218` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x7d4218` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x7d4218` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x7d4218` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x7d4218` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x7d4218` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x7d4218` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x7d4218` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x7d4218` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x7d4218` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x7d4218` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x7d4218` | **PTRSUB** | `(unique, 0x10000e71, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3477 | `0x7d4218` | **PTRSUB** | `(unique, 0x10000e79, 8)` | `(unique, 0x10000e71, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 3478 | `0x7d4218` | **COPY** | `(unique, 0x100015dd, 1)` | `(stack, 0xffffffffffffff38, 1)` | Direct copy/assignment of a value |
| 3479 | `0x7d4218` | **COPY** | `(unique, 0x100015df, 1)` | `(stack, 0xffffffffffffff3a, 1)` | Direct copy/assignment of a value |
| 3480 | `0x7d4218` | **CAST** | `(unique, 0x1000171b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3481 | `0x7d421c` | **PTRSUB** | `(unique, 0x10000e99, 8)` | `(const, 0x0, 8), (const, 0xde9b5c, 8)` | Pointer subtraction or struct field offset access |
| 3482 | `0x7d421c` | **PTRSUB** | `(unique, 0x10001131, 8)` | `(unique, 0x10000e99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3483 | `0x7d421c` | **PTRSUB** | `(unique, 0x10001307, 8)` | `(unique, 0x10001131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3484 | `0x7d421c` | **INT_ADD** | `(unique, 0x1000172b, 8)` | `(unique, 0x10001723, 8), (register, 0x40a0, 8)` | Integer addition |
| 3485 | `0x7d421c` | **CAST** | `(unique, 0x10001723, 8)` | `(unique, 0x10001307, 8)` | Type cast without changing bit representation |
| 3486 | `0x7d421c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000172b, 8)` | Type cast without changing bit representation |
| 3487 | `0x7d4224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000383, 4)` | Store value to memory address |
| 3488 | `0x7d4224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000733, 4)` | Store value to memory address |
| 3489 | `0x7d4224` | **SUBPIECE** | `(unique, 0x10000383, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3490 | `0x7d4224` | **SUBPIECE** | `(unique, 0x10000733, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3491 | `0x7d4224` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x7d4224` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x7d4224` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x7d4224` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x7d4224` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x7d4224` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x7d4224` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x7d4224` | **PTRSUB** | `(unique, 0x10000ea9, 8)` | `(const, 0x0, 8), (const, 0xde9b5c, 8)` | Pointer subtraction or struct field offset access |
| 3592 | `0x7d4224` | **PTRSUB** | `(unique, 0x10001269, 8)` | `(unique, 0x10000ea9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3593 | `0x7d4224` | **PTRSUB** | `(unique, 0x1000131f, 8)` | `(unique, 0x10001269, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3594 | `0x7d4224` | **INT_ADD** | `(unique, 0x1000173b, 8)` | `(unique, 0x10001733, 8), (register, 0x40a0, 8)` | Integer addition |
| 3595 | `0x7d4224` | **CAST** | `(unique, 0x10001733, 8)` | `(unique, 0x1000131f, 8)` | Type cast without changing bit representation |
| 3596 | `0x7d4224` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x1000173b, 8)` | Type cast without changing bit representation |
| 3597 | `0x7d4228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3598 | `0x7d4228` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x7d4228` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x7d4228` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x7d4228` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x7d4228` | **PTRSUB** | `(unique, 0x10000ec9, 8)` | `(const, 0x0, 8), (const, 0xde9b5c, 8)` | Pointer subtraction or struct field offset access |
| 3649 | `0x7d4228` | **PTRSUB** | `(unique, 0x10001279, 8)` | `(unique, 0x10000ec9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3650 | `0x7d4228` | **PTRSUB** | `(unique, 0x10001337, 8)` | `(unique, 0x10001279, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3651 | `0x7d4228` | **INT_ADD** | `(unique, 0x1000174b, 8)` | `(unique, 0x10001743, 8), (register, 0x40a0, 8)` | Integer addition |
| 3652 | `0x7d4228` | **CAST** | `(unique, 0x10001743, 8)` | `(unique, 0x10001337, 8)` | Type cast without changing bit representation |
| 3653 | `0x7d4228` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000174b, 8)` | Type cast without changing bit representation |
| 3654 | `0x7d422c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 3655 | `0x7d422c` | **CBRANCH** | `` | `(ram, 0x7d4260, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3656 | `0x7d4234` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 3657 | `0x7d4238` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3658 | `0x7d423c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3659 | `0x7d4240` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3660 | `0x7d4244` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3661 | `0x7d4248` | **FLOAT_MULT** | `(unique, 0x1000057f, 4)` | `(unique, 0x10000383, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3662 | `0x7d424c` | **FLOAT_MULT** | `(unique, 0x1000087f, 4)` | `(unique, 0x10000733, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3663 | `0x7d4250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x1000057f, 4)` | Store value to memory address |
| 3664 | `0x7d4250` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x7d4250` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x7d4250` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x7d4250` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x7d4250` | **PTRSUB** | `(unique, 0x10000ea1, 8)` | `(const, 0x0, 8), (const, 0xde9b5c, 8)` | Pointer subtraction or struct field offset access |
| 3715 | `0x7d4250` | **PTRSUB** | `(unique, 0x10001151, 8)` | `(unique, 0x10000ea1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3716 | `0x7d4250` | **PTRSUB** | `(unique, 0x10001347, 8)` | `(unique, 0x10001151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3717 | `0x7d4250` | **INT_ADD** | `(unique, 0x1000175b, 8)` | `(unique, 0x10001753, 8), (register, 0x40a0, 8)` | Integer addition |
| 3718 | `0x7d4250` | **CAST** | `(unique, 0x10001753, 8)` | `(unique, 0x10001347, 8)` | Type cast without changing bit representation |
| 3719 | `0x7d4250` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x1000175b, 8)` | Type cast without changing bit representation |
| 3720 | `0x7d4254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000087f, 4)` | Store value to memory address |
| 3721 | `0x7d4254` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x7d4254` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x7d4254` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x7d4254` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x7d4254` | **PTRSUB** | `(unique, 0x10000eb9, 8)` | `(const, 0x0, 8), (const, 0xde9b5c, 8)` | Pointer subtraction or struct field offset access |
| 3772 | `0x7d4254` | **PTRSUB** | `(unique, 0x10001289, 8)` | `(unique, 0x10000eb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3773 | `0x7d4254` | **PTRSUB** | `(unique, 0x1000135f, 8)` | `(unique, 0x10001289, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3774 | `0x7d4254` | **INT_ADD** | `(unique, 0x1000176b, 8)` | `(unique, 0x10001763, 8), (register, 0x40a0, 8)` | Integer addition |
| 3775 | `0x7d4254` | **CAST** | `(unique, 0x10001763, 8)` | `(unique, 0x1000135f, 8)` | Type cast without changing bit representation |
| 3776 | `0x7d4254` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000176b, 8)` | Type cast without changing bit representation |
| 3777 | `0x7d425c` | **BRANCH** | `` | `(ram, 0x7d4264, 1)` | Unconditional jump to target address |
| 3778 | `0x7d4264` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8)` | Integer addition |
| 3779 | `0x7d4264` | **FLOAT_LESS** | `(unique, 0x10000bcf, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 3780 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3781 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3782 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3783 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (ram, 0xde9af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3784 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (ram, 0xde9af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3785 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (ram, 0xde9af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3786 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (ram, 0xde9afc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3787 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (ram, 0xde9b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3788 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (ram, 0xde9b04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3789 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (ram, 0xde9b08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3790 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (ram, 0xde9b0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3791 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (ram, 0xde9b10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3792 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (ram, 0xde9b14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3793 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (ram, 0xde9b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3794 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (ram, 0xde9b1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3795 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (ram, 0xde9b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3796 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (ram, 0xde9b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3797 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (ram, 0xde9b28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3798 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (ram, 0xde9b2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3799 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (ram, 0xde9b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3800 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (ram, 0xde9b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3801 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (ram, 0xde9b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3802 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (ram, 0xde9b3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3803 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (ram, 0xde9b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (ram, 0xde9b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3805 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (ram, 0xde9b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (ram, 0xde9b4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3807 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (ram, 0xde9b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3808 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (ram, 0xde9b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3809 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (ram, 0xde9b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3810 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (ram, 0xde9b5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3811 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (ram, 0xde9b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3812 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (ram, 0xde9b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3813 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (ram, 0xde9b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3814 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (ram, 0xde9b6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3815 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (ram, 0xde9b70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3816 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (ram, 0xde9b74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3817 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (ram, 0xde9b78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3818 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (ram, 0xde9b7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3819 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (ram, 0xde9b80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3820 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (ram, 0xde9b84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3821 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (ram, 0xde9b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3822 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (ram, 0xde9bbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3823 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (ram, 0xde9bbd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (ram, 0xde9bbe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3825 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (ram, 0xde9bbf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3827 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3828 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3829 | `0x7d4264` | **MULTIEQUAL** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3830 | `0x7d4268` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x60, 8)` | Integer inequality comparison (!=) |
| 3831 | `0x7d426c` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3832 | `0x7d426c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x10000bcf, 1)` | Store value to memory address |
| 3833 | `0x7d426c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x7d426c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x7d426c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x7d426c` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x7d4270` | **CBRANCH** | `` | `(ram, 0x7d41fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3884 | `0x7d4270` | **COPY** | `(unique, 0x10001601, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 3885 | `0x7d427c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff3a, 1)` | Integer inequality comparison (!=) |
| 3886 | `0x7d4280` | **CBRANCH** | `` | `(ram, 0x7d429c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3887 | `0x7d4280` | **COPY** | `(unique, 0x100015f1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3888 | `0x7d4290` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d4658, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 3889 | `0x7d4290` | **INT_ZEXT** | `(unique, 0x10001773, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3890 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x7d4290` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x7d4290` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x7d4290` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x7d4290` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x7d4290` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x7d4290` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x7d4290` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x7d4290` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x7d4290` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x7d4290` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x7d4290` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x7d4290` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x7d4290` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x7d4290` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x7d4290` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x7d4290` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x7d4290` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x7d4290` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x7d4290` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x7d4290` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001773, 8)` | Type cast without changing bit representation |
| 3983 | `0x7d4294` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3984 | `0x7d4298` | **CBRANCH** | `` | `(ram, 0x7d444c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3985 | `0x7d429c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100015f1, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3986 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (stack, 0xfffffffffffffd48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3987 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3988 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3989 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3990 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3991 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3992 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3993 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3994 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3995 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3996 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3997 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3998 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3999 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4000 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4001 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4002 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4003 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4004 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4005 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4006 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4007 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4008 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4009 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4010 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4011 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4012 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4013 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4014 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4015 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4016 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4017 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4018 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4019 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4020 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4021 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4022 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4023 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4024 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4025 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4026 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4027 | `0x7d429c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4028 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4029 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4030 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4031 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (ram, 0xde9af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4032 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (ram, 0xde9af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4033 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (ram, 0xde9af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4034 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (ram, 0xde9afc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4035 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (ram, 0xde9b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4036 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (ram, 0xde9b04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4037 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (ram, 0xde9b08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4038 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (ram, 0xde9b0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4039 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (ram, 0xde9b10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4040 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (ram, 0xde9b14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4041 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (ram, 0xde9b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4042 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (ram, 0xde9b1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (ram, 0xde9b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (ram, 0xde9b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (ram, 0xde9b28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (ram, 0xde9b2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (ram, 0xde9b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4048 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (ram, 0xde9b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4049 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (ram, 0xde9b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4050 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (ram, 0xde9b3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4051 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (ram, 0xde9b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4052 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (ram, 0xde9b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4053 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (ram, 0xde9b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4054 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (ram, 0xde9b4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4055 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (ram, 0xde9b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4056 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (ram, 0xde9b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4057 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (ram, 0xde9b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4058 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (ram, 0xde9b5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4059 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (ram, 0xde9b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4060 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (ram, 0xde9b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4061 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (ram, 0xde9b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (ram, 0xde9b6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4063 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (ram, 0xde9b70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4064 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (ram, 0xde9b74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4065 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (ram, 0xde9b78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (ram, 0xde9b7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4067 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (ram, 0xde9b80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (ram, 0xde9b84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4069 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (ram, 0xde9b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (ram, 0xde9bbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4071 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (ram, 0xde9bbd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4072 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (ram, 0xde9bbe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4073 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (ram, 0xde9bbf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4074 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4075 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4076 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4077 | `0x7d429c` | **MULTIEQUAL** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4078 | `0x7d429c` | **COPY** | `(unique, 0x100015e0, 1)` | `(stack, 0xffffffffffffff3b, 1)` | Direct copy/assignment of a value |
| 4079 | `0x7d42a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100015dd, 1), (stack, 0xffffffffffffff3b, 1)` | Integer equality comparison (==) |
| 4080 | `0x7d42a4` | **CBRANCH** | `` | `(ram, 0x7d42bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4081 | `0x7d42b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d4658, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 4082 | `0x7d42b4` | **INT_ZEXT** | `(unique, 0x1000177b, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 4083 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x7d42b4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x7d42b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x7d42b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x7d42b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x7d42b4` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x7d42b4` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x7d42b4` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x7d42b4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x7d42b4` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x7d42b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x7d42b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x7d42b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x7d42b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x7d42b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x7d42b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x7d42b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x7d42b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x7d42b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x7d42b4` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x7d42b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000177b, 8)` | Type cast without changing bit representation |
| 4176 | `0x7d42b8` | **CBRANCH** | `` | `(ram, 0x7d4448, 1), (unique, 0x10000d27, 1)` | Conditional branch based on boolean condition |
| 4177 | `0x7d42b8` | **BOOL_NEGATE** | `(unique, 0x10000d27, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4178 | `0x7d42bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001783, 1), (register, 0x100, 1)` | Integer inequality comparison (!=) |
| 4179 | `0x7d42bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4180 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (stack, 0xfffffffffffffd48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4181 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4182 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4183 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4184 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4185 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4186 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4187 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4188 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4189 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4190 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4191 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4192 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4193 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4194 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4195 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4196 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4197 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4198 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4199 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4200 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4201 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4202 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4203 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4204 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4205 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4206 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4207 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4208 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4209 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4210 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4211 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4212 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4213 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4214 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4215 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4216 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4217 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4218 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4219 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4220 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4221 | `0x7d42bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4222 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4223 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4224 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4225 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (ram, 0xde9af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4226 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (ram, 0xde9af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4227 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (ram, 0xde9af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4228 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (ram, 0xde9afc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4229 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (ram, 0xde9b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4230 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (ram, 0xde9b04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4231 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (ram, 0xde9b08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4232 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (ram, 0xde9b0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4233 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (ram, 0xde9b10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4234 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (ram, 0xde9b14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4235 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (ram, 0xde9b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4236 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (ram, 0xde9b1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4237 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (ram, 0xde9b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4238 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (ram, 0xde9b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4239 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (ram, 0xde9b28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4240 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (ram, 0xde9b2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4241 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (ram, 0xde9b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4242 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (ram, 0xde9b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4243 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (ram, 0xde9b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4244 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (ram, 0xde9b3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4245 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (ram, 0xde9b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4246 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (ram, 0xde9b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4247 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (ram, 0xde9b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4248 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (ram, 0xde9b4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4249 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (ram, 0xde9b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4250 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (ram, 0xde9b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4251 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (ram, 0xde9b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4252 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (ram, 0xde9b5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4253 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (ram, 0xde9b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4254 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (ram, 0xde9b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4255 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (ram, 0xde9b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4256 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (ram, 0xde9b6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4257 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (ram, 0xde9b70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4258 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (ram, 0xde9b74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4259 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (ram, 0xde9b78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4260 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (ram, 0xde9b7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4261 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (ram, 0xde9b80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4262 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (ram, 0xde9b84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4263 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (ram, 0xde9b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4264 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (ram, 0xde9bbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4265 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (ram, 0xde9bbd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4266 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (ram, 0xde9bbe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4267 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (ram, 0xde9bbf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4268 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4269 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4270 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4271 | `0x7d42bc` | **MULTIEQUAL** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4272 | `0x7d42bc` | **CAST** | `(unique, 0x10001783, 1)` | `(unique, 0x100015dd, 1)` | Type cast without changing bit representation |
| 4273 | `0x7d42c0` | **CBRANCH** | `` | `(ram, 0x7d42dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4274 | `0x7d42d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d4658, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 4275 | `0x7d42d0` | **INT_ZEXT** | `(unique, 0x10001784, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 4276 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x7d42d0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x7d42d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x7d42d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x7d42d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x7d42d0` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x7d42d0` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x7d42d0` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x7d42d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x7d42d0` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x7d42d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x7d42d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x7d42d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x7d42d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x7d42d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x7d42d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x7d42d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x7d42d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x7d42d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x7d42d0` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x7d42d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001784, 8)` | Type cast without changing bit representation |
| 4369 | `0x7d42d4` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4370 | `0x7d42d8` | **CBRANCH** | `` | `(ram, 0x7d444c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4371 | `0x7d42dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000178c, 1), (register, 0x100, 1)` | Integer inequality comparison (!=) |
| 4372 | `0x7d42dc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4373 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (stack, 0xfffffffffffffd48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4374 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4375 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4376 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4377 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4378 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4379 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4380 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4381 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4382 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4383 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4384 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4385 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4386 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4387 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4388 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4389 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4390 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4391 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4392 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4393 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4394 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4395 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4396 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4397 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4398 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4399 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4400 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4401 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4402 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4403 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4404 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4405 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4406 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4407 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4408 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4409 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4410 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4411 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4412 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4413 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4414 | `0x7d42dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4415 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4416 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4417 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4418 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (ram, 0xde9af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4419 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (ram, 0xde9af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4420 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (ram, 0xde9af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4421 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (ram, 0xde9afc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4422 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (ram, 0xde9b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4423 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (ram, 0xde9b04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4424 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (ram, 0xde9b08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4425 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (ram, 0xde9b0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4426 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (ram, 0xde9b10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4427 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (ram, 0xde9b14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4428 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (ram, 0xde9b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4429 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (ram, 0xde9b1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4430 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (ram, 0xde9b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4431 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (ram, 0xde9b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4432 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (ram, 0xde9b28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4433 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (ram, 0xde9b2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4434 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (ram, 0xde9b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4435 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (ram, 0xde9b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4436 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (ram, 0xde9b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4437 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (ram, 0xde9b3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4438 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (ram, 0xde9b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4439 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (ram, 0xde9b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4440 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (ram, 0xde9b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4441 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (ram, 0xde9b4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4442 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (ram, 0xde9b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4443 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (ram, 0xde9b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4444 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (ram, 0xde9b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4445 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (ram, 0xde9b5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4446 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (ram, 0xde9b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4447 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (ram, 0xde9b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4448 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (ram, 0xde9b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4449 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (ram, 0xde9b6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4450 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (ram, 0xde9b70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4451 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (ram, 0xde9b74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4452 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (ram, 0xde9b78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4453 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (ram, 0xde9b7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4454 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (ram, 0xde9b80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4455 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (ram, 0xde9b84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4456 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (ram, 0xde9b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4457 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (ram, 0xde9bbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4458 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (ram, 0xde9bbd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4459 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (ram, 0xde9bbe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4460 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (ram, 0xde9bbf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4461 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4462 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4463 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4464 | `0x7d42dc` | **MULTIEQUAL** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4465 | `0x7d42dc` | **CAST** | `(unique, 0x1000178c, 1)` | `(unique, 0x100015dd, 1)` | Type cast without changing bit representation |
| 4466 | `0x7d42e0` | **CBRANCH** | `` | `(ram, 0x7d42f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4467 | `0x7d42f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d4658, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0...` | Direct function call |
| 4468 | `0x7d42f0` | **INT_ZEXT** | `(unique, 0x1000178d, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 4469 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x7d42f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x7d42f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x7d42f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x7d42f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x7d42f0` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x7d42f0` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x7d42f0` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x7d42f0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x7d42f0` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x7d42f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x7d42f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x7d42f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x7d42f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x7d42f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x7d42f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x7d42f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x7d42f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x7d42f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x7d42f0` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x7d42f0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000178d, 8)` | Type cast without changing bit representation |
| 4562 | `0x7d42f4` | **CBRANCH** | `` | `(ram, 0x7d4448, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4563 | `0x7d42f8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4564 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (stack, 0xfffffffffffffd48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4565 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4566 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4567 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4568 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4569 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4570 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4571 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4572 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4573 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4574 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4575 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4576 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4577 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4578 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4579 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4580 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4581 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4582 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4583 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4584 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4585 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4586 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4587 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4588 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4589 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4590 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4591 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4592 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4593 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4594 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4595 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4596 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4597 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4598 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4599 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4600 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4601 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4602 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4603 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4604 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4605 | `0x7d42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4606 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4607 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4608 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4609 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (ram, 0xde9af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4610 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (ram, 0xde9af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4611 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (ram, 0xde9af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4612 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (ram, 0xde9afc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4613 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (ram, 0xde9b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4614 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (ram, 0xde9b04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4615 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (ram, 0xde9b08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4616 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (ram, 0xde9b0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4617 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (ram, 0xde9b10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4618 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (ram, 0xde9b14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4619 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (ram, 0xde9b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4620 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (ram, 0xde9b1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4621 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (ram, 0xde9b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4622 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (ram, 0xde9b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4623 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (ram, 0xde9b28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4624 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (ram, 0xde9b2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4625 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (ram, 0xde9b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4626 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (ram, 0xde9b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4627 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (ram, 0xde9b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4628 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (ram, 0xde9b3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4629 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (ram, 0xde9b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4630 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (ram, 0xde9b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4631 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (ram, 0xde9b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4632 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (ram, 0xde9b4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4633 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (ram, 0xde9b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4634 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (ram, 0xde9b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4635 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (ram, 0xde9b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4636 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (ram, 0xde9b5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4637 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (ram, 0xde9b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4638 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (ram, 0xde9b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4639 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (ram, 0xde9b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4640 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (ram, 0xde9b6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4641 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (ram, 0xde9b70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4642 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (ram, 0xde9b74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4643 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (ram, 0xde9b78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4644 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (ram, 0xde9b7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4645 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (ram, 0xde9b80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4646 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (ram, 0xde9b84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4647 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (ram, 0xde9b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4648 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (ram, 0xde9bbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4649 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (ram, 0xde9bbd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4650 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (ram, 0xde9bbe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4651 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (ram, 0xde9bbf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4652 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4653 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4654 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4655 | `0x7d42f8` | **MULTIEQUAL** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4656 | `0x7d42f8` | **COPY** | `(unique, 0x100015de, 1)` | `(stack, 0xffffffffffffff39, 1)` | Direct copy/assignment of a value |
| 4657 | `0x7d42fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff39, 1), (unique, 0x100015df, 1)` | Integer inequality comparison (!=) |
| 4658 | `0x7d4300` | **CBRANCH** | `` | `(ram, 0x7d4318, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4659 | `0x7d4310` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d4658, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 4660 | `0x7d4310` | **INT_ZEXT** | `(unique, 0x10001795, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 4661 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x7d4310` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x7d4310` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x7d4310` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x7d4310` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x7d4310` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x7d4310` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x7d4310` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x7d4310` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x7d4310` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x7d4310` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x7d4310` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x7d4310` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x7d4310` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x7d4310` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x7d4310` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x7d4310` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x7d4310` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x7d4310` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x7d4310` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x7d4310` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001795, 8)` | Type cast without changing bit representation |
| 4754 | `0x7d4314` | **CBRANCH** | `` | `(ram, 0x7d4448, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4755 | `0x7d4318` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100015de, 1), (unique, 0x100015e0, 1)` | Integer inequality comparison (!=) |
| 4756 | `0x7d4318` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4757 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (stack, 0xfffffffffffffd48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4758 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4759 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4760 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4761 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4762 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4763 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4764 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4765 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4766 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4767 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4768 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4769 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4770 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4771 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4772 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4773 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4774 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4775 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4776 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4777 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4778 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4779 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4780 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4781 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4782 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4783 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4784 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4785 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4786 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4787 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4788 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4789 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4790 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4791 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4792 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4793 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4794 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4795 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4796 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4797 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4798 | `0x7d4318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4799 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4800 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4801 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4802 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (ram, 0xde9af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4803 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (ram, 0xde9af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4804 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (ram, 0xde9af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4805 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (ram, 0xde9afc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4806 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (ram, 0xde9b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4807 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (ram, 0xde9b04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4808 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (ram, 0xde9b08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4809 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (ram, 0xde9b0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4810 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (ram, 0xde9b10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4811 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (ram, 0xde9b14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4812 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (ram, 0xde9b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4813 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (ram, 0xde9b1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4814 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (ram, 0xde9b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4815 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (ram, 0xde9b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4816 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (ram, 0xde9b28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4817 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (ram, 0xde9b2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4818 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (ram, 0xde9b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4819 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (ram, 0xde9b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4820 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (ram, 0xde9b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4821 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (ram, 0xde9b3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4822 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (ram, 0xde9b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4823 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (ram, 0xde9b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4824 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (ram, 0xde9b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4825 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (ram, 0xde9b4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4826 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (ram, 0xde9b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4827 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (ram, 0xde9b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4828 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (ram, 0xde9b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4829 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (ram, 0xde9b5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4830 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (ram, 0xde9b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4831 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (ram, 0xde9b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4832 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (ram, 0xde9b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4833 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (ram, 0xde9b6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4834 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (ram, 0xde9b70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4835 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (ram, 0xde9b74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4836 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (ram, 0xde9b78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4837 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (ram, 0xde9b7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4838 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (ram, 0xde9b80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4839 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (ram, 0xde9b84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4840 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (ram, 0xde9b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4841 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (ram, 0xde9bbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4842 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (ram, 0xde9bbd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4843 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (ram, 0xde9bbe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4844 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (ram, 0xde9bbf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4845 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4846 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4847 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4848 | `0x7d4318` | **MULTIEQUAL** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4849 | `0x7d431c` | **CBRANCH** | `` | `(ram, 0x7d4334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4850 | `0x7d432c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d4658, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0...` | Direct function call |
| 4851 | `0x7d432c` | **INT_ZEXT** | `(unique, 0x1000179d, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 4852 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4860 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4862 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4863 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4864 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x7d432c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x7d432c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x7d432c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x7d432c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x7d432c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x7d432c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x7d432c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x7d432c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x7d432c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x7d432c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x7d432c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x7d432c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x7d432c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x7d432c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x7d432c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x7d432c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x7d432c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x7d432c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4903 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4904 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4905 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4917 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4918 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4919 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4920 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4921 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4922 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4923 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4932 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4933 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4934 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4936 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4938 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4940 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4942 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x7d432c` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x7d432c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000179d, 8)` | Type cast without changing bit representation |
| 4945 | `0x7d4330` | **CBRANCH** | `` | `(ram, 0x7d4448, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4946 | `0x7d4334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100017a5, 1), (register, 0x100, 1)` | Integer inequality comparison (!=) |
| 4947 | `0x7d4334` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4948 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (stack, 0xfffffffffffffd48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4949 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4950 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4951 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4952 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4953 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4954 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4955 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4956 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4957 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4958 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4959 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4960 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4961 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4962 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4963 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4964 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4965 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4966 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4967 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4968 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4969 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4970 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4971 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4972 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4973 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4974 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4975 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4976 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4977 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4978 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4979 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4980 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4981 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4982 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4983 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4984 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4985 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4986 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4987 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4988 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4989 | `0x7d4334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4990 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4991 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4992 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4993 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (ram, 0xde9af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4994 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (ram, 0xde9af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4995 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (ram, 0xde9af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4996 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (ram, 0xde9afc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4997 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (ram, 0xde9b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4998 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (ram, 0xde9b04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4999 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (ram, 0xde9b08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5000 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (ram, 0xde9b0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5001 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (ram, 0xde9b10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5002 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (ram, 0xde9b14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5003 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (ram, 0xde9b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5004 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (ram, 0xde9b1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5005 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (ram, 0xde9b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5006 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (ram, 0xde9b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5007 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (ram, 0xde9b28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5008 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (ram, 0xde9b2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5009 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (ram, 0xde9b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5010 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (ram, 0xde9b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5011 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (ram, 0xde9b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5012 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (ram, 0xde9b3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5013 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (ram, 0xde9b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5014 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (ram, 0xde9b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5015 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (ram, 0xde9b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5016 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (ram, 0xde9b4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5017 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (ram, 0xde9b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5018 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (ram, 0xde9b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5019 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (ram, 0xde9b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5020 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (ram, 0xde9b5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5021 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (ram, 0xde9b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5022 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (ram, 0xde9b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5023 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (ram, 0xde9b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5024 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (ram, 0xde9b6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5025 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (ram, 0xde9b70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5026 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (ram, 0xde9b74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5027 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (ram, 0xde9b78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5028 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (ram, 0xde9b7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5029 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (ram, 0xde9b80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5030 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (ram, 0xde9b84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5031 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (ram, 0xde9b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5032 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (ram, 0xde9bbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5033 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (ram, 0xde9bbd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5034 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (ram, 0xde9bbe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5035 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (ram, 0xde9bbf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5036 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5037 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5038 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5039 | `0x7d4334` | **MULTIEQUAL** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5040 | `0x7d4334` | **CAST** | `(unique, 0x100017a5, 1)` | `(unique, 0x100015de, 1)` | Type cast without changing bit representation |
| 5041 | `0x7d4338` | **CBRANCH** | `` | `(ram, 0x7d4350, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5042 | `0x7d4348` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d4658, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 5043 | `0x7d4348` | **INT_ZEXT** | `(unique, 0x100017a6, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 5044 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5045 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5046 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5047 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5048 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5049 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5050 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5051 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5052 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5053 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5054 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5055 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5056 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5057 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5058 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5059 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5060 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5061 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5062 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5063 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5064 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5065 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5066 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5067 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5068 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5069 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5070 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5071 | `0x7d4348` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5072 | `0x7d4348` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5073 | `0x7d4348` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5074 | `0x7d4348` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5075 | `0x7d4348` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5076 | `0x7d4348` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5077 | `0x7d4348` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5078 | `0x7d4348` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5079 | `0x7d4348` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5080 | `0x7d4348` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5081 | `0x7d4348` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5082 | `0x7d4348` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5083 | `0x7d4348` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5084 | `0x7d4348` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5085 | `0x7d4348` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5086 | `0x7d4348` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5087 | `0x7d4348` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5088 | `0x7d4348` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5089 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5090 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5091 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5092 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5093 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5094 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5095 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5096 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5097 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5098 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5099 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5100 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5101 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5102 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5103 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5104 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5105 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5106 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5107 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5108 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5109 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5110 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5111 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5112 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5113 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5114 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5115 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5116 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5117 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5118 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5119 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5120 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5121 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5122 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5123 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5124 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5125 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5126 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5127 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5128 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5129 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5130 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5131 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5132 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5133 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5134 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5135 | `0x7d4348` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5136 | `0x7d4348` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100017a6, 8)` | Type cast without changing bit representation |
| 5137 | `0x7d434c` | **CBRANCH** | `` | `(ram, 0x7d4448, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5138 | `0x7d4350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100017ae, 1), (register, 0x100, 1)` | Integer inequality comparison (!=) |
| 5139 | `0x7d4350` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5140 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (stack, 0xfffffffffffffd48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5141 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5142 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5143 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5144 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5145 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5146 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5147 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5148 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5149 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5150 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5151 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5152 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5153 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5154 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5155 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5156 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5157 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5158 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5159 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5160 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5161 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5162 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5163 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5164 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5165 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5166 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5167 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5168 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5169 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5170 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5171 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5172 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5173 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5174 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5175 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5176 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5177 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5178 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5179 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5180 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5181 | `0x7d4350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5182 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5183 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5184 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5185 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (ram, 0xde9af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5186 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (ram, 0xde9af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5187 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (ram, 0xde9af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5188 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (ram, 0xde9afc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5189 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (ram, 0xde9b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5190 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (ram, 0xde9b04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5191 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (ram, 0xde9b08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5192 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (ram, 0xde9b0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5193 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (ram, 0xde9b10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5194 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (ram, 0xde9b14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5195 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (ram, 0xde9b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5196 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (ram, 0xde9b1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5197 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (ram, 0xde9b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5198 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (ram, 0xde9b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5199 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (ram, 0xde9b28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5200 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (ram, 0xde9b2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5201 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b30, 4)` | `(ram, 0xde9b30, 4), (ram, 0xde9b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5202 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b34, 4)` | `(ram, 0xde9b34, 4), (ram, 0xde9b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5203 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b38, 4)` | `(ram, 0xde9b38, 4), (ram, 0xde9b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5204 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b3c, 4)` | `(ram, 0xde9b3c, 4), (ram, 0xde9b3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5205 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b40, 4)` | `(ram, 0xde9b40, 4), (ram, 0xde9b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5206 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b44, 4)` | `(ram, 0xde9b44, 4), (ram, 0xde9b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5207 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b48, 4)` | `(ram, 0xde9b48, 4), (ram, 0xde9b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5208 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b4c, 4)` | `(ram, 0xde9b4c, 4), (ram, 0xde9b4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5209 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (ram, 0xde9b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5210 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (ram, 0xde9b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5211 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b58, 4)` | `(ram, 0xde9b58, 4), (ram, 0xde9b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5212 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b5c, 4)` | `(ram, 0xde9b5c, 4), (ram, 0xde9b5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5213 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b60, 4)` | `(ram, 0xde9b60, 4), (ram, 0xde9b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5214 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b64, 4)` | `(ram, 0xde9b64, 4), (ram, 0xde9b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5215 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b68, 4)` | `(ram, 0xde9b68, 4), (ram, 0xde9b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5216 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b6c, 4)` | `(ram, 0xde9b6c, 4), (ram, 0xde9b6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5217 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b70, 4)` | `(ram, 0xde9b70, 4), (ram, 0xde9b70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5218 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b74, 4)` | `(ram, 0xde9b74, 4), (ram, 0xde9b74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5219 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b78, 4)` | `(ram, 0xde9b78, 4), (ram, 0xde9b78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5220 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b7c, 4)` | `(ram, 0xde9b7c, 4), (ram, 0xde9b7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5221 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b80, 4)` | `(ram, 0xde9b80, 4), (ram, 0xde9b80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5222 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b84, 4)` | `(ram, 0xde9b84, 4), (ram, 0xde9b84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5223 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9b88, 4)` | `(ram, 0xde9b88, 4), (ram, 0xde9b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5224 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9bbc, 1)` | `(ram, 0xde9bbc, 1), (ram, 0xde9bbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5225 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9bbd, 1)` | `(ram, 0xde9bbd, 1), (ram, 0xde9bbd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5226 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9bbe, 1)` | `(ram, 0xde9bbe, 1), (ram, 0xde9bbe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5227 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9bbf, 1)` | `(ram, 0xde9bbf, 1), (ram, 0xde9bbf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5228 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5229 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5230 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5231 | `0x7d4350` | **MULTIEQUAL** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5232 | `0x7d4350` | **CAST** | `(unique, 0x100017ae, 1)` | `(unique, 0x100015de, 1)` | Type cast without changing bit representation |
| 5233 | `0x7d4354` | **CBRANCH** | `` | `(ram, 0x7d436c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5234 | `0x7d4364` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d4658, 8), (register, 0x4000, 8), (const, 0x5, 4), (const, 0...` | Direct function call |
| 5235 | `0x7d4364` | **INT_ZEXT** | `(unique, 0x100017af, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 5236 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 8)` | `(stack, 0xfffffffffffffd48, 8), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5237 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5238 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5239 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5240 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5241 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5242 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5243 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5244 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5245 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5246 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5247 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5248 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5249 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5250 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5251 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5252 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5253 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5254 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5255 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5256 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5257 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5258 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5259 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5260 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5261 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5262 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5263 | `0x7d4364` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5264 | `0x7d4364` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5265 | `0x7d4364` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5266 | `0x7d4364` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5267 | `0x7d4364` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5268 | `0x7d4364` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5269 | `0x7d4364` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5270 | `0x7d4364` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5271 | `0x7d4364` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5272 | `0x7d4364` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5273 | `0x7d4364` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5274 | `0x7d4364` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5275 | `0x7d4364` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5276 | `0x7d4364` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5277 | `0x7d4364` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5278 | `0x7d4364` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5279 | `0x7d4364` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5280 | `0x7d4364` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5281 | `0x7d4364` | **INDIRECT** | `(ram, 0xde9af0, 4)` | `(ram, 0xde9af0, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5282 | `0x7d4364` | **INDIRECT** | `(ram, 0xde9af4, 4)` | `(ram, 0xde9af4, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5283 | `0x7d4364` | **INDIRECT** | `(ram, 0xde9af8, 4)` | `(ram, 0xde9af8, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5284 | `0x7d4364` | **INDIRECT** | `(ram, 0xde9afc, 4)` | `(ram, 0xde9afc, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5285 | `0x7d4364` | **INDIRECT** | `(ram, 0xde9b00, 4)` | `(ram, 0xde9b00, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5286 | `0x7d4364` | **INDIRECT** | `(ram, 0xde9b04, 4)` | `(ram, 0xde9b04, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5287 | `0x7d4364` | **INDIRECT** | `(ram, 0xde9b08, 4)` | `(ram, 0xde9b08, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5288 | `0x7d4364` | **INDIRECT** | `(ram, 0xde9b0c, 4)` | `(ram, 0xde9b0c, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5289 | `0x7d4364` | **INDIRECT** | `(ram, 0xde9b10, 4)` | `(ram, 0xde9b10, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5290 | `0x7d4364` | **INDIRECT** | `(ram, 0xde9b14, 4)` | `(ram, 0xde9b14, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5291 | `0x7d4364` | **INDIRECT** | `(ram, 0xde9b18, 4)` | `(ram, 0xde9b18, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5292 | `0x7d4364` | **INDIRECT** | `(ram, 0xde9b1c, 4)` | `(ram, 0xde9b1c, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5293 | `0x7d4364` | **INDIRECT** | `(ram, 0xde9b20, 4)` | `(ram, 0xde9b20, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5294 | `0x7d4364` | **INDIRECT** | `(ram, 0xde9b24, 4)` | `(ram, 0xde9b24, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5295 | `0x7d4364` | **INDIRECT** | `(ram, 0xde9b28, 4)` | `(ram, 0xde9b28, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5296 | `0x7d4364` | **INDIRECT** | `(ram, 0xde9b2c, 4)` | `(ram, 0xde9b2c, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](COccluder_ProcessOneOccluder_0x7d37fc_2.md)