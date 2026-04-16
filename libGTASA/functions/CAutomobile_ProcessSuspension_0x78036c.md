# Function: `ProcessSuspension`

> **Qualified Name:** `CAutomobile::ProcessSuspension`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78036c` |
| **Signature** | `void ProcessSuspension(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 575 |
| **Body Range** | `0x78036c` .. `0x780c67` |

## Function Metadata

**Comment:**

Automobile.cpp:11340
DWARF DIE: 10dc797
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessSuspension(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78036c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ProcessSuspension(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplySpringDampening @ 0x31bb30 | CPhysical
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: ApplySpringCollision @ 0x323e90 | CPhysical
 * CALLEE: ApplySpringCollisionAlt @ 0x31f670 | CPhysical
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * TYPE: long | long
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CVector * | CVector
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: CColModel * | CColModel
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwReal * | RwReal
 * TYPE: CColLine * | CColLine
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[8] | undefined1[8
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
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:11340
   DWARF DIE: 10dc797
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessSuspension(CAutomobile * this) */

void __thiscall CAutomobile::ProcessSuspension(CAutomobile *this)

{
  CSimpleTransform *pCVar1;
  CVector *vecOffset;
  CColLine *pCVar2;
  RwReal *pRVar3;
  CSimpleTransform *pCVar4;
  byte bVar5;
  CVector *vecColNormal;
  CColModel *pCVar6;
  uint uVar7;
  int iVar8;
  CMatrix *pCVar9;
  int iVar10;
  tHandlingData *ptVar11;
  CVector *pCVar12;
  CCollisionData *pCVar13;
  long lVar14;
  float *pfVar15;
  RwReal *pRVar16;
  long lVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  ulong uVar31;
  CVector CVar32;
  CVector vecOffset_00;
  CVector vecForce;
  CVector vecForce_00;
  CVector vecOffset_01;
  undefined1[8] local_160 [8];
  undefined8 uStack_158;
  CVector local_150;
  CVector local_144;
  CVector local_138;
  CVector local_12c;
  CVector local_120;
  CVector local_114;
  CVector local_108;
  CVector local_fc;
  CVector local_f0;
  CVector CStack_e4;
  CVector CStack_d8;
  CVector CStack_cc;
  undefined1[16] local_c0;
  undefined8 uStack_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  
                    /* Unresolved local var: float[4] aWheelSpringForces@[DW_OP_fbreg: -160]
                       Unresolved local var: CVector[4] aWheelSpeeds@[DW_OP_fbreg: -224]
                       Unresolved local var: CVector[4] aWheelDirections@[DW_OP_breg31(sp): +224]
                       Unresolved local var: CVector[4] aWheelOffsets@[DW_OP_breg31(sp): +176]
                       Unresolved local var: int32 nLoops@[???]
                       Unresolved local var: bool bRealWheel@[???]
                       Unresolved local var: float fForwardSpeed@[???]
                       Unresolved local var: float fRoll@[???]
                       Unresolved local var: float fSpeedLimit@[???]
                       Unresolved local var: float fRollForce@[???]
                       Unresolved local var: float[4] aWheelRatios@[???] */
  pCVar1 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  local_b0 = 0;
  local_a8 = 0;
  uVar31 = *(ulong *)this->m_aWheelRatios;
  uStack_b8 = *(undefined8 *)(this->m_aWheelRatios + 2);
  local_c0 = uVar31;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar18 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  uVar22 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  uVar23 = pCVar9->yy;
  uVar24 = pCVar9->zy;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  fVar30 = 0.1;
  iVar10 = 3;
  fVar27 = 1.0;
  if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x1b0) {
    iVar10 = 1;
  }
                    /* Begin: inline float Abs(float f) */
  fVar29 = ABS((float)uVar18 * (float)uVar23 +
               pCVar9->xy * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
               (float)uVar22 * (float)uVar24);
  do {
                    /* Begin: lexical_block_6
                       Unresolved local var: int32 i@[???]
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar28 = (float)uVar31;
    local_150.super_RwV3d.x = 0.0;
    local_150.super_RwV3d.y = 0.0;
    local_120.super_RwV3d.x = -pCVar9->xz;
    local_120.super_RwV3d.y = -pCVar9->yz;
    local_120.super_RwV3d.z = -pCVar9->zz;
    local_150.super_RwV3d.z = 0.0;
    if (fVar28 < 1.0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetTranslate(CMatrix * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar4 = pCVar1;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar9->tx;
      }
      local_150.super_RwV3d.x =
           this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.x -
           (pCVar4->m_translate).super_RwV3d.x;
      local_150.super_RwV3d.y =
           this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.y -
           (pCVar4->m_translate).super_RwV3d.y;
      local_150.super_RwV3d.z =
           this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.z -
           (pCVar4->m_translate).super_RwV3d.z;
    }
    fVar19 = local_c0._4_4_;
    local_138.super_RwV3d.x = 0.0;
    local_144.super_RwV3d.x = 0.0;
    local_144.super_RwV3d.y = 0.0;
    local_144.super_RwV3d.z = 0.0;
    local_114.super_RwV3d.x = local_120.super_RwV3d.x;
    local_114.super_RwV3d.y = local_120.super_RwV3d.y;
    local_114.super_RwV3d.z = local_120.super_RwV3d.z;
    if (local_c0._4_4_ < 1.0) {
      pCVar4 = pCVar1;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar9->tx;
      }
      local_144.super_RwV3d.x =
           this->m_aWheelColPoints[1].m_vecPosition.super_RwV3d.x -
           (pCVar4->m_translate).super_RwV3d.x;
      local_144.super_RwV3d.y =
           this->m_aWheelColPoints[1].m_vecPosition.super_RwV3d.y -
           (pCVar4->m_translate).super_RwV3d.y;
      local_144.super_RwV3d.z =
           this->m_aWheelColPoints[1].m_vecPosition.super_RwV3d.z -
           (pCVar4->m_translate).super_RwV3d.z;
    }
    fVar25 = (float)uStack_b8;
    local_108.super_RwV3d.x = local_120.super_RwV3d.x;
    local_108.super_RwV3d.y = local_120.super_RwV3d.y;
    local_138.super_RwV3d.y = 0.0;
    local_138.super_RwV3d.z = 0.0;
    local_108.super_RwV3d.z = local_120.super_RwV3d.z;
    if ((float)uStack_b8 < 1.0) {
      pCVar4 = pCVar1;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar9->tx;
      }
      local_138.super_RwV3d.x =
           this->m_aWheelColPoints[2].m_vecPosition.super_RwV3d.x -
           (pCVar4->m_translate).super_RwV3d.x;
      local_138.super_RwV3d.y =
           this->m_aWheelColPoints[2].m_vecPosition.super_RwV3d.y -
           (pCVar4->m_translate).super_RwV3d.y;
      local_138.super_RwV3d.z =
           this->m_aWheelColPoints[2].m_vecPosition.super_RwV3d.z -
           (pCVar4->m_translate).super_RwV3d.z;
    }
    fVar26 = uStack_b8._4_4_;
    local_12c.super_RwV3d.x = 0.0;
    local_12c.super_RwV3d.y = 0.0;
    local_fc.super_RwV3d.y = local_120.super_RwV3d.y;
    local_12c.super_RwV3d.z = 0.0;
    local_fc.super_RwV3d.x = -pCVar9->xz;
    local_fc.super_RwV3d.z = local_120.super_RwV3d.z;
    if (uStack_b8._4_4_ < 1.0) {
      local_12c.super_RwV3d.x = this->m_aWheelColPoints[3].m_vecPosition.super_RwV3d.x - pCVar9->tx;
      local_12c.super_RwV3d.y = this->m_aWheelColPoints[3].m_vecPosition.super_RwV3d.y - pCVar9->ty;
      local_12c.super_RwV3d.z = this->m_aWheelColPoints[3].m_vecPosition.super_RwV3d.z - pCVar9->tz;
    }
    lVar17 = 0;
    pCVar12 = &local_120;
    vecOffset = &local_150;
    pfVar15 = (float *)&local_b0;
    vecColNormal = &this->m_aWheelColPoints[0].m_vecNormal;
    fVar21 = fVar28;
                    /* Begin: lexical_block_7
                       Unresolved local var: int32 i@[???] */
    while( true ) {
      if (fVar21 < 1.0) {
                    /* Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: float fSusBias@[???]
                       Unresolved local var: float fSusForce@[???] */
        ptVar11 = (this->super_CVehicle).pHandling;
        uVar7 = (this->super_CVehicle).hFlagsLocal;
        fVar20 = ptVar11->fSuspensionBias;
        fVar21 = 1.0 - fVar20;
        if (((uint)lVar17 | 2) != 3) {
          fVar21 = fVar20;
        }
        fVar20 = fVar21;
        if ((((uVar7 ^ 0xffffffff) & 0x30008) == 0) &&
           (fVar20 = 0.5,
           ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) != 0x18)) {
          fVar20 = fVar21;
        }
        fVar21 = ptVar11->fSuspensionForce;
        if ((0.15 <= fVar29) || ((uVar7 >> 0x11 & 1) == 0)) {
          if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x21b) {
            fVar21 = fVar21 + fVar21 * ABS(*(RwReal *)
                                            ((long)&this[1].super_CVehicle.super_CPhysical.
                                                    super_CEntity.super_CPlaceable.m_transform.
                                                    m_translate.super_RwV3d + 4)) * 0.25;
          }
        }
        else if ((uVar7 & 0x10000) != 0) {
          fVar21 = fVar21 * 1.5;
        }
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
        if ((CCheat::m_aCheatsActive[0x29] == '\0') &&
           ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x21b)) {
          CPhysical::ApplySpringCollisionAlt
                    ((CPhysical *)this,fVar21,pCVar12,vecOffset,(float)uVar31,fVar20,vecColNormal,
                     pfVar15);
        }
        else {
          CPhysical::ApplySpringCollision
                    ((CPhysical *)this,fVar21,pCVar12,vecOffset,(float)uVar31,fVar20,pfVar15);
        }
      }
      if (lVar17 == 3) break;
      fVar21 = *(float *)(((ulong)&local_c0 | 4) + lVar17 * 4);
      uVar31 = (ulong)(uint)fVar21;
      lVar17 = lVar17 + 1;
      pCVar12 = pCVar12 + 1;
      vecOffset = vecOffset + 1;
      pfVar15 = pfVar15 + 1;
      vecColNormal = (CVector *)&vecColNormal[3].super_RwV3d.z;
    }
    lVar17 = 0;
    lVar14 = 0;
    pRVar16 = &this->m_aWheelColPoints[0].m_vecNormal.super_RwV3d.z;
    do {
                    /* Begin: lexical_block_8
                       Unresolved local var: int32 i@[???] */
      CVar32.super_RwV3d.x = *(undefined4 *)((long)&local_150.super_RwV3d.x + lVar17);
      CVar32.super_RwV3d.y = *(undefined4 *)((long)&local_150.super_RwV3d.y + lVar17);
      CVar32.super_RwV3d.z = *(RwReal *)((long)&local_150.super_RwV3d.z + lVar17);
      CVar32 = CPhysical::GetSpeed((CPhysical *)this,CVar32);
      *(RwReal *)((long)&local_f0.super_RwV3d.x + lVar17) = CVar32.super_RwV3d.x;
      *(RwReal *)((long)&local_f0.super_RwV3d.y + lVar17) = CVar32.super_RwV3d.y;
      *(RwReal *)((long)&local_f0.super_RwV3d.z + lVar17) = CVar32.super_RwV3d.z;
      if (this->m_aGroundPhysicalPtrs[lVar14] != (CPhysical *)0x0) {
        pRVar3 = (RwReal *)((long)&this->m_aGroundOffsets[0].super_RwV3d.z + lVar17);
        vecOffset_00.super_RwV3d.z = *pRVar3;
        vecOffset_00.super_RwV3d.x = pRVar3[-2];
        vecOffset_00.super_RwV3d.y = pRVar3[-1];
        CVar32 = CPhysical::GetSpeed(this->m_aGroundPhysicalPtrs[lVar14],vecOffset_00);
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        *(float *)((long)&local_f0.super_RwV3d.x + lVar17) =
             *(float *)((long)&local_f0.super_RwV3d.x + lVar17) - CVar32.super_RwV3d.x;
        *(float *)((long)&local_f0.super_RwV3d.y + lVar17) =
             *(float *)((long)&local_f0.super_RwV3d.y + lVar17) - CVar32.super_RwV3d.y;
        *(float *)((long)&local_f0.super_RwV3d.z + lVar17) =
             *(float *)((long)&local_f0.super_RwV3d.z + lVar17) - CVar32.super_RwV3d.z;
      }
      if ((this->m_aWheelRatios[lVar14] < 1.0) && (fVar21 = *pRVar16, 0.35 < fVar21)) {
                    /* Begin: inline CVector operator-(CVector * v) */
        fVar20 = pRVar16[-1];
        *(float *)((long)&local_120.super_RwV3d.x + lVar17) = -((RwV3d *)(pRVar16 + -2))->x;
        *(float *)((long)&local_120.super_RwV3d.y + lVar17) = -fVar20;
        *(float *)((long)&local_120.super_RwV3d.z + lVar17) = -fVar21;
      }
      lVar17 = lVar17 + 0xc;
      lVar14 = lVar14 + 1;
      pRVar16 = pRVar16 + 0xb;
    } while (lVar17 != 0x30);
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_4_0
                       Unresolved local var: float fSusDamping@[???] */
    uVar7 = (this->super_CVehicle).hFlagsLocal;
    fVar20 = ((this->super_CVehicle).pHandling)->fSuspensionDamping;
    fVar21 = fVar30;
    if (((uint)(fVar29 < 0.15) & (uint)(0.1 < fVar20) & (uVar7 & 0x20000) >> 0x11) == 0) {
      fVar21 = fVar20;
    }
    if ((fVar28 < 0.99999) && (-1 < (char)this->m_nAutomobileFlags)) {
      CPhysical::ApplySpringDampening
                ((CPhysical *)this,fVar21,(float)local_b0,&local_120,&local_150,&local_f0);
      fVar20 = ((this->super_CVehicle).pHandling)->fSuspensionDamping;
      uVar7 = (this->super_CVehicle).hFlagsLocal;
    }
    fVar28 = fVar30;
    if (((uint)(fVar29 < 0.15) & (uint)(0.1 < fVar20) & (uVar7 & 0x20000) >> 0x11) == 0) {
      fVar28 = fVar20;
    }
    if ((fVar19 < 0.99999) && (-1 < (char)this->m_nAutomobileFlags)) {
      CPhysical::ApplySpringDampening
                ((CPhysical *)this,fVar28,local_b0._4_4_,&local_114,&local_144,&CStack_e4);
      fVar20 = ((this->super_CVehicle).pHandling)->fSuspensionDamping;
      uVar7 = (this->super_CVehicle).hFlagsLocal;
    }
    fVar28 = fVar30;
    if (((uint)(fVar29 < 0.15) & (uint)(0.1 < fVar20) & (uVar7 & 0x20000) >> 0x11) == 0) {
      fVar28 = fVar20;
    }
    if ((fVar25 < 0.99999) && (-1 < (char)this->m_nAutomobileFlags)) {
      CPhysical::ApplySpringDampening
                ((CPhysical *)this,fVar28,(float)local_a8,&local_108,&local_138,&CStack_d8);
      fVar20 = ((this->super_CVehicle).pHandling)->fSuspensionDamping;
      uVar7 = (this->super_CVehicle).hFlagsLocal;
    }
    fVar28 = fVar30;
    if (((uint)(fVar29 < 0.15) & (uint)(0.1 < fVar20) & (uVar7 & 0x20000) >> 0x11) == 0) {
      fVar28 = fVar20;
    }
    if ((fVar26 < 0.99999) && (-1 < (char)this->m_nAutomobileFlags)) {
      CPhysical::ApplySpringDampening
                ((CPhysical *)this,fVar28,local_a8._4_4_,&local_fc,&local_12c,&CStack_cc);
    }
    if ((1 < iVar10) &&
       ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1b0)) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: float fDummy1@[???]
                       Unresolved local var: float fDummy2@[???]
                       Unresolved local var: int[4] nLineIndex@[???] */
      pCVar6 = CEntity::GetColModel((CEntity *)this);
      pCVar13 = pCVar6->m_pColData;
      uStack_158 = 0xb00000008;
      local_160._0_4_ = 5.60519e-45;
      local_160._4_4_ = 9.80909e-45;
      if (iVar10 == 2) {
                    /* Begin: inline void GetExtraWheelPositions(CDoor * this, float * fWheel1,
                       float * fWheel2, float * fWheel3, float * fWheel4) */
        fVar28 = this->Door[4].m_fClosedAngle;
        local_c0 = CONCAT44(this->Door[4].m_fAngle,fVar28);
                    /* Begin: inline void GetExtraWheelPositions(CDoor * this, float * fWheel1,
                       float * fWheel2, float * fWheel3, float * fWheel4) */
        uStack_158 = 0xa00000009;
        local_160._0_4_ = 7.00649e-45;
        local_160._4_4_ = 8.40779e-45;
        uStack_b8 = CONCAT44(this->Door[5].m_fAngle,this->Door[5].m_fClosedAngle);
        iVar8 = 5;
      }
      else {
        if (iVar10 != 3) goto LAB_0078072c;
                    /* Begin: inline void GetExtraWheelPositions(CDoor * this, float * fWheel1,
                       float * fWheel2, float * fWheel3, float * fWheel4) */
        fVar28 = this->Door[4].m_fOpenAngle;
        local_c0 = CONCAT44(this->Door[4].m_fPrevAngle,fVar28);
                    /* Begin: inline void GetExtraWheelPositions(CDoor * this, float * fWheel1,
                       float * fWheel2, float * fWheel3, float * fWheel4) */
        uStack_b8 = CONCAT44(this->Door[5].m_fPrevAngle,this->Door[5].m_fOpenAngle);
        iVar8 = 4;
      }
                    /* Begin: lexical_block_5_5
                       Unresolved local var: int i@[???] */
      lVar17 = 0;
      pCVar12 = &local_150;
      while( true ) {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        pCVar2 = (pCVar13->field_9).m_pLineArray + iVar8;
        pfVar15 = (float *)((long)this->m_fSuspensionLength + lVar17);
        fVar19 = pfVar15[4];
        fVar25 = (pCVar2->m_vecStart).super_RwV3d.y;
        fVar26 = (pCVar2->m_vecStart).super_RwV3d.z;
        (pCVar12->super_RwV3d).x = (pCVar2->m_vecStart).super_RwV3d.x + 0.0;
        (pCVar12->super_RwV3d).y = fVar25 + 0.0;
        (pCVar12->super_RwV3d).z = fVar26 - fVar19 * fVar28;
        CVar32 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                             m_pMat,pCVar12);
        (pCVar12->super_RwV3d).x = CVar32.super_RwV3d.x;
        (pCVar12->super_RwV3d).y = CVar32.super_RwV3d.y;
        (pCVar12->super_RwV3d).z = CVar32.super_RwV3d.z;
        fVar19 = 1.0 - *pfVar15 / pfVar15[4];
        *(float *)((long)&local_c0 + lVar17) = (fVar28 - fVar19) / (1.0 - fVar19);
        if (lVar17 == 0xc) break;
        fVar28 = *(float *)(((ulong)&local_c0 | 4) + lVar17);
        pCVar12 = pCVar12 + 1;
        iVar8 = *(int *)(((ulong)local_160 | 4) + lVar17);
        lVar17 = lVar17 + 4;
      }
    }
LAB_0078072c:
    if (iVar10 < 2) break;
    pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    uVar31 = local_c0 & 0xffffffff;
    iVar10 = iVar10 + -1;
  } while( true );
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  bVar5 = (byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info >> 3;
  fVar30 = ROLL_ONTO_WHEELS_FORCE;
  if (bVar5 == 0) {
    if (0.02 <= fVar29) {
      return;
    }
  }
  else {
    if (bVar5 != 8) {
      fVar30 = ROLL_ONTO_WHEELS_FORCE + ROLL_ONTO_WHEELS_FORCE;
    }
    if (*(float *)(&DAT_00861340 + (ulong)(bVar5 == 8) * 4) <= fVar29) {
      return;
    }
  }
  if ((this->m_aWheelRatios[0] == 1.0) && (this->m_aWheelRatios[1] == 1.0)) {
    fVar29 = this->m_aWheelRatios[2];
    if ((fVar29 < 1.0) || (fVar27 = 1.0, this->m_aWheelRatios[3] < 1.0)) goto LAB_00780b70;
  }
  else {
    fVar29 = this->m_aWheelRatios[2];
  }
  if (fVar29 != 1.0) {
    return;
  }
  if (this->m_aWheelRatios[3] != 1.0) {
    return;
  }
  fVar27 = -1.0;
  if ((1.0 <= this->m_aWheelRatios[0]) && (1.0 <= this->m_aWheelRatios[1])) {
    return;
  }
LAB_00780b70:
                    /* Begin: lexical_block_10
                       Unresolved local var: CVector vecTempRight@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_160._0_4_ = 0.0;
  local_160._4_4_ = 0.0;
  uStack_158._0_4_ = 1.0;
  CVar32 = CrossProduct((CVector *)
                        &((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat)->xy,(CVector *)local_160);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  if (ABS(CVar32.super_RwV3d.y * pCVar9->yx + pCVar9->xx * CVar32.super_RwV3d.x +
          pCVar9->zx * CVar32.super_RwV3d.z) < 0.6) {
                    /* Begin: lexical_block_10_6
                       Unresolved local var: CVector vecRollForce@[???]
                       Unresolved local var: CVector vecRollPoint@[???]
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar29 = fVar30 * fVar27 * (this->super_CVehicle).super_CPhysical.m_fTurnMass;
    vecForce.super_RwV3d.x = pCVar9->xz * fVar29;
    vecForce.super_RwV3d.y = fVar29 * pCVar9->yz;
    vecForce.super_RwV3d.z = fVar29 * pCVar9->zz;
    fVar29 = (CModelInfo::ms_modelInfoPtrs
              [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->m_pColModel->
             super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    vecOffset_01.super_RwV3d.x = pCVar9->xx * fVar29;
    vecOffset_01.super_RwV3d.y = pCVar9->yx * fVar29;
    vecOffset_01.super_RwV3d.z = pCVar9->zx * fVar29;
    CPhysical::ApplyTurnForce((CPhysical *)this,vecForce,vecOffset_01);
    local_160._0_4_ = 0.0;
    local_160._4_4_ = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    uStack_158 = CONCAT44(uStack_158._4_4_,0x3f800000);
    fVar27 = fVar30 * fVar27 * (this->super_CVehicle).super_CPhysical.m_fMass;
    CVar32 = CrossProduct((CVector *)local_160,
                          (CVector *)
                          &((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                           m_pMat)->xy);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    vecForce_00.super_RwV3d.x = fVar27 * CVar32.super_RwV3d.x;
    vecForce_00.super_RwV3d.y = fVar27 * CVar32.super_RwV3d.y;
    vecForce_00.super_RwV3d.z = fVar27 * CVar32.super_RwV3d.z;
    CPhysical::ApplyMoveForce((CPhysical *)this,vecForce_00);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7803a0` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7803a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000058c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7803a4` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7803a4` | **PTRSUB** | `(unique, 0x10000fe8, 8)` | `(unique, 0x1000059c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7803a4` | **PTRSUB** | `(unique, 0x100015b4, 8)` | `(unique, 0x10000fe8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7803a4` | **PTRSUB** | `(unique, 0x100019a2, 8)` | `(unique, 0x100015b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7803a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100019a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7803b0` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7803b0` | **PTRSUB** | `(unique, 0x10000ff8, 8)` | `(unique, 0x100005ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7803b0` | **PTRSUB** | `(unique, 0x100015c4, 8)` | `(unique, 0x10000ff8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7803b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100015c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7803b8` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x7803b8` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x7803cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeec, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7803d4` | **LOAD** | `(register, 0x5248, 8)` | `(const, 0x1b1, 4), (unique, 0x10001d2d, 8)` | Load value from memory address |
| 15 | `0x7803d4` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x10001d35, 8)` | Load value from memory address |
| 16 | `0x7803d4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7803d4` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7803d4` | **PTRADD** | `(unique, 0x10000126, 8)` | `(unique, 0x100005ec, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7803d4` | **CAST** | `(unique, 0x10001d2d, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 20 | `0x7803d4` | **CAST** | `(unique, 0x10001d35, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 21 | `0x7803dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffebc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7803e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff1c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7803ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7803f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7803fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x780404` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff04, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x780408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x780410` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(register, 0x5248, 8)` | Direct copy/assignment of a value |
| 29 | `0x780410` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x5240, 8)` | Direct copy/assignment of a value |
| 30 | `0x780414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x780414` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x780414` | **PTRSUB** | `(unique, 0x10001010, 8)` | `(unique, 0x10000634, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x780414` | **PTRSUB** | `(unique, 0x100015d4, 8)` | `(unique, 0x10001010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x780414` | **PTRSUB** | `(unique, 0x100019ba, 8)` | `(unique, 0x100015d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x780414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x780418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x780420` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x780420` | **PTRSUB** | `(unique, 0x10001c25, 8)` | `(unique, 0x1000064c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x780420` | **PTRSUB** | `(unique, 0x10001c2d, 8)` | `(unique, 0x10001c25, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x780420` | **PTRSUB** | `(unique, 0x10001c35, 8)` | `(unique, 0x10001c2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x780420` | **PTRSUB** | `(unique, 0x10001c3d, 8)` | `(unique, 0x10001c35, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x780420` | **PTRSUB** | `(unique, 0x10001c45, 8)` | `(unique, 0x1000064c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x780420` | **PTRSUB** | `(unique, 0x10001c4d, 8)` | `(unique, 0x10001c45, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x780420` | **PTRSUB** | `(unique, 0x10001c55, 8)` | `(unique, 0x10001c4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x780420` | **PTRSUB** | `(unique, 0x10001c5d, 8)` | `(unique, 0x10001c55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x780420` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c3d, 8)` | Load value from memory address |
| 47 | `0x780420` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c5d, 8)` | Load value from memory address |
| 48 | `0x780424` | **PTRSUB** | `(unique, 0x10001c65, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x780424` | **PTRSUB** | `(unique, 0x10001c6d, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x780424` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c65, 8)` | Load value from memory address |
| 51 | `0x780424` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c6d, 8)` | Load value from memory address |
| 52 | `0x78042c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001030, 8)` | Load value from memory address |
| 53 | `0x78042c` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x78042c` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x78042c` | **PTRSUB** | `(unique, 0x10001030, 8)` | `(unique, 0x10000674, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x78042c` | **PTRSUB** | `(unique, 0x10001038, 8)` | `(unique, 0x10000664, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x78042c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001038, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x780430` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x780430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x780438` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x780438` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x780438` | **PTRSUB** | `(unique, 0x10001048, 8)` | `(unique, 0x10000684, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x780438` | **PTRSUB** | `(unique, 0x100015fc, 8)` | `(unique, 0x10001048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x780438` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100015fc, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x780444` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10001d3d, 4), (unique, 0x10001d41, 4)` | Floating-point multiplication |
| 66 | `0x780444` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x10001d45, 4), (unique, 0x10001d49, 4)` | Floating-point multiplication |
| 67 | `0x780444` | **CAST** | `(unique, 0x10001d3d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 68 | `0x780444` | **CAST** | `(unique, 0x10001d41, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 69 | `0x780444` | **CAST** | `(unique, 0x10001d45, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 70 | `0x780444` | **CAST** | `(unique, 0x10001d49, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 71 | `0x780448` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 72 | `0x780450` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 73 | `0x780450` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x780458` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 75 | `0x78045c` | **PTRSUB** | `(register, 0x4078, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x780460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x780464` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| 78 | `0x780468` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 79 | `0x780470` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 80 | `0x780474` | **INT_OR** | `(register, 0x40e0, 8)` | `(unique, 0x10001d4d, 8), (const, 0x4, 8)` | Bitwise OR |
| 81 | `0x780474` | **CAST** | `(unique, 0x10001d4d, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 82 | `0x780480` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x10001d55, 8), (const, 0x4, 8)` | Bitwise OR |
| 83 | `0x780480` | **CAST** | `(unique, 0x10001d55, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x780484` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x780484` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 86 | `0x780484` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4048, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x780488` | **FLOAT_ABS** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 88 | `0x780498` | **BRANCH** | `` | `(ram, 0x780740, 1)` | Unconditional jump to target address |
| 89 | `0x78049c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x78049c` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x78049c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006dc, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7804a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x7804a0` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7804a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ec, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7804a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x3e19999a, 4)` | Floating-point less-than |
| 96 | `0x7804ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x7804ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7804b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x20000, 4)` | Bitwise AND |
| 99 | `0x7804c0` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 100 | `0x7804c4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x7804c4` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4058, 4), (unique, 0x7f00, 4)` | Bitwise AND |
| 102 | `0x7804c4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x7804c8` | **INT_AND** | `(unique, 0x7e800, 4)` | `(register, 0x4048, 4), (unique, 0x24900, 4)` | Bitwise AND |
| 104 | `0x7804c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x7804c8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x7804cc` | **CBRANCH** | `` | `(ram, 0x7804d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7804cc` | **COPY** | `(unique, 0x10001ce1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 108 | `0x7804d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001cdd, 4), (unique, 0x10001ce1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7804d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (const, 0x3f7fff58, 4)` | Floating-point less-than |
| 110 | `0x7804d4` | **CBRANCH** | `` | `(ram, 0x780510, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7804d8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x7804d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7804e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10001eae, 1)` | Signed integer less-than (<) |
| 114 | `0x7804e4` | **CBRANCH** | `` | `(ram, 0x780518, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x7804e4` | **CAST** | `(unique, 0x10001eae, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 116 | `0x7804e8` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x7804ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7804f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7804f4` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7804fc` | **CALL** | `` | `(ram, 0x31bb30, 8), (unique, 0x10001eaf, 8), (register, 0x5000, 4), (...` | Direct function call |
| 121 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7804fc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7804fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7804fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7804fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7804fc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7804fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7804fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7804fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7804fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7804fc` | **INDIRECT** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7804fc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7804fc` | **CAST** | `(unique, 0x10001eaf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 154 | `0x780500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x780500` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x780500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000724, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x780504` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x780504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x780508` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x780508` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x780508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000073c, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x78050c` | **BRANCH** | `` | `(ram, 0x780518, 1)` | Unconditional jump to target address |
| 163 | `0x780518` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x780518` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x780518` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x3e19999a, 4)` | Floating-point less-than |
| 166 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x780518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x780518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x780518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x780518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x780518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x780518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x780518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x780518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x780518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x780518` | **MULTIEQUAL** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (ram, 0x98cf38, 4), (ram, 0x98cf38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x780518` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x780528` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x20000, 4)` | Bitwise AND |
| 199 | `0x78052c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 200 | `0x780530` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x780530` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4058, 4), (unique, 0x7f00, 4)` | Bitwise AND |
| 202 | `0x780530` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 203 | `0x780534` | **INT_AND** | `(unique, 0x7e800, 4)` | `(register, 0x4050, 4), (unique, 0x24900, 4)` | Bitwise AND |
| 204 | `0x780534` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 205 | `0x780534` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 206 | `0x780538` | **CBRANCH** | `` | `(ram, 0x78053c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x780538` | **COPY** | `(unique, 0x10001ce5, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 208 | `0x780538` | **COPY** | `(unique, 0x10001ce9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 209 | `0x78053c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001ce5, 4), (unique, 0x10001ce9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x78053c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10001c85, 4), (const, 0x3f7fff58, 4)` | Floating-point less-than |
| 211 | `0x780544` | **CBRANCH** | `` | `(ram, 0x780570, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 212 | `0x780548` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 213 | `0x780548` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x78054c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10001eb7, 1)` | Signed integer less-than (<) |
| 215 | `0x78054c` | **CBRANCH** | `` | `(ram, 0x780570, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x78054c` | **CAST** | `(unique, 0x10001eb7, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 217 | `0x780550` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x780560` | **CALL** | `` | `(ram, 0x31bb30, 8), (unique, 0x10001eb8, 8), (register, 0x5000, 4), (...` | Direct function call |
| 219 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x780560` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x780560` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x780560` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x780560` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x780560` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x780560` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x780560` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x780560` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x780560` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x780560` | **INDIRECT** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x780560` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x780560` | **CAST** | `(unique, 0x10001eb8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 252 | `0x780564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x780564` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x780564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000075c, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x780568` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x780568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x78056c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x78056c` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x78056c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000774, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x780570` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x780570` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x780570` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x3e19999a, 4)` | Floating-point less-than |
| 263 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x780570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x780570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x780570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x780570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x780570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x780570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x780570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x780570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x780570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x780570` | **MULTIEQUAL** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (ram, 0x98cf38, 4), (ram, 0x98cf38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x780570` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x78057c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x20000, 4)` | Bitwise AND |
| 296 | `0x780580` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 297 | `0x780584` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 298 | `0x780584` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4058, 4), (unique, 0x7f00, 4)` | Bitwise AND |
| 299 | `0x780584` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 300 | `0x780588` | **INT_AND** | `(unique, 0x7e800, 4)` | `(register, 0x4050, 4), (unique, 0x24900, 4)` | Bitwise AND |
| 301 | `0x780588` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 302 | `0x780588` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 303 | `0x78058c` | **CBRANCH** | `` | `(ram, 0x780590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 304 | `0x78058c` | **COPY** | `(unique, 0x10001ced, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 305 | `0x78058c` | **COPY** | `(unique, 0x10001cf1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 306 | `0x780590` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001ced, 4), (unique, 0x10001cf1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x780590` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10001c89, 4), (const, 0x3f7fff58, 4)` | Floating-point less-than |
| 308 | `0x780594` | **CBRANCH** | `` | `(ram, 0x7805c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 309 | `0x780598` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 310 | `0x780598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x78059c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10001ec0, 1)` | Signed integer less-than (<) |
| 312 | `0x78059c` | **CBRANCH** | `` | `(ram, 0x7805c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 313 | `0x78059c` | **CAST** | `(unique, 0x10001ec0, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 314 | `0x7805a0` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 315 | `0x7805b0` | **CALL** | `` | `(ram, 0x31bb30, 8), (unique, 0x10001ec1, 8), (register, 0x5000, 4), (...` | Direct function call |
| 316 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7805b0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7805b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7805b0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7805b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7805b0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7805b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7805b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7805b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7805b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7805b0` | **INDIRECT** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7805b0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7805b0` | **CAST** | `(unique, 0x10001ec1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 349 | `0x7805b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x7805b4` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7805b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000078c, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7805b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 353 | `0x7805b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7805bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x7805bc` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7805bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a4, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7805c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7805c0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7805c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x3e19999a, 4)` | Floating-point less-than |
| 360 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7805c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7805c0` | **MULTIEQUAL** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (ram, 0x98cf38, 4), (ram, 0x98cf38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7805c0` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7805cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x20000, 4)` | Bitwise AND |
| 393 | `0x7805d0` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 394 | `0x7805d4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 395 | `0x7805d4` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (unique, 0x7f00, 4)` | Bitwise AND |
| 396 | `0x7805d4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 397 | `0x7805d8` | **INT_AND** | `(unique, 0x7e800, 4)` | `(register, 0x4048, 4), (unique, 0x24900, 4)` | Bitwise AND |
| 398 | `0x7805d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 399 | `0x7805d8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 400 | `0x7805dc` | **CBRANCH** | `` | `(ram, 0x7805e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 401 | `0x7805dc` | **COPY** | `(unique, 0x10001cf5, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 402 | `0x7805dc` | **COPY** | `(unique, 0x10001cf9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 403 | `0x7805e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001cf5, 4), (unique, 0x10001cf9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x7805e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10001c8d, 4), (const, 0x3f7fff58, 4)` | Floating-point less-than |
| 405 | `0x7805e4` | **CBRANCH** | `` | `(ram, 0x780604, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 406 | `0x7805e8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 407 | `0x7805e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7805ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10001ec9, 1)` | Signed integer less-than (<) |
| 409 | `0x7805ec` | **CBRANCH** | `` | `(ram, 0x780604, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 410 | `0x7805ec` | **CAST** | `(unique, 0x10001ec9, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 411 | `0x7805f0` | **SUBPIECE** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 412 | `0x780600` | **CALL** | `` | `(ram, 0x31bb30, 8), (unique, 0x10001eca, 8), (register, 0x5000, 4), (...` | Direct function call |
| 413 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x780600` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x780600` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x780600` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x780600` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x780600` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x780600` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x780600` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x780600` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x780600` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x780600` | **INDIRECT** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x780600` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x780600` | **CAST** | `(unique, 0x10001eca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 446 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x780604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x780604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x780604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x780604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x780604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x780604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x780604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x780604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x780604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x780604` | **MULTIEQUAL** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (ram, 0x98cf38, 4), (ram, 0x98cf38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x780604` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x780608` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 479 | `0x780608` | **CBRANCH** | `` | `(ram, 0x78072c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 480 | `0x78060c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 481 | `0x78060c` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x78060c` | **PTRSUB** | `(unique, 0x10001098, 8)` | `(unique, 0x100007bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x78060c` | **PTRSUB** | `(unique, 0x1000160c, 8)` | `(unique, 0x10001098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x78060c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000160c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x780610` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 486 | `0x780614` | **CBRANCH** | `` | `(ram, 0x78072c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 487 | `0x78061c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10001ed2, 8)` | Direct function call |
| 488 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x78061c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x78061c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x78061c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x78061c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x78061c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x78061c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x78061c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x78061c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x78061c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x78061c` | **INDIRECT** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x78061c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x78061c` | **CAST** | `(unique, 0x10001ed2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 521 | `0x78062c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 522 | `0x78062c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x780630` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 524 | `0x780634` | **COPY** | `(stack, 0xfffffffffffffea8, 8)` | `(const, 0xb00000008, 8)` | Direct copy/assignment of a value |
| 525 | `0x780634` | **PIECE** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)` | Concatenate two values into a larger one |
| 526 | `0x780634` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 527 | `0x780634` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 528 | `0x780638` | **CBRANCH** | `` | `(ram, 0x780668, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 529 | `0x78063c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 530 | `0x780640` | **CBRANCH** | `` | `(ram, 0x780728, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 531 | `0x780644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007e4, 8)` | Load value from memory address |
| 532 | `0x780644` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x780644` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x780644` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007d4, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x780648` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 536 | `0x780648` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x780648` | **PTRADD** | `(unique, 0x100010b0, 8)` | `(unique, 0x100007ec, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x780648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x78064c` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Concatenate two values into a larger one |
| 540 | `0x780650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000080c, 8)` | Load value from memory address |
| 541 | `0x780650` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x780650` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x780650` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007fc, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x780658` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 545 | `0x780658` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x780658` | **PTRADD** | `(unique, 0x100010c8, 8)` | `(unique, 0x10000814, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x780658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x78065c` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Concatenate two values into a larger one |
| 549 | `0x780660` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 550 | `0x780664` | **BRANCH** | `` | `(ram, 0x780694, 1)` | Unconditional jump to target address |
| 551 | `0x780668` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 552 | `0x780668` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x780668` | **PTRADD** | `(unique, 0x100010d8, 8)` | `(unique, 0x10000824, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x780668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x78066c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 556 | `0x78066c` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x78066c` | **PTRADD** | `(unique, 0x100010e8, 8)` | `(unique, 0x10000834, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x78066c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010e8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x780678` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Concatenate two values into a larger one |
| 560 | `0x78067c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 561 | `0x78067c` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x78067c` | **PTRADD** | `(unique, 0x100010f8, 8)` | `(unique, 0x10000844, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x78067c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x780684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 565 | `0x780684` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x780684` | **PTRADD** | `(unique, 0x10001108, 8)` | `(unique, 0x10000854, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x780684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001108, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x780688` | **COPY** | `(stack, 0xfffffffffffffea8, 8)` | `(const, 0xa00000009, 8)` | Direct copy/assignment of a value |
| 569 | `0x780688` | **PIECE** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)` | Concatenate two values into a larger one |
| 570 | `0x780688` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 571 | `0x780688` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 572 | `0x78068c` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Concatenate two values into a larger one |
| 573 | `0x780690` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 574 | `0x780694` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 575 | `0x780694` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x780694` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x780694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x780694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x780694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x780694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x78069c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x7806a0` | **BRANCH** | `` | `(ram, 0x7806b8, 1)` | Unconditional jump to target address |
| 583 | `0x7806a8` | **INT_ADD** | `(unique, 0x10001f02, 8)` | `(register, 0x40e0, 8), (register, 0x40b0, 8)` | Integer addition |
| 584 | `0x7806a8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 585 | `0x7806a8` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001f02, 8)` | Type cast without changing bit representation |
| 586 | `0x7806ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x7806b0` | **INT_ADD** | `(unique, 0x10001f0a, 8)` | `(register, 0x4050, 8), (register, 0x40b0, 8)` | Integer addition |
| 588 | `0x7806b0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 589 | `0x7806b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001f0a, 8)` | Type cast without changing bit representation |
| 590 | `0x7806b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer addition |
| 591 | `0x7806b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001eda, 8)` | Load value from memory address |
| 592 | `0x7806b8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x7806b8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x7806b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x7806b8` | **MULTIEQUAL** | `(unique, 0x100002b2, 4)` | `(register, 0x4048, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x7806b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x7806b8` | **MULTIEQUAL** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (ram, 0x98cf38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x7806b8` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x7806b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x7806b8` | **PTRSUB** | `(unique, 0x10001eda, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 630 | `0x7806c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 631 | `0x7806c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x7806cc` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x7806cc` | **INT_ADD** | `(unique, 0x10001eea, 8)` | `(unique, 0x10001ee2, 8), (register, 0x40b0, 8)` | Integer addition |
| 634 | `0x7806cc` | **CAST** | `(unique, 0x10001ee2, 8)` | `(unique, 0x1000088c, 8)` | Type cast without changing bit representation |
| 635 | `0x7806cc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001eea, 8)` | Type cast without changing bit representation |
| 636 | `0x7806d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 637 | `0x7806d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x7806d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000161c, 8)` | Load value from memory address |
| 639 | `0x7806d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 640 | `0x7806d4` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x7806d4` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x7806d4` | **PTRSUB** | `(unique, 0x10001118, 8)` | `(unique, 0x100008a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x7806d4` | **PTRSUB** | `(unique, 0x10001120, 8)` | `(unique, 0x100008ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x7806d4` | **PTRSUB** | `(unique, 0x1000161c, 8)` | `(unique, 0x10001118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x7806d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001120, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x7806d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 647 | `0x7806d8` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x7806d8` | **PTRSUB** | `(unique, 0x10001130, 8)` | `(unique, 0x100008bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x7806d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x7806dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 651 | `0x7806e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 652 | `0x7806e4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (unique, 0x100002b2, 4)` | Floating-point multiplication |
| 653 | `0x7806e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 654 | `0x7806e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001140, 8), (register, 0x5020, 4)` | Store value to memory address |
| 655 | `0x7806e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 656 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7806e8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7806e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7806e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7806e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7806e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7806e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7806e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7806e8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7806e8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7806e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7806e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7806e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7806e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7806e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7806e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7806e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7806e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7806e8` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x7806e8` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x7806e8` | **PTRSUB** | `(unique, 0x10001140, 8)` | `(unique, 0x100008cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x7806e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100008d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x7806ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 716 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7806ec` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7806ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7806ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7806ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7806ec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7806ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7806ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7806ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7806ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7806ec` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x7806ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x7806f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 745 | `0x7806f0` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x7806f0` | **PTRSUB** | `(unique, 0x10001158, 8)` | `(unique, 0x100008f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x7806f0` | **PTRSUB** | `(unique, 0x10001634, 8)` | `(unique, 0x10001158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x7806f0` | **PTRSUB** | `(unique, 0x100019ea, 8)` | `(unique, 0x10001634, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x7806f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x7806f4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 751 | `0x7806f4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 752 | `0x7806f4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 753 | `0x7806f4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 754 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7806f4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7806f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7806f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7806f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7806f4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7806f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7806f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7806f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7806f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7806f4` | **INDIRECT** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7806f4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7806f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001168, 8), (register, 0x5000, 4)` | Store value to memory address |
| 787 | `0x7806f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 788 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7806f8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7806f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7806f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7806f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7806f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7806f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7806f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7806f8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7806f8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7806f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7806f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7806f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7806f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7806f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7806f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7806f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7806f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7806f8` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x7806f8` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x7806f8` | **PTRSUB** | `(unique, 0x10001168, 8)` | `(unique, 0x10000904, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x7806f8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000090c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x7806fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 848 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7806fc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7806fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7806fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7806fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7806fc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7806fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7806fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7806fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7806fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7806fc` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x7806fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000091c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x780700` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 877 | `0x780704` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 878 | `0x780704` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 879 | `0x780708` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Integer equality comparison (==) |
| 880 | `0x78070c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 881 | `0x780710` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 882 | `0x780714` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100002b2, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 883 | `0x780718` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 884 | `0x78071c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 885 | `0x780720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 886 | `0x780720` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x780720` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x780720` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x780720` | **INT_ADD** | `(unique, 0x10001efa, 8)` | `(unique, 0x10001ef2, 8), (register, 0x40b0, 8)` | Integer addition |
| 890 | `0x780720` | **CAST** | `(unique, 0x10001ef2, 8)` | `(unique, 0x1000093c, 8)` | Type cast without changing bit representation |
| 891 | `0x780720` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10001efa, 8)` | Type cast without changing bit representation |
| 892 | `0x780724` | **CBRANCH** | `` | `(ram, 0x7806a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 893 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x78072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x78072c` | **MULTIEQUAL** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (ram, 0x98cf38, 4), (ram, 0x98cf38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x78072c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x780730` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 926 | `0x780730` | **CBRANCH** | `` | `(ram, 0x780ab0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 927 | `0x780734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 928 | `0x780734` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x780734` | **PTRSUB** | `(unique, 0x10001180, 8)` | `(unique, 0x1000094c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x780734` | **PTRSUB** | `(unique, 0x10001644, 8)` | `(unique, 0x10001180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x780734` | **PTRSUB** | `(unique, 0x100019fa, 8)` | `(unique, 0x10001644, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x780734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x780738` | **INT_AND** | `(register, 0x5240, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 934 | `0x78073c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 935 | `0x780740` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 936 | `0x780740` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 937 | `0x780740` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x780740` | **MULTIEQUAL** | `(register, 0x5240, 8)` | `(register, 0x5240, 8), (register, 0x5240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x780740` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x3c500, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x780740` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x780740` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x780740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x780740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x780740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x780740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x780740` | **MULTIEQUAL** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (ram, 0x98cf38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x780740` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x780740` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x780740` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x780744` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 951 | `0x780744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x780748` | **SUBPIECE** | `(register, 0x5240, 4)` | `(register, 0x5240, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 953 | `0x780748` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 954 | `0x78074c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 955 | `0x780750` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 956 | `0x780754` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 957 | `0x780758` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 958 | `0x78075c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4)` | Floating-point negation (unary minus) |
| 959 | `0x780760` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 960 | `0x780764` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 961 | `0x780764` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 962 | `0x780768` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 963 | `0x78076c` | **CBRANCH** | `` | `(ram, 0x7807a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 964 | `0x780774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x780778` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 966 | `0x78077c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001654, 8)` | Load value from memory address |
| 967 | `0x78077c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x78077c` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x78077c` | **PTRSUB** | `(unique, 0x10001190, 8)` | `(unique, 0x10000984, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x78077c` | **PTRSUB** | `(unique, 0x10001654, 8)` | `(unique, 0x10001190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x780780` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 972 | `0x780780` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001cb1, 8), (unique, 0x10001cb9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x780780` | **COPY** | `(unique, 0x10001cb1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 974 | `0x780780` | **COPY** | `(unique, 0x10001cb9, 8)` | `(unique, 0x10001d5d, 8)` | Direct copy/assignment of a value |
| 975 | `0x780780` | **CAST** | `(unique, 0x10001d5d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 976 | `0x780784` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 977 | `0x780784` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x780784` | **PTRSUB** | `(unique, 0x10001198, 8)` | `(unique, 0x1000098c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x780784` | **PTRSUB** | `(unique, 0x1000165c, 8)` | `(unique, 0x10001198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x780784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000165c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x780788` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 982 | `0x780788` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x780788` | **PTRSUB** | `(unique, 0x100011a8, 8)` | `(unique, 0x1000099c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x780788` | **PTRSUB** | `(unique, 0x1000166c, 8)` | `(unique, 0x100011a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x780788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000166c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x78078c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000167c, 8)` | Load value from memory address |
| 987 | `0x78078c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 988 | `0x78078c` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x78078c` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x78078c` | **PTRSUB** | `(unique, 0x100011b8, 8)` | `(unique, 0x100009ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x78078c` | **PTRSUB** | `(unique, 0x100011c0, 8)` | `(unique, 0x100009b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x78078c` | **PTRSUB** | `(unique, 0x1000167c, 8)` | `(unique, 0x100011b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x78078c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100011c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x780790` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 995 | `0x780790` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x780790` | **PTRSUB** | `(unique, 0x100011d0, 8)` | `(unique, 0x100009c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x780790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x780794` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 999 | `0x780798` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 1000 | `0x78079c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 1001 | `0x7807a0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x7807a0` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x7807a0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x7807a0` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1005 | `0x7807a0` | **COPY** | `(unique, 0x10001c85, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 1006 | `0x7807a4` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1007 | `0x7807a4` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1008 | `0x7807a8` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1009 | `0x7807ac` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1010 | `0x7807b0` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1011 | `0x7807b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1012 | `0x7807b8` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1013 | `0x7807bc` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1014 | `0x7807c0` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1015 | `0x7807c0` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1016 | `0x7807c4` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1017 | `0x7807c8` | **CBRANCH** | `` | `(ram, 0x7807fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1018 | `0x7807d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x7807d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1020 | `0x7807d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001694, 8)` | Load value from memory address |
| 1021 | `0x7807d8` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x7807d8` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x7807d8` | **PTRSUB** | `(unique, 0x100011e0, 8)` | `(unique, 0x100009ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x7807d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009dc, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1025 | `0x7807d8` | **PTRSUB** | `(unique, 0x10001694, 8)` | `(unique, 0x100011e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x7807dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1027 | `0x7807dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001ca1, 8), (unique, 0x10001ca9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x7807dc` | **COPY** | `(unique, 0x10001ca1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1029 | `0x7807dc` | **COPY** | `(unique, 0x10001ca9, 8)` | `(unique, 0x10001d65, 8)` | Direct copy/assignment of a value |
| 1030 | `0x7807dc` | **CAST** | `(unique, 0x10001d65, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1031 | `0x7807e0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1032 | `0x7807e0` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x7807e0` | **PTRADD** | `(unique, 0x100011f0, 8)` | `(unique, 0x100009f4, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1034 | `0x7807e0` | **PTRSUB** | `(unique, 0x100011f8, 8)` | `(unique, 0x100011f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x7807e0` | **PTRSUB** | `(unique, 0x1000169c, 8)` | `(unique, 0x100011f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x7807e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000169c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x7807e4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1038 | `0x7807e4` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x7807e4` | **PTRADD** | `(unique, 0x10001208, 8)` | `(unique, 0x10000a04, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1040 | `0x7807e4` | **PTRSUB** | `(unique, 0x10001210, 8)` | `(unique, 0x10001208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x7807e4` | **PTRSUB** | `(unique, 0x100016ac, 8)` | `(unique, 0x10001210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x7807e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x7807e8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100016bc, 8)` | Load value from memory address |
| 1044 | `0x7807e8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1045 | `0x7807e8` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x7807e8` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x7807e8` | **PTRSUB** | `(unique, 0x10001220, 8)` | `(unique, 0x10000a14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x7807e8` | **PTRSUB** | `(unique, 0x10001228, 8)` | `(unique, 0x10000a1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x7807e8` | **PTRSUB** | `(unique, 0x100016bc, 8)` | `(unique, 0x10001220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x7807e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001228, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x7807ec` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1052 | `0x7807ec` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x7807ec` | **PTRSUB** | `(unique, 0x10001238, 8)` | `(unique, 0x10000a2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x7807ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001238, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x7807f0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 1056 | `0x7807f4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 1057 | `0x7807f8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 1058 | `0x7807fc` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x7807fc` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x7807fc` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x7807fc` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1062 | `0x7807fc` | **COPY** | `(unique, 0x10001c89, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 1063 | `0x780800` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1064 | `0x780800` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1065 | `0x780804` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1066 | `0x780804` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1067 | `0x780808` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1068 | `0x78080c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1069 | `0x780810` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1070 | `0x780818` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 1071 | `0x78081c` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1072 | `0x780820` | **CBRANCH** | `` | `(ram, 0x780854, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1073 | `0x780828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x78082c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1075 | `0x780830` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100016d4, 8)` | Load value from memory address |
| 1076 | `0x780830` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x780830` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x780830` | **PTRSUB** | `(unique, 0x10001248, 8)` | `(unique, 0x10000a54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x780830` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a44, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1080 | `0x780830` | **PTRSUB** | `(unique, 0x100016d4, 8)` | `(unique, 0x10001248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x780834` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1082 | `0x780834` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001c91, 8), (unique, 0x10001c99, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x780834` | **COPY** | `(unique, 0x10001c91, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1084 | `0x780834` | **COPY** | `(unique, 0x10001c99, 8)` | `(unique, 0x10001d6d, 8)` | Direct copy/assignment of a value |
| 1085 | `0x780834` | **CAST** | `(unique, 0x10001d6d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1086 | `0x780838` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1087 | `0x780838` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x780838` | **PTRADD** | `(unique, 0x10001258, 8)` | `(unique, 0x10000a5c, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1089 | `0x780838` | **PTRSUB** | `(unique, 0x10001260, 8)` | `(unique, 0x10001258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x780838` | **PTRSUB** | `(unique, 0x100016dc, 8)` | `(unique, 0x10001260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x780838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x78083c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1093 | `0x78083c` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x78083c` | **PTRADD** | `(unique, 0x10001270, 8)` | `(unique, 0x10000a6c, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1095 | `0x78083c` | **PTRSUB** | `(unique, 0x10001278, 8)` | `(unique, 0x10001270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x78083c` | **PTRSUB** | `(unique, 0x100016ec, 8)` | `(unique, 0x10001278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x78083c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x780840` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100016fc, 8)` | Load value from memory address |
| 1099 | `0x780840` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1100 | `0x780840` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x780840` | **PTRSUB** | `(unique, 0x10000a84, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x780840` | **PTRSUB** | `(unique, 0x10001288, 8)` | `(unique, 0x10000a7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x780840` | **PTRSUB** | `(unique, 0x10001290, 8)` | `(unique, 0x10000a84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x780840` | **PTRSUB** | `(unique, 0x100016fc, 8)` | `(unique, 0x10001288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x780840` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001290, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x780844` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1107 | `0x780844` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x780844` | **PTRSUB** | `(unique, 0x100012a0, 8)` | `(unique, 0x10000a94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x780844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x780848` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1111 | `0x78084c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1112 | `0x780850` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 1113 | `0x780854` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x780854` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x780854` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x780858` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1117 | `0x780858` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1118 | `0x78085c` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1119 | `0x780860` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1120 | `0x780860` | **COPY** | `(unique, 0x10001c8d, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Direct copy/assignment of a value |
| 1121 | `0x780864` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1122 | `0x780864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x780868` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1124 | `0x78086c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1125 | `0x780870` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1126 | `0x780874` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 1127 | `0x780878` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1128 | `0x78087c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1129 | `0x780880` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1130 | `0x780884` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1131 | `0x780888` | **CBRANCH** | `` | `(ram, 0x7808ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1132 | `0x78088c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001714, 8)` | Load value from memory address |
| 1133 | `0x78088c` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x78088c` | **PTRSUB** | `(unique, 0x10000abc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x78088c` | **PTRSUB** | `(unique, 0x100012b0, 8)` | `(unique, 0x10000abc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x78088c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000aac, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1137 | `0x78088c` | **PTRSUB** | `(unique, 0x10001714, 8)` | `(unique, 0x100012b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x780890` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1139 | `0x780890` | **PTRSUB** | `(unique, 0x10000ac4, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x780890` | **PTRADD** | `(unique, 0x100012c0, 8)` | `(unique, 0x10000ac4, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1141 | `0x780890` | **PTRSUB** | `(unique, 0x100012c8, 8)` | `(unique, 0x100012c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x780890` | **PTRSUB** | `(unique, 0x1000171c, 8)` | `(unique, 0x100012c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x780890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000171c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x780894` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1145 | `0x780894` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1146 | `0x780894` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x780894` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x780898` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1149 | `0x780898` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x780898` | **PTRADD** | `(unique, 0x100012d8, 8)` | `(unique, 0x10000ae4, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1151 | `0x780898` | **PTRSUB** | `(unique, 0x100012e0, 8)` | `(unique, 0x100012d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x780898` | **PTRSUB** | `(unique, 0x1000172c, 8)` | `(unique, 0x100012e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x780898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000172c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x78089c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1155 | `0x78089c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x7808a0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1157 | `0x7808a4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1158 | `0x7808a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1159 | `0x7808ac` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1160 | `0x7808ac` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x7808ac` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x7808ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x7808b8` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1164 | `0x7808bc` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1165 | `0x7808bc` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1166 | `0x7808c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x7808c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x7808c8` | **PTRSUB** | `(unique, 0x10001d75, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x7808c8` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10001d75, 8)` | Type cast without changing bit representation |
| 1170 | `0x7808d0` | **FLOAT_LESS** | `(unique, 0x10000f44, 1)` | `(unique, 0x10000fdc, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1171 | `0x7808d4` | **CBRANCH** | `` | `(ram, 0x7809b0, 1), (unique, 0x10000f44, 1)` | Conditional branch based on boolean condition |
| 1172 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f14, 8)` | `(unique, 0x10001d1d, 8), (unique, 0x10000b34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f1c, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f24, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f2c, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f34, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f3c, 8)` | `(register, 0x5240, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f45, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x1000194d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f49, 4)` | `(stack, 0xfffffffffffffee4, 4), (unique, 0x10001951, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f4d, 4)` | `(stack, 0xfffffffffffffee8, 4), (unique, 0x10001955, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f51, 4)` | `(stack, 0xfffffffffffffeb0, 4), (unique, 0x1000191d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f55, 4)` | `(stack, 0xfffffffffffffeb4, 4), (unique, 0x10001921, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f59, 4)` | `(stack, 0xfffffffffffffeb8, 4), (unique, 0x10001925, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f5d, 4)` | `(stack, 0xfffffffffffffeec, 4), (unique, 0x10001959, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f61, 4)` | `(stack, 0xfffffffffffffef0, 4), (unique, 0x1000195d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f65, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x10001961, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f69, 4)` | `(stack, 0xfffffffffffffebc, 4), (unique, 0x10001929, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f6d, 4)` | `(stack, 0xfffffffffffffec0, 4), (unique, 0x1000192d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f71, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x10001965, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f75, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x10001969, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f79, 4)` | `(stack, 0xfffffffffffffec4, 4), (unique, 0x10001931, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f7d, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x1000196d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f81, 4)` | `(stack, 0xfffffffffffffec8, 4), (unique, 0x10001935, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f85, 4)` | `(stack, 0xfffffffffffffecc, 4), (unique, 0x10001939, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f89, 4)` | `(stack, 0xfffffffffffffed0, 4), (unique, 0x1000193d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f8d, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x10001975, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f91, 4)` | `(stack, 0xffffffffffffff04, 4), (unique, 0x10001971, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f95, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x10001979, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f99, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0x10001949, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000f9d, 4)` | `(stack, 0xfffffffffffffed4, 4), (unique, 0x10001941, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000fa1, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0x10001945, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000fa5, 8)` | `(stack, 0xfffffffffffffea0, 8), (unique, 0x1000190d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000fad, 8)` | `(stack, 0xfffffffffffffea8, 8), (unique, 0x10001915, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000fb5, 8)` | `(stack, 0xffffffffffffff40, 8), (unique, 0x1000197d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000fbd, 8)` | `(stack, 0xffffffffffffff48, 8), (unique, 0x10001985, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000fc5, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x1000198d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000fcd, 8)` | `(stack, 0xffffffffffffff58, 8), (unique, 0x10001995, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000fd5, 4)` | `(ram, 0x98cf38, 4), (unique, 0x1000199d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000fd9, 1)` | `(ram, 0xa76909, 1), (unique, 0x100019a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x7808d4` | **MULTIEQUAL** | `(unique, 0x10000fdc, 4)` | `(unique, 0x10001d25, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x7808d4` | **COPY** | `(unique, 0x10001d1d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1212 | `0x7808d4` | **COPY** | `(unique, 0x10001d25, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 1213 | `0x7808dc` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(unique, 0x10000f1c, 8), (const, 0x4, 8)` | Integer multiplication |
| 1214 | `0x7808dc` | **INT_ADD** | `(unique, 0x10001f4b, 8)` | `(register, 0x40e0, 8), (unique, 0x1a5900, 8)` | Integer addition |
| 1215 | `0x7808dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1216 | `0x7808dc` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(unique, 0x10001f53, 4)` | Zero-extend integer to a larger bit-width |
| 1217 | `0x7808dc` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001f4b, 8)` | Type cast without changing bit representation |
| 1218 | `0x7808dc` | **CAST** | `(unique, 0x10001f53, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1219 | `0x7808e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000f1c, 8), (const, 0x1, 8)` | Integer addition |
| 1220 | `0x7808e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000f24, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1221 | `0x7808e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000f2c, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1222 | `0x7808ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000f34, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1223 | `0x7808f0` | **PTRADD** | `(unique, 0x10000b2c, 8)` | `(unique, 0x10000f14, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1224 | `0x7808f0` | **PTRSUB** | `(unique, 0x1000173c, 8)` | `(unique, 0x10000b2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x7808f0` | **PTRSUB** | `(unique, 0x10001f57, 8)` | `(unique, 0x1000173c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x7808f0` | **CAST** | `(unique, 0x10000b34, 8)` | `(unique, 0x10001f57, 8)` | Type cast without changing bit representation |
| 1227 | `0x7808fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1228 | `0x7808fc` | **PTRSUB** | `(unique, 0x10000b44, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x7808fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b44, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x780900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1231 | `0x780900` | **PTRSUB** | `(unique, 0x10000b54, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x780900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b54, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x780904` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x2, 4)` | Bitwise OR |
| 1234 | `0x780904` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(unique, 0x10000f1c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1235 | `0x780908` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1236 | `0x78090c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1237 | `0x78090c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x780918` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1239 | `0x780918` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x30008, 4)` | Bitwise AND |
| 1240 | `0x78091c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1241 | `0x780920` | **CBRANCH** | `` | `(ram, 0x780924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1242 | `0x780920` | **COPY** | `(unique, 0x10001cd5, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1243 | `0x780920` | **COPY** | `(unique, 0x10001cd9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1244 | `0x780924` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1245 | `0x780924` | **CBRANCH** | `` | `(ram, 0x78093c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1246 | `0x780924` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001cd5, 4), (unique, 0x10001cd9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x780924` | **COPY** | `(unique, 0x10001cc9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1248 | `0x780928` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1249 | `0x780928` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x780928` | **PTRSUB** | `(unique, 0x10001300, 8)` | `(unique, 0x10000b6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x780928` | **PTRSUB** | `(unique, 0x1000174c, 8)` | `(unique, 0x10001300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x780928` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000174c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x78092c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1254 | `0x780930` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001d7d, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1255 | `0x780930` | **CAST** | `(unique, 0x10001d7d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1256 | `0x780934` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| 1257 | `0x780938` | **CBRANCH** | `` | `(ram, 0x78093c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1258 | `0x780938` | **COPY** | `(unique, 0x10001ccd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1259 | `0x780938` | **COPY** | `(unique, 0x10001cd1, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1260 | `0x78093c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1261 | `0x78093c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001cc9, 4), (unique, 0x10001ccd, 4), (unique, 0x10001cd1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x78093c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x780940` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e19999a, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 1264 | `0x780944` | **CBRANCH** | `` | `(ram, 0x780960, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1265 | `0x780948` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 1266 | `0x780948` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1267 | `0x780948` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1268 | `0x780948` | **CBRANCH** | `` | `(ram, 0x780960, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1269 | `0x780950` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 1270 | `0x780954` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x10000, 4)` | Bitwise AND |
| 1271 | `0x780954` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1272 | `0x780958` | **CBRANCH** | `` | `(ram, 0x78095c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1273 | `0x780958` | **COPY** | `(unique, 0x10001d05, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1274 | `0x780958` | **COPY** | `(unique, 0x10001d09, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1275 | `0x780960` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1276 | `0x780960` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x780960` | **PTRSUB** | `(unique, 0x10001310, 8)` | `(unique, 0x10000b84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x780960` | **PTRSUB** | `(unique, 0x1000175c, 8)` | `(unique, 0x10001310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x780960` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000175c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x780964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 1281 | `0x780968` | **CBRANCH** | `` | `(ram, 0x780980, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1282 | `0x780968` | **COPY** | `(unique, 0x10001cfd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1283 | `0x78096c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1284 | `0x78096c` | **PTRADD** | `(unique, 0x10000b94, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 1285 | `0x78096c` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(unique, 0x10000b94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x78096c` | **PTRSUB** | `(unique, 0x10001320, 8)` | `(unique, 0x10000b9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x78096c` | **PTRSUB** | `(unique, 0x1000176c, 8)` | `(unique, 0x10001320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x78096c` | **PTRSUB** | `(unique, 0x10001a62, 8)` | `(unique, 0x1000176c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x78096c` | **PTRSUB** | `(unique, 0x10001bda, 8)` | `(unique, 0x10001a62, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x78096c` | **PTRSUB** | `(unique, 0x10001c02, 8)` | `(unique, 0x10001bda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x78096c` | **PTRSUB** | `(unique, 0x10001c12, 8)` | `(unique, 0x10001c02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x78096c` | **INT_ADD** | `(unique, 0x10001d86, 8)` | `(unique, 0x10001d7e, 8), (const, 0x4, 8)` | Integer addition |
| 1293 | `0x78096c` | **CAST** | `(unique, 0x10001d7e, 8)` | `(unique, 0x10001c12, 8)` | Type cast without changing bit representation |
| 1294 | `0x78096c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001d86, 8)` | Type cast without changing bit representation |
| 1295 | `0x780974` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 1296 | `0x780978` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1297 | `0x78097c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1298 | `0x78097c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1299 | `0x78097c` | **COPY** | `(unique, 0x10001d01, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1300 | `0x780980` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001cfd, 4), (unique, 0x10001d01, 4), (unique, 0x10001d05...` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x78098c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000fd9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1302 | `0x78098c` | **CBRANCH** | `` | `(ram, 0x78099c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1303 | `0x78098c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(unique, 0x10000f3c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1304 | `0x780990` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1305 | `0x780990` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x780990` | **PTRSUB** | `(unique, 0x10001330, 8)` | `(unique, 0x10000bac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x780990` | **PTRSUB** | `(unique, 0x1000177c, 8)` | `(unique, 0x10001330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x780990` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000177c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x780994` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer inequality comparison (!=) |
| 1310 | `0x780998` | **CBRANCH** | `` | `(ram, 0x7809bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1311 | `0x7809ac` | **CALL** | `` | `(ram, 0x323e90, 8), (unique, 0x10001d8e, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1312 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(unique, 0x10000fa5, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(unique, 0x10000fad, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x10000f51, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x10000f55, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10000f59, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x10000f69, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10000f6d, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x10000f79, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000f81, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x10000f85, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000f89, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000f9d, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10000fa1, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10000f99, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000f45, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000f49, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000f4d, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10000f5d, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000f61, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000f65, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000f71, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7809ac` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000f75, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7809ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000f7d, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7809ac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000f91, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7809ac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000f8d, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7809ac` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000f95, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7809ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000fb5, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7809ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000fbd, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7809ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000fc5, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7809ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000fcd, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7809ac` | **INDIRECT** | `(ram, 0x98cf38, 4)` | `(unique, 0x10000fd5, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7809ac` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(unique, 0x10000fd9, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7809ac` | **CAST** | `(unique, 0x10001d8e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1345 | `0x7809d0` | **CALL** | `` | `(ram, 0x31f670, 8), (unique, 0x10001d96, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1346 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(unique, 0x10000fa5, 8), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(unique, 0x10000fad, 8), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x10000f51, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x10000f55, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10000f59, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x10000f69, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10000f6d, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x10000f79, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000f81, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x10000f85, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000f89, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000f9d, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10000fa1, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10000f99, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000f45, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000f49, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000f4d, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10000f5d, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000f61, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000f65, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000f71, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7809d0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000f75, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7809d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000f7d, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7809d0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000f91, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7809d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000f8d, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7809d0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000f95, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7809d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000fb5, 8), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7809d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000fbd, 8), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7809d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000fc5, 8), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7809d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000fcd, 8), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7809d0` | **INDIRECT** | `(ram, 0x98cf38, 4)` | `(unique, 0x10000fd5, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7809d0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(unique, 0x10000fd9, 1), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7809d0` | **CAST** | `(unique, 0x10001d96, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1379 | `0x7809d4` | **INT_EQUAL** | `(unique, 0x1000190c, 1)` | `(unique, 0x10000f1c, 8), (const, 0x3, 8)` | Integer equality comparison (==) |
| 1380 | `0x7809d8` | **CBRANCH** | `` | `(ram, 0x7808dc, 1), (unique, 0x1000190c, 1)` | Conditional branch based on boolean condition |
| 1381 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x1000190d, 8)` | `(stack, 0xfffffffffffffea0, 8), (unique, 0x10000fa5, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001915, 8)` | `(stack, 0xfffffffffffffea8, 8), (unique, 0x10000fad, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x1000191d, 4)` | `(stack, 0xfffffffffffffeb0, 4), (unique, 0x10000f51, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001921, 4)` | `(stack, 0xfffffffffffffeb4, 4), (unique, 0x10000f55, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001925, 4)` | `(stack, 0xfffffffffffffeb8, 4), (unique, 0x10000f59, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001929, 4)` | `(stack, 0xfffffffffffffebc, 4), (unique, 0x10000f69, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x1000192d, 4)` | `(stack, 0xfffffffffffffec0, 4), (unique, 0x10000f6d, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001931, 4)` | `(stack, 0xfffffffffffffec4, 4), (unique, 0x10000f79, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001935, 4)` | `(stack, 0xfffffffffffffec8, 4), (unique, 0x10000f81, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001939, 4)` | `(stack, 0xfffffffffffffecc, 4), (unique, 0x10000f85, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x1000193d, 4)` | `(stack, 0xfffffffffffffed0, 4), (unique, 0x10000f89, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001941, 4)` | `(stack, 0xfffffffffffffed4, 4), (unique, 0x10000f9d, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001945, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0x10000fa1, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001949, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0x10000f99, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x1000194d, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x10000f45, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001951, 4)` | `(stack, 0xfffffffffffffee4, 4), (unique, 0x10000f49, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001955, 4)` | `(stack, 0xfffffffffffffee8, 4), (unique, 0x10000f4d, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001959, 4)` | `(stack, 0xfffffffffffffeec, 4), (unique, 0x10000f5d, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x1000195d, 4)` | `(stack, 0xfffffffffffffef0, 4), (unique, 0x10000f61, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001961, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x10000f65, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001965, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x10000f71, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001969, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x10000f75, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x1000196d, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x10000f7d, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001971, 4)` | `(stack, 0xffffffffffffff04, 4), (unique, 0x10000f91, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001975, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x10000f8d, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001979, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x10000f95, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x1000197d, 8)` | `(stack, 0xffffffffffffff40, 8), (unique, 0x10000fb5, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001985, 8)` | `(stack, 0xffffffffffffff48, 8), (unique, 0x10000fbd, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x1000198d, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x10000fc5, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x10001995, 8)` | `(stack, 0xffffffffffffff58, 8), (unique, 0x10000fcd, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x1000199d, 4)` | `(ram, 0x98cf38, 4), (unique, 0x10000fd5, 4), (ram, 0x98cf38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x7809d8` | **MULTIEQUAL** | `(unique, 0x100019a1, 1)` | `(ram, 0xa76909, 1), (unique, 0x10000fd9, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x7809e0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1414 | `0x7809e4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1415 | `0x7809e8` | **COPY** | `(unique, 0x10001cc1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1416 | `0x7809ec` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x7809ec` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x7809ec` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10001cc1, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(unique, 0x1000190d, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(unique, 0x10001915, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x1000191d, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x10001921, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10001925, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x10001929, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x1000192d, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x10001931, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10001935, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x10001939, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x1000193d, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10001941, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10001945, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10001949, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x1000194d, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10001951, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10001955, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10001959, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x1000195d, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10001961, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10001965, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10001969, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000196d, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10001971, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10001975, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10001979, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x1000197d, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10001985, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x1000198d, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x7809ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10001995, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x7809ec` | **MULTIEQUAL** | `(ram, 0x98cf38, 4)` | `(unique, 0x1000199d, 4), (ram, 0x98cf38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x7809ec` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(unique, 0x100019a1, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x7809f0` | **PTRSUB** | `(unique, 0x10000bd4, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x7809f0` | **PTRSUB** | `(unique, 0x10001340, 8)` | `(unique, 0x10000bd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x7809f0` | **PTRSUB** | `(unique, 0x1000178c, 8)` | `(unique, 0x10001340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x7809f0` | **INT_ADD** | `(unique, 0x10001da6, 8)` | `(unique, 0x10001d9e, 8), (register, 0x40a0, 8)` | Integer addition |
| 1455 | `0x7809f0` | **CAST** | `(unique, 0x10001d9e, 8)` | `(unique, 0x1000178c, 8)` | Type cast without changing bit representation |
| 1456 | `0x7809f0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001da6, 8)` | Type cast without changing bit representation |
| 1457 | `0x7809f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1458 | `0x7809f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1459 | `0x7809f4` | **PTRSUB** | `(unique, 0x10001360, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x7809f4` | **PTRSUB** | `(unique, 0x1000179c, 8)` | `(unique, 0x10001360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x7809f4` | **PTRSUB** | `(unique, 0x10001a82, 8)` | `(unique, 0x1000179c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x7809f4` | **INT_ADD** | `(unique, 0x10001db6, 8)` | `(unique, 0x10001dae, 8), (register, 0x40a0, 8)` | Integer addition |
| 1463 | `0x7809f4` | **CAST** | `(unique, 0x10001dae, 8)` | `(unique, 0x10001a82, 8)` | Type cast without changing bit representation |
| 1464 | `0x7809f4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001db6, 8)` | Type cast without changing bit representation |
| 1465 | `0x7809f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1466 | `0x7809f8` | **PTRSUB** | `(unique, 0x10001380, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x7809f8` | **PTRSUB** | `(unique, 0x100017ac, 8)` | `(unique, 0x10001380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x7809f8` | **PTRSUB** | `(unique, 0x10001a9a, 8)` | `(unique, 0x100017ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x7809f8` | **INT_ADD** | `(unique, 0x10001dc6, 8)` | `(unique, 0x10001dbe, 8), (register, 0x40a0, 8)` | Integer addition |
| 1470 | `0x7809f8` | **CAST** | `(unique, 0x10001dbe, 8)` | `(unique, 0x10001a9a, 8)` | Type cast without changing bit representation |
| 1471 | `0x7809f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001dc6, 8)` | Type cast without changing bit representation |
| 1472 | `0x780a00` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10001dce, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1473 | `0x780a00` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1474 | `0x780a00` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1475 | `0x780a00` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1476 | `0x780a00` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1477 | `0x780a00` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1478 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x780a00` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x780a00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x780a00` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x780a00` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x780a00` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x780a00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x780a00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x780a00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x780a00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x780a00` | **INDIRECT** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x780a00` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x780a00` | **CAST** | `(unique, 0x10001dce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1511 | `0x780a04` | **PTRSUB** | `(unique, 0x100013a0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x780a04` | **PTRSUB** | `(unique, 0x100017bc, 8)` | `(unique, 0x100013a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x780a04` | **PTRSUB** | `(unique, 0x10001ab2, 8)` | `(unique, 0x100017bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x780a04` | **INT_ADD** | `(unique, 0x10001dde, 8)` | `(unique, 0x10001dd6, 8), (register, 0x40a0, 8)` | Integer addition |
| 1515 | `0x780a04` | **CAST** | `(unique, 0x10001dd6, 8)` | `(unique, 0x10001ab2, 8)` | Type cast without changing bit representation |
| 1516 | `0x780a04` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001dde, 8)` | Type cast without changing bit representation |
| 1517 | `0x780a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1518 | `0x780a08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x780a08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x780a08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x780a08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x780a08` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x780a08` | **PTRSUB** | `(unique, 0x100013b0, 8)` | `(unique, 0x10000c14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x780a08` | **PTRSUB** | `(unique, 0x100017cc, 8)` | `(unique, 0x100013b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x780a08` | **INT_ADD** | `(unique, 0x10001dee, 8)` | `(unique, 0x10001de6, 8), (register, 0x40a0, 8)` | Integer addition |
| 1526 | `0x780a08` | **CAST** | `(unique, 0x10001de6, 8)` | `(unique, 0x100017cc, 8)` | Type cast without changing bit representation |
| 1527 | `0x780a08` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10001dee, 8)` | Type cast without changing bit representation |
| 1528 | `0x780a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1529 | `0x780a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1530 | `0x780a0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x780a0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x780a0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x780a0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x780a0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x780a0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x780a0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x780a0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x780a0c` | **PTRSUB** | `(unique, 0x100013d0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x780a0c` | **PTRSUB** | `(unique, 0x100017dc, 8)` | `(unique, 0x100013d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x780a0c` | **PTRSUB** | `(unique, 0x10001aca, 8)` | `(unique, 0x100017dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x780a0c` | **INT_ADD** | `(unique, 0x10001dfe, 8)` | `(unique, 0x10001df6, 8), (register, 0x40a0, 8)` | Integer addition |
| 1542 | `0x780a0c` | **CAST** | `(unique, 0x10001df6, 8)` | `(unique, 0x10001aca, 8)` | Type cast without changing bit representation |
| 1543 | `0x780a0c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001dfe, 8)` | Type cast without changing bit representation |
| 1544 | `0x780a14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1545 | `0x780a14` | **PTRSUB** | `(unique, 0x10000c3c, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x780a14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c3c, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1547 | `0x780a18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1548 | `0x780a18` | **CBRANCH** | `` | `(ram, 0x780a50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1549 | `0x780a1c` | **PTRSUB** | `(unique, 0x10000c54, 8)` | `(register, 0x4000, 8), (const, 0xb28, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x780a1c` | **PTRSUB** | `(unique, 0x100013e8, 8)` | `(unique, 0x10000c54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x780a1c` | **PTRSUB** | `(unique, 0x100017f4, 8)` | `(unique, 0x100013e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x780a1c` | **INT_ADD** | `(unique, 0x10001e0e, 8)` | `(unique, 0x10001e06, 8), (register, 0x40a0, 8)` | Integer addition |
| 1553 | `0x780a1c` | **CAST** | `(unique, 0x10001e06, 8)` | `(unique, 0x100017f4, 8)` | Type cast without changing bit representation |
| 1554 | `0x780a1c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001e0e, 8)` | Type cast without changing bit representation |
| 1555 | `0x780a20` | **PTRADD** | `(unique, 0x10001c75, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1556 | `0x780a20` | **PTRADD** | `(unique, 0x10001c7d, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1557 | `0x780a24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1558 | `0x780a28` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1559 | `0x780a28` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1560 | `0x780a28` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1561 | `0x780a28` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1562 | `0x780a28` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1563 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x780a28` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x780a28` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x780a28` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x780a28` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x780a28` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x780a28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x780a28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x780a28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x780a28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x780a28` | **INDIRECT** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x780a28` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x780a28` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1596 | `0x780a28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c75, 8)` | Load value from memory address |
| 1597 | `0x780a28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c7d, 8)` | Load value from memory address |
| 1598 | `0x780a2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1599 | `0x780a2c` | **PTRSUB** | `(unique, 0x10000c74, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x780a2c` | **PTRSUB** | `(unique, 0x100013f8, 8)` | `(unique, 0x10000c74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x780a2c` | **PTRSUB** | `(unique, 0x10001804, 8)` | `(unique, 0x100013f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x780a2c` | **INT_ADD** | `(unique, 0x10001e1e, 8)` | `(unique, 0x10001e16, 8), (register, 0x40a0, 8)` | Integer addition |
| 1603 | `0x780a2c` | **CAST** | `(unique, 0x10001e16, 8)` | `(unique, 0x10001804, 8)` | Type cast without changing bit representation |
| 1604 | `0x780a2c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001e1e, 8)` | Type cast without changing bit representation |
| 1605 | `0x780a30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1606 | `0x780a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1607 | `0x780a34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x780a34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x780a34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x780a34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x780a34` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x780a34` | **PTRSUB** | `(unique, 0x10001408, 8)` | `(unique, 0x10000c8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x780a34` | **PTRSUB** | `(unique, 0x10001814, 8)` | `(unique, 0x10001408, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x780a34` | **INT_ADD** | `(unique, 0x10001e2e, 8)` | `(unique, 0x10001e26, 8), (register, 0x40a0, 8)` | Integer addition |
| 1615 | `0x780a34` | **CAST** | `(unique, 0x10001e26, 8)` | `(unique, 0x10001814, 8)` | Type cast without changing bit representation |
| 1616 | `0x780a34` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10001e2e, 8)` | Type cast without changing bit representation |
| 1617 | `0x780a38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1618 | `0x780a38` | **PTRSUB** | `(unique, 0x10001428, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x780a38` | **PTRSUB** | `(unique, 0x10001824, 8)` | `(unique, 0x10001428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x780a38` | **PTRSUB** | `(unique, 0x10001ae2, 8)` | `(unique, 0x10001824, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x780a38` | **INT_ADD** | `(unique, 0x10001e3e, 8)` | `(unique, 0x10001e36, 8), (register, 0x40a0, 8)` | Integer addition |
| 1622 | `0x780a38` | **CAST** | `(unique, 0x10001e36, 8)` | `(unique, 0x10001ae2, 8)` | Type cast without changing bit representation |
| 1623 | `0x780a38` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001e3e, 8)` | Type cast without changing bit representation |
| 1624 | `0x780a3c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1625 | `0x780a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1626 | `0x780a40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x780a40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x780a40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x780a40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x780a40` | **PTRSUB** | `(unique, 0x10001448, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x780a40` | **PTRSUB** | `(unique, 0x10001834, 8)` | `(unique, 0x10001448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x780a40` | **PTRSUB** | `(unique, 0x10001afa, 8)` | `(unique, 0x10001834, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x780a40` | **INT_ADD** | `(unique, 0x10001e4e, 8)` | `(unique, 0x10001e46, 8), (register, 0x40a0, 8)` | Integer addition |
| 1634 | `0x780a40` | **CAST** | `(unique, 0x10001e46, 8)` | `(unique, 0x10001afa, 8)` | Type cast without changing bit representation |
| 1635 | `0x780a40` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001e4e, 8)` | Type cast without changing bit representation |
| 1636 | `0x780a44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1637 | `0x780a44` | **PTRSUB** | `(unique, 0x10001468, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x780a44` | **PTRSUB** | `(unique, 0x10001844, 8)` | `(unique, 0x10001468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x780a44` | **PTRSUB** | `(unique, 0x10001b12, 8)` | `(unique, 0x10001844, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x780a44` | **INT_ADD** | `(unique, 0x10001e5e, 8)` | `(unique, 0x10001e56, 8), (register, 0x40a0, 8)` | Integer addition |
| 1641 | `0x780a44` | **CAST** | `(unique, 0x10001e56, 8)` | `(unique, 0x10001b12, 8)` | Type cast without changing bit representation |
| 1642 | `0x780a44` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001e5e, 8)` | Type cast without changing bit representation |
| 1643 | `0x780a48` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1644 | `0x780a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1645 | `0x780a4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x780a4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x780a4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x780a4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x780a4c` | **PTRSUB** | `(unique, 0x10001488, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x780a4c` | **PTRSUB** | `(unique, 0x10001854, 8)` | `(unique, 0x10001488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x780a4c` | **PTRSUB** | `(unique, 0x10001b2a, 8)` | `(unique, 0x10001854, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x780a4c` | **INT_ADD** | `(unique, 0x10001e6e, 8)` | `(unique, 0x10001e66, 8), (register, 0x40a0, 8)` | Integer addition |
| 1653 | `0x780a4c` | **CAST** | `(unique, 0x10001e66, 8)` | `(unique, 0x10001b2a, 8)` | Type cast without changing bit representation |
| 1654 | `0x780a4c` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10001e6e, 8)` | Type cast without changing bit representation |
| 1655 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x780a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x780a50` | **MULTIEQUAL** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (ram, 0x98cf38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x780a50` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x780a54` | **PTRSUB** | `(unique, 0x10000cec, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x780a54` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000cec, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1689 | `0x780a58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1690 | `0x780a5c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1691 | `0x780a60` | **CBRANCH** | `` | `(ram, 0x780a98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1692 | `0x780a68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1693 | `0x780a74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3eb33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1694 | `0x780a74` | **CBRANCH** | `` | `(ram, 0x780a98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1695 | `0x780a78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d04, 8)` | Load value from memory address |
| 1696 | `0x780a78` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1697 | `0x780a78` | **PTRADD** | `(unique, 0x10001e76, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1698 | `0x780a78` | **PTRSUB** | `(unique, 0x10000d04, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x780a78` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1700 | `0x780a78` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001e76, 8)` | Type cast without changing bit representation |
| 1701 | `0x780a80` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1702 | `0x780a84` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 1703 | `0x780a88` | **PTRSUB** | `(unique, 0x100014b0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1704 | `0x780a88` | **PTRSUB** | `(unique, 0x10001864, 8)` | `(unique, 0x100014b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1705 | `0x780a88` | **PTRSUB** | `(unique, 0x10001b42, 8)` | `(unique, 0x10001864, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1706 | `0x780a88` | **INT_ADD** | `(unique, 0x10001e86, 8)` | `(unique, 0x10001e7e, 8), (register, 0x40a0, 8)` | Integer addition |
| 1707 | `0x780a88` | **CAST** | `(unique, 0x10001e7e, 8)` | `(unique, 0x10001b42, 8)` | Type cast without changing bit representation |
| 1708 | `0x780a88` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001e86, 8)` | Type cast without changing bit representation |
| 1709 | `0x780a8c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 1710 | `0x780a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1711 | `0x780a90` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x780a90` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x780a90` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x780a90` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x780a90` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x780a90` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x780a90` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x780a90` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x780a90` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x780a90` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x780a90` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x780a90` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x780a90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x780a90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x780a90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x780a90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x780a90` | **PTRSUB** | `(unique, 0x10000d34, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x780a90` | **PTRSUB** | `(unique, 0x100014c0, 8)` | `(unique, 0x10000d34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x780a90` | **PTRSUB** | `(unique, 0x10001874, 8)` | `(unique, 0x100014c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x780a90` | **INT_ADD** | `(unique, 0x10001e96, 8)` | `(unique, 0x10001e8e, 8), (register, 0x40a0, 8)` | Integer addition |
| 1731 | `0x780a90` | **CAST** | `(unique, 0x10001e8e, 8)` | `(unique, 0x10001874, 8)` | Type cast without changing bit representation |
| 1732 | `0x780a90` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10001e96, 8)` | Type cast without changing bit representation |
| 1733 | `0x780a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1734 | `0x780a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1735 | `0x780a94` | **INDIRECT** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x780a94` | **INDIRECT** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x780a94` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x780a94` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x780a94` | **PTRSUB** | `(unique, 0x100014e0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1740 | `0x780a94` | **PTRSUB** | `(unique, 0x10001884, 8)` | `(unique, 0x100014e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1741 | `0x780a94` | **PTRSUB** | `(unique, 0x10001b5a, 8)` | `(unique, 0x10001884, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1742 | `0x780a94` | **INT_ADD** | `(unique, 0x10001ea6, 8)` | `(unique, 0x10001e9e, 8), (register, 0x40a0, 8)` | Integer addition |
| 1743 | `0x780a94` | **CAST** | `(unique, 0x10001e9e, 8)` | `(unique, 0x10001b5a, 8)` | Type cast without changing bit representation |
| 1744 | `0x780a94` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001ea6, 8)` | Type cast without changing bit representation |
| 1745 | `0x780a98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8)` | Integer addition |
| 1746 | `0x780a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x780a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x780a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x780a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x780a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x780a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x780a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x780a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x780a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x780a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x780a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x780a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x780a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x780a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x780a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x780a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x780a98` | **MULTIEQUAL** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (ram, 0x98cf38, 4), (ram, 0x98cf38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x780a98` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x780a9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 1765 | `0x780aa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 1766 | `0x780aa4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1767 | `0x780aa8` | **CBRANCH** | `` | `(ram, 0x7809ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1768 | `0x780aac` | **COPY** | `(unique, 0x10001cdd, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1769 | `0x780ab4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1770 | `0x780ab4` | **PTRSUB** | `(unique, 0x10000d54, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x780ab4` | **PTRSUB** | `(unique, 0x100014f0, 8)` | `(unique, 0x10000d54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x780ab4` | **PTRSUB** | `(unique, 0x10001894, 8)` | `(unique, 0x100014f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x780ab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001894, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x780abc` | **INT_RIGHT** | `(unique, 0x100004b5, 1)` | `(unique, 0x10001f12, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1775 | `0x780abc` | **CAST** | `(unique, 0x10001f12, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1776 | `0x780ac4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100004b5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1777 | `0x780ac4` | **CBRANCH** | `` | `(ram, 0x780af0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1778 | `0x780ac4` | **COPY** | `(unique, 0x10001d29, 4)` | `(ram, 0x98cf38, 4)` | Direct copy/assignment of a value |
| 1779 | `0x780ac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100004b5, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 1780 | `0x780ad0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1781 | `0x780ad8` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 1782 | `0x780ad8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000057c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1783 | `0x780ad8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f13, 8)` | Load value from memory address |
| 1784 | `0x780ad8` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(const, 0x0, 8), (const, 0x861340, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x780ad8` | **CAST** | `(unique, 0x10001f13, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 1786 | `0x780adc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0x98cf38, 4), (ram, 0x98cf38, 4)` | Floating-point addition |
| 1787 | `0x780ae0` | **CBRANCH** | `` | `(ram, 0x780ae4, 1), (unique, 0x1000055d, 1)` | Conditional branch based on boolean condition |
| 1788 | `0x780ae0` | **BOOL_NEGATE** | `(unique, 0x1000055d, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 1789 | `0x780ae0` | **COPY** | `(unique, 0x10001d19, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1790 | `0x780ae4` | **MULTIEQUAL** | `(unique, 0x1000045c, 4)` | `(unique, 0x10001d29, 4), (unique, 0x10001d19, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x780ae4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 1792 | `0x780ae8` | **CBRANCH** | `` | `(ram, 0x780b00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1793 | `0x780ae8` | **COPY** | `(unique, 0x10001d0d, 4)` | `(unique, 0x1000045c, 4)` | Direct copy/assignment of a value |
| 1794 | `0x780af8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ca3d70a, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 1795 | `0x780afc` | **CBRANCH** | `` | `(ram, 0x780c38, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1796 | `0x780b00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1797 | `0x780b00` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10001d0d, 4), (unique, 0x10001d29, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x780b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x780b04` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1800 | `0x780b08` | **CBRANCH** | `` | `(ram, 0x780b2c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1801 | `0x780b0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1802 | `0x780b0c` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x780b0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d6c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1804 | `0x780b10` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1805 | `0x780b14` | **CBRANCH** | `` | `(ram, 0x780b2c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1806 | `0x780b18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1807 | `0x780b18` | **PTRSUB** | `(unique, 0x10000d7c, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1808 | `0x780b18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d7c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1809 | `0x780b1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1810 | `0x780b20` | **CBRANCH** | `` | `(ram, 0x780b60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1811 | `0x780b2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1812 | `0x780b2c` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x780b2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d8c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1814 | `0x780b30` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x780b30` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 1816 | `0x780b34` | **CBRANCH** | `` | `(ram, 0x780c38, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1817 | `0x780b38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1818 | `0x780b38` | **PTRSUB** | `(unique, 0x10000d9c, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1819 | `0x780b38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d9c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1820 | `0x780b3c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 1821 | `0x780b40` | **CBRANCH** | `` | `(ram, 0x780c38, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1822 | `0x780b44` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1823 | `0x780b48` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1824 | `0x780b4c` | **CBRANCH** | `` | `(ram, 0x780b70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1825 | `0x780b50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1826 | `0x780b50` | **PTRSUB** | `(unique, 0x10000dac, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x780b50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000dac, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1828 | `0x780b54` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1829 | `0x780b58` | **CBRANCH** | `` | `(ram, 0x780b70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1830 | `0x780b60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1831 | `0x780b60` | **PTRSUB** | `(unique, 0x10000dbc, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x780b60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000dbc, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1833 | `0x780b64` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1834 | `0x780b68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1835 | `0x780b6c` | **CBRANCH** | `` | `(ram, 0x780b30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1836 | `0x780b70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1837 | `0x780b70` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x780b70` | **PTRSUB** | `(unique, 0x10000dcc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x780b70` | **PTRSUB** | `(unique, 0x10001530, 8)` | `(unique, 0x10000dcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x780b70` | **PTRSUB** | `(unique, 0x100018a4, 8)` | `(unique, 0x10001530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x780b70` | **PTRSUB** | `(unique, 0x10001b72, 8)` | `(unique, 0x100018a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x780b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b72, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x780b78` | **PTRSUB** | `(unique, 0x10001f1b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x780b78` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001f1b, 8)` | Type cast without changing bit representation |
| 1845 | `0x780b7c` | **PIECE** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)` | Concatenate two values into a larger one |
| 1846 | `0x780b7c` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1847 | `0x780b7c` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1848 | `0x780b80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1849 | `0x780b84` | **SUBPIECE** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1850 | `0x780b84` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1851 | `0x780b88` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10001f23, 8), (unique, 0x23700, 8)` | Direct function call |
| 1852 | `0x780b88` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1853 | `0x780b88` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1854 | `0x780b88` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1855 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x780b88` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x780b88` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x780b88` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x780b88` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x780b88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x780b88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x780b88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x780b88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x780b88` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x780b88` | **INDIRECT** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x780b88` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x780b88` | **CAST** | `(unique, 0x10001f23, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1889 | `0x780b8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1890 | `0x780b8c` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1891 | `0x780b8c` | **PTRSUB** | `(unique, 0x10001540, 8)` | `(unique, 0x10000dec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1892 | `0x780b8c` | **PTRSUB** | `(unique, 0x100018b4, 8)` | `(unique, 0x10001540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1893 | `0x780b8c` | **PTRSUB** | `(unique, 0x10001b82, 8)` | `(unique, 0x100018b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x780b8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b82, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1895 | `0x780b98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dfc, 8)` | Load value from memory address |
| 1896 | `0x780b98` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1897 | `0x780b98` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1898 | `0x780b98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1899 | `0x780b9c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1900 | `0x780b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1901 | `0x780ba0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1902 | `0x780ba4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1903 | `0x780ba4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1904 | `0x780ba8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1905 | `0x780ba8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1906 | `0x780bac` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1907 | `0x780bb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point less-than |
| 1908 | `0x780bb4` | **CBRANCH** | `` | `(ram, 0x780c38, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1909 | `0x780bbc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1910 | `0x780bbc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1911 | `0x780bbc` | **PTRSUB** | `(unique, 0x10000e14, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x780bbc` | **PTRSUB** | `(unique, 0x10001550, 8)` | `(unique, 0x10000e14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x780bbc` | **PTRSUB** | `(unique, 0x100018c4, 8)` | `(unique, 0x10001550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1914 | `0x780bbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100018c4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1915 | `0x780bc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1916 | `0x780bc4` | **PTRSUB** | `(unique, 0x10000e24, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x780bc4` | **PTRSUB** | `(unique, 0x10001560, 8)` | `(unique, 0x10000e24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x780bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001560, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x780bc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1920 | `0x780bc8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1921 | `0x780bc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1922 | `0x780bc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1923 | `0x780bcc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1924 | `0x780bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1925 | `0x780bd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1926 | `0x780bd0` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x780bd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000584, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1928 | `0x780bd4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1929 | `0x780bd8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1930 | `0x780bdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1931 | `0x780be0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1932 | `0x780be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1933 | `0x780be4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1934 | `0x780be8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1935 | `0x780bf0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100018dc, 8)` | Load value from memory address |
| 1936 | `0x780bf0` | **PTRSUB** | `(unique, 0x10001578, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1937 | `0x780bf0` | **PTRSUB** | `(unique, 0x10001588, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1938 | `0x780bf0` | **PTRSUB** | `(unique, 0x100018dc, 8)` | `(unique, 0x10001588, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1939 | `0x780bf0` | **PTRSUB** | `(unique, 0x100018e4, 8)` | `(unique, 0x10001578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x780bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018e4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1941 | `0x780bf4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 1942 | `0x780bf8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 1943 | `0x780bfc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 1944 | `0x780c00` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10001f2b, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 1945 | `0x780c00` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1946 | `0x780c00` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1947 | `0x780c00` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 1948 | `0x780c00` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 1949 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x780c00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x780c00` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x780c00` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x780c00` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x780c00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x780c00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x780c00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x780c00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x780c00` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x780c00` | **INDIRECT** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x780c00` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x780c00` | **CAST** | `(unique, 0x10001f2b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1983 | `0x780c04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1984 | `0x780c04` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x780c04` | **PTRSUB** | `(unique, 0x10001590, 8)` | `(unique, 0x10000e54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1986 | `0x780c04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001590, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1987 | `0x780c08` | **PIECE** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)` | Concatenate two values into a larger one |
| 1988 | `0x780c08` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1989 | `0x780c08` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1990 | `0x780c0c` | **PIECE** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3f800000, 4)` | Concatenate two values into a larger one |
| 1991 | `0x780c10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1992 | `0x780c10` | **PTRSUB** | `(unique, 0x10000e64, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x780c10` | **PTRSUB** | `(unique, 0x100015a0, 8)` | `(unique, 0x10000e64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1994 | `0x780c10` | **PTRSUB** | `(unique, 0x100018fc, 8)` | `(unique, 0x100015a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1995 | `0x780c10` | **PTRSUB** | `(unique, 0x10001ba2, 8)` | `(unique, 0x100018fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1996 | `0x780c10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ba2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1997 | `0x780c14` | **PTRSUB** | `(unique, 0x10001f33, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 1998 | `0x780c14` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001f33, 8)` | Type cast without changing bit representation |
| 1999 | `0x780c18` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2000 | `0x780c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x780c20` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10001f3b, 8)` | Direct function call |
| 2002 | `0x780c20` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2003 | `0x780c20` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2004 | `0x780c20` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2005 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x780c20` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x780c20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x780c20` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x780c20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x780c20` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x780c20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x780c20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x780c20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x780c20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x780c20` | **INDIRECT** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x780c20` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x780c20` | **CAST** | `(unique, 0x10001f3b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2038 | `0x780c24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2039 | `0x780c28` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2040 | `0x780c2c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2041 | `0x780c34` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10001f43, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 2042 | `0x780c34` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2043 | `0x780c34` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2044 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x780c34` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x780c34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x780c34` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x780c34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x780c34` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x780c34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x780c34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x780c34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x780c34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x780c34` | **INDIRECT** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x780c34` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x780c34` | **CAST** | `(unique, 0x10001f43, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2077 | `0x780c38` | **MULTIEQUAL** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4), (ram, 0x98cf38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x780c38` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x780c64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2080 | `0x780c64` | **COPY** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4)` | Direct copy/assignment of a value |
| 2081 | `0x780c64` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 2082 | `0x780c64` | **COPY** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4)` | Direct copy/assignment of a value |
| 2083 | `0x780c64` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 2084 | `0x780c64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2085 | `0x780c64` | **COPY** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4)` | Direct copy/assignment of a value |
| 2086 | `0x780c64` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 2087 | `0x780c64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2088 | `0x780c64` | **COPY** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4)` | Direct copy/assignment of a value |
| 2089 | `0x780c64` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 2090 | `0x780c64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2091 | `0x780c64` | **COPY** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4)` | Direct copy/assignment of a value |
| 2092 | `0x780c64` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 2093 | `0x780c64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2094 | `0x780c64` | **COPY** | `(ram, 0x98cf38, 4)` | `(ram, 0x98cf38, 4)` | Direct copy/assignment of a value |
| 2095 | `0x780c64` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 2096 | `0x780c64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ABS | Floating-point absolute value |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_MULT | Integer multiplication |
| INT_XOR | Bitwise exclusive OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1334 | 4481 | 3147 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 1334 | 12625 | 11291 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 1085 | 4481 | 3396 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 1852 | 12220 | 10368 |
| pCVar12 | (unique, 0x23700, 8) | ? | — | 12301 | 12434 | 133 |
| pCVar12 | (unique, 0x23700, 8) | ? | — | 12304 | 12434 | 130 |
| pCVar12 | (unique, 0x23700, 8) | ? | — | 4469 | 12218 | 7749 |
| pCVar12 | (unique, 0x23700, 8) | ? | — | 4469 | 12219 | 7750 |
| pCVar12 | (unique, 0x10000f24, 8) | ? | — | 1068 | 12434 | 11366 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 1984 | 12241 | 10257 |
| ptVar11 | (register, 0x4048, 8) | ? | — | 904 | 12317 | 11413 |
| iVar10 | (unique, 0x3c500, 4) | ? | — | 3302 | 7850 | 4548 |
| iVar10 | (unique, 0x3c500, 4) | ? | — | 326 | 3302 | 2976 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 2066 | 7850 | 5784 |
| iVar10 | (register, 0x4048, 4) | ? | — | 3302 | 7839 | 4537 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 1819 | 7850 | 6031 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 433 | 12300 | 11867 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 201 | 12924 | 12723 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 2059 | 4162 | 2103 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 2320 | 12406 | 10086 |
| iVar8 | (unique, 0x49a00, 4) | ? | — | 2658 | 8037 | 5379 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1922 | 8037 | 6115 |
| iVar8 | (register, 0x4040, 4) | ? | — | 8037 | 8038 | 1 |
| iVar8 | (register, 0x4040, 4) | ? | — | 8038 | 8040 | 2 |
| iVar8 | (register, 0x4040, 4) | ? | — | 8038 | 8039 | 1 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 906 | 1020 | 114 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 1361 | 7860 | 6499 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 1493 | 7860 | 6367 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 1608 | 7861 | 6253 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 1713 | 7862 | 6149 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1741 | 7862 | 6121 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1636 | 7862 | 6226 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1528 | 7861 | 6333 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1838 | 12199 | 10361 |
| vecColNormal | (unique, 0x10000b34, 8) | ? | — | 12432 | 13057 | 625 |
| vecColNormal | (unique, 0x10000f14, 8) | ? | — | 2765 | 12432 | 9667 |
| vecColNormal | (unique, 0x10001d1d, 8) | ? | — | 12432 | 12977 | 545 |
| bVar5 | (unique, 0x100004b5, 1) | ? | — | 2082 | 8400 | 6318 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 3300 | 12262 | 8962 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 3298 | 12275 | 8977 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 3295 | 12288 | 8993 |
| pCVar4 | (unique, 0x10001c91, 8) | ? | — | 3295 | 12949 | 9654 |
| pCVar4 | (unique, 0x10001c99, 8) | ? | — | 3295 | 12950 | 9655 |
| pCVar4 | (unique, 0x10001ca1, 8) | ? | — | 3298 | 12951 | 9653 |
| pCVar4 | (unique, 0x10001ca9, 8) | ? | — | 3298 | 12952 | 9654 |
| pCVar4 | (unique, 0x10001cb1, 8) | ? | — | 3300 | 12953 | 9653 |
| pCVar4 | (unique, 0x10001cb9, 8) | ? | — | 3300 | 12954 | 9654 |
| pRVar3 | (unique, 0x24100, 8) | ? | — | 1174 | 13011 | 11837 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 12221 | 12229 | 8 |
| vecOffset | (unique, 0x23700, 8) | ? | — | 12302 | 12435 | 133 |
| vecOffset | (unique, 0x23700, 8) | ? | — | 12305 | 12435 | 130 |
| vecOffset | (unique, 0x10000f2c, 8) | ? | — | 1068 | 12435 | 11367 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 12870 | 12953 | 83 |
| uStack_b8 | (unique, 0x10000fbd, 8) | ? | — | 10756 | 12799 | 2043 |
| uStack_b8 | (unique, 0x10001985, 8) | ? | — | 10804 | 12799 | 1995 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2927 | 10795 | 7868 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10760 | 10799 | 39 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10761 | 10799 | 38 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10761 | 10798 | 37 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10762 | 10798 | 36 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10762 | 10797 | 35 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10763 | 10797 | 34 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10763 | 10796 | 33 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10764 | 10796 | 32 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10764 | 10794 | 30 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10753 | 10793 | 40 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10755 | 10793 | 38 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10792 | 10793 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10777 | 10792 | 15 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10777 | 10778 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10778 | 10779 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10765 | 10779 | 14 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10765 | 10780 | 15 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10780 | 10781 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10781 | 10782 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10782 | 10783 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10783 | 10794 | 11 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10766 | 10795 | 29 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10746 | 12466 | 1720 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10757 | 12799 | 2042 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10756 | 12799 | 2043 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10758 | 10804 | 46 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10758 | 10770 | 12 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10770 | 10771 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10771 | 10772 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10759 | 10805 | 46 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10759 | 10773 | 14 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10773 | 10774 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10774 | 10775 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10775 | 10805 | 30 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10776 | 10805 | 29 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10776 | 10800 | 24 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10760 | 10804 | 44 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10766 | 10767 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10767 | 10768 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10768 | 10769 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10769 | 10769 | 0 |
| uStack_158 | (unique, 0x10000fad, 8) | ? | — | 9434 | 12773 | 3339 |
| uStack_158 | (unique, 0x10001915, 8) | ? | — | 9482 | 12773 | 3291 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9473 | 9473 | 0 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9438 | 9477 | 39 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9439 | 9477 | 38 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9439 | 9476 | 37 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9440 | 9476 | 36 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9440 | 9475 | 35 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9441 | 9475 | 34 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9441 | 9474 | 33 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9442 | 9474 | 32 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9442 | 9442 | 0 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 2911 | 9472 | 6561 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 2914 | 9472 | 6558 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9470 | 9472 | 2 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9443 | 9470 | 27 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9443 | 9471 | 28 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9430 | 9473 | 43 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9473 | 12464 | 2991 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9435 | 12773 | 3338 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9434 | 12773 | 3339 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9436 | 9482 | 46 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9436 | 9483 | 47 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9437 | 9483 | 46 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9438 | 9483 | 45 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9433 | 9446 | 13 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9446 | 9447 | 1 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 9447 | 9447 | 0 |
| local_160 | (unique, 0x10000fa5, 8) | ? | — | 9379 | 12772 | 3393 |
| local_160 | (unique, 0x1000190d, 8) | ? | — | 9427 | 12772 | 3345 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9418 | 9418 | 0 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9383 | 9422 | 39 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9384 | 9422 | 38 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9384 | 9421 | 37 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9385 | 9421 | 36 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9385 | 9420 | 35 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9386 | 9420 | 34 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9386 | 9419 | 33 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9387 | 9419 | 32 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9387 | 9387 | 0 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9416 | 12928 | 3512 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9417 | 12931 | 3514 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9415 | 9417 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9388 | 9415 | 27 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9388 | 9416 | 28 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9416 | 9418 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9418 | 12463 | 3045 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9380 | 12772 | 3392 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9379 | 12772 | 3393 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9381 | 9427 | 46 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9381 | 9428 | 47 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9382 | 9428 | 46 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9383 | 9428 | 45 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9389 | 12935 | 3546 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9389 | 9390 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9390 | 9390 | 0 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9391 | 12938 | 3547 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9391 | 9392 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 9392 | 9392 | 0 |
| local_150 | (unique, 0x10000f51, 4) | ? | — | 9485 | 12774 | 3289 |
| local_150 | (unique, 0x1000191d, 4) | ? | — | 9532 | 12774 | 3242 |
| local_150 | (register, 0x5060, 4) | ? | — | 500 | 8082 | 7582 |
| local_150 | (register, 0x5060, 4) | ? | — | 5554 | 8082 | 2528 |
| local_150 | (register, 0x5060, 4) | ? | — | 478 | 8082 | 7604 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9489 | 9527 | 38 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9490 | 9527 | 37 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9490 | 9526 | 36 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9491 | 9526 | 35 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9491 | 9525 | 34 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9492 | 9525 | 33 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9492 | 9524 | 32 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9493 | 9524 | 31 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9493 | 9522 | 29 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9506 | 9521 | 15 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9494 | 9506 | 12 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9494 | 9509 | 15 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9509 | 9522 | 13 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9495 | 9522 | 27 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 500 | 12442 | 11942 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9486 | 12774 | 3288 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9485 | 12774 | 3289 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9487 | 9532 | 45 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9487 | 9533 | 46 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9488 | 9533 | 45 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9489 | 9533 | 44 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9495 | 9496 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9496 | 9497 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9497 | 9498 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9498 | 9498 | 0 |
| local_138 | (unique, 0x10000f81, 4) | ? | — | 9785 | 12780 | 2995 |
| local_138 | (unique, 0x10001935, 4) | ? | — | 9832 | 12780 | 2948 |
| local_138 | (register, 0x5060, 4) | ? | — | 746 | 8104 | 7358 |
| local_138 | (register, 0x5060, 4) | ? | — | 5560 | 8104 | 2544 |
| local_138 | (register, 0x5060, 4) | ? | — | 728 | 8104 | 7376 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9789 | 9827 | 38 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9790 | 9827 | 37 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9790 | 9826 | 36 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9791 | 9826 | 35 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9791 | 9825 | 34 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9792 | 9825 | 33 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9792 | 9824 | 32 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9793 | 9824 | 31 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9793 | 9822 | 29 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9806 | 9821 | 15 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9806 | 9807 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9807 | 9808 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9794 | 9808 | 14 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9794 | 9809 | 15 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9809 | 9810 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9810 | 9811 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9811 | 9822 | 11 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9795 | 9822 | 27 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 746 | 12454 | 11708 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9786 | 12780 | 2994 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9785 | 12780 | 2995 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9787 | 9832 | 45 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9787 | 9833 | 46 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9788 | 9833 | 45 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9789 | 9833 | 44 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9795 | 9796 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9796 | 9797 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9797 | 9798 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9798 | 9798 | 0 |
| local_144 | (unique, 0x10000f69, 4) | ? | — | 9635 | 12777 | 3142 |
| local_144 | (unique, 0x10001929, 4) | ? | — | 9682 | 12777 | 3095 |
| local_144 | (register, 0x5080, 4) | ? | — | 630 | 5791 | 5161 |
| local_144 | (register, 0x5080, 4) | ? | — | 512 | 5791 | 5279 |
| local_144 | (register, 0x5080, 4) | ? | — | 608 | 5791 | 5183 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9639 | 9677 | 38 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9640 | 9677 | 37 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9640 | 9676 | 36 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9641 | 9676 | 35 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9641 | 9675 | 34 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9642 | 9675 | 33 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9642 | 9674 | 32 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9643 | 9674 | 31 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9643 | 9672 | 29 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9656 | 9671 | 15 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9656 | 9657 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9657 | 9658 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9644 | 9658 | 14 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9644 | 9659 | 15 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9659 | 9660 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9660 | 9661 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9661 | 9672 | 11 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9645 | 9672 | 27 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 630 | 12448 | 11818 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9636 | 12777 | 3141 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9635 | 12777 | 3142 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9637 | 9682 | 45 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9637 | 9683 | 46 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9638 | 9683 | 45 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9639 | 9683 | 44 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9645 | 9646 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9646 | 9647 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9647 | 9648 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9648 | 9648 | 0 |
| local_120 | (unique, 0x10000f45, 4) | ? | — | 10085 | 12786 | 2701 |
| local_120 | (unique, 0x1000194d, 4) | ? | — | 10132 | 12786 | 2654 |
| local_120 | (register, 0x5040, 4) | ? | — | 390 | 634 | 244 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10089 | 10127 | 38 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10090 | 10127 | 37 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10090 | 10126 | 36 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10091 | 10126 | 35 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10091 | 10125 | 34 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10092 | 10125 | 33 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10092 | 10124 | 32 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10093 | 10124 | 31 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10093 | 10122 | 29 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10106 | 10121 | 15 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10106 | 10107 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10107 | 10108 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10094 | 10108 | 14 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10094 | 10109 | 15 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10109 | 10110 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10110 | 10111 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10111 | 10122 | 11 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10095 | 10122 | 27 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 412 | 12439 | 12027 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10086 | 12786 | 2700 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10085 | 12786 | 2701 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10087 | 10132 | 45 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10087 | 10133 | 46 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10088 | 10133 | 45 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10105 | 10133 | 28 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10105 | 10128 | 23 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10089 | 10132 | 43 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10095 | 10096 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10096 | 10097 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10097 | 10098 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 10098 | 10098 | 0 |
| local_12c | (unique, 0x10000f99, 4) | ? | — | 10035 | 12785 | 2750 |
| local_12c | (unique, 0x10001949, 4) | ? | — | 10082 | 12785 | 2703 |
| local_12c | (register, 0x5000, 4) | ? | — | 858 | 8151 | 7293 |
| local_12c | (register, 0x5000, 4) | ? | — | 4655 | 8151 | 3496 |
| local_12c | (register, 0x5000, 4) | ? | — | 852 | 8151 | 7299 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10039 | 10077 | 38 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10040 | 10077 | 37 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10040 | 10076 | 36 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10041 | 10076 | 35 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10041 | 10075 | 34 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10042 | 10075 | 33 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10042 | 10074 | 32 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10043 | 10074 | 31 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10043 | 10072 | 29 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10056 | 10071 | 15 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10056 | 10057 | 1 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10057 | 10058 | 1 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10044 | 10058 | 14 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10044 | 10059 | 15 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10059 | 10060 | 1 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10060 | 10061 | 1 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10061 | 10072 | 11 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10045 | 10072 | 27 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 858 | 12460 | 11602 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10036 | 12785 | 2749 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10035 | 12785 | 2750 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10037 | 10082 | 45 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10037 | 10083 | 46 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10038 | 10083 | 45 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10039 | 10083 | 44 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10045 | 10046 | 1 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10046 | 10047 | 1 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10047 | 10048 | 1 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | ? | — | 10048 | 10048 | 0 |
| local_114 | (unique, 0x10000f5d, 4) | ? | — | 10235 | 12789 | 2554 |
| local_114 | (unique, 0x10001959, 4) | ? | — | 10282 | 12789 | 2507 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10239 | 10277 | 38 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10240 | 10277 | 37 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10240 | 10276 | 36 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10241 | 10276 | 35 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10241 | 10275 | 34 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10242 | 10275 | 33 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10242 | 10274 | 32 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10243 | 10274 | 31 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10243 | 10272 | 29 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10256 | 10271 | 15 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10256 | 10257 | 1 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10257 | 10258 | 1 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10244 | 10258 | 14 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10244 | 10259 | 15 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10259 | 10260 | 1 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10260 | 10261 | 1 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10261 | 10272 | 11 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10245 | 10272 | 27 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 542 | 12445 | 11903 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10236 | 12789 | 2553 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10235 | 12789 | 2554 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10237 | 10282 | 45 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10237 | 10283 | 46 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10238 | 10283 | 45 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10255 | 10283 | 28 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10255 | 10278 | 23 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10239 | 10282 | 43 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10245 | 10246 | 1 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10246 | 10247 | 1 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10247 | 10248 | 1 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 10248 | 10248 | 0 |
| local_fc | (unique, 0x10000f8d, 4) | ? | — | 10585 | 12796 | 2211 |
| local_fc | (unique, 0x10001975, 4) | ? | — | 10632 | 12796 | 2164 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10589 | 10627 | 38 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10590 | 10627 | 37 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10590 | 10626 | 36 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10591 | 10626 | 35 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10591 | 10625 | 34 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10592 | 10625 | 33 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10592 | 10624 | 32 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10593 | 10624 | 31 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10593 | 10622 | 29 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10606 | 10621 | 15 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10606 | 10607 | 1 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10607 | 10608 | 1 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10594 | 10608 | 14 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10594 | 10609 | 15 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10609 | 10610 | 1 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10610 | 10611 | 1 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10611 | 10622 | 11 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10595 | 10622 | 27 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 793 | 12457 | 11664 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10586 | 12796 | 2210 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10585 | 12796 | 2211 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10587 | 10632 | 45 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10587 | 10633 | 46 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10588 | 10633 | 45 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10605 | 10633 | 28 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10605 | 10628 | 23 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10589 | 10632 | 43 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10595 | 10596 | 1 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10596 | 10597 | 1 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10597 | 10598 | 1 |
| local_fc | (stack, 0xffffffffffffff08, 4) | ? | — | 10598 | 10598 | 0 |
| local_108 | (unique, 0x10000f71, 4) | ? | — | 10385 | 12792 | 2407 |
| local_108 | (unique, 0x10001965, 4) | ? | — | 10432 | 12792 | 2360 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10389 | 10427 | 38 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10390 | 10427 | 37 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10390 | 10426 | 36 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10391 | 10426 | 35 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10391 | 10425 | 34 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10392 | 10425 | 33 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10392 | 10424 | 32 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10393 | 10424 | 31 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10393 | 10422 | 29 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10406 | 10421 | 15 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10406 | 10407 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10407 | 10408 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10394 | 10408 | 14 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10394 | 10409 | 15 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10409 | 10410 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10410 | 10411 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10411 | 10422 | 11 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10395 | 10422 | 27 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 634 | 12450 | 11816 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10386 | 12792 | 2406 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10385 | 12792 | 2407 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10387 | 10432 | 45 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10387 | 10433 | 46 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10388 | 10433 | 45 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10405 | 10433 | 28 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10405 | 10428 | 23 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10389 | 10432 | 43 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10395 | 10396 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10396 | 10397 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10397 | 10398 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 10398 | 10398 | 0 |
| local_a8 | (unique, 0x10000fcd, 8) | ? | — | 10861 | 12801 | 1940 |
| local_a8 | (unique, 0x10001995, 8) | ? | — | 10908 | 12801 | 1893 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 105 | 10899 | 10794 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10865 | 10903 | 38 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10866 | 10903 | 37 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10866 | 10902 | 36 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10859 | 10902 | 43 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10867 | 10901 | 34 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10860 | 10901 | 41 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10868 | 10900 | 32 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10869 | 10900 | 31 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10869 | 10898 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10882 | 10897 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10882 | 10883 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10883 | 10884 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10870 | 10884 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10870 | 10885 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10885 | 10886 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10886 | 10887 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10887 | 10898 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10871 | 10899 | 28 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10899 | 12468 | 1569 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10862 | 12801 | 1939 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10861 | 12801 | 1940 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10863 | 10908 | 45 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10863 | 10875 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10875 | 10876 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10876 | 10877 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10864 | 10909 | 45 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10864 | 10878 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10878 | 10879 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10879 | 10880 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10880 | 10909 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10881 | 10909 | 28 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10881 | 10904 | 23 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10865 | 10908 | 43 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10871 | 10872 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10872 | 10873 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10873 | 10874 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 10874 | 10874 | 0 |
| local_c0 | (unique, 0x10000fb5, 8) | ? | — | 10695 | 12798 | 2103 |
| local_c0 | (unique, 0x1000197d, 8) | ? | — | 10743 | 12798 | 2055 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2928 | 10734 | 7806 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10699 | 10738 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10700 | 10738 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10700 | 10737 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10701 | 10737 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10701 | 10736 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10702 | 10736 | 34 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10702 | 10735 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10703 | 10735 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10703 | 10733 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10692 | 10732 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10694 | 10732 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10731 | 10732 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10716 | 10731 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10716 | 10717 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10717 | 10718 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10704 | 10718 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10704 | 10719 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10719 | 10720 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10720 | 10721 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10721 | 10722 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10722 | 10733 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7697 | 10734 | 3037 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10686 | 12465 | 1779 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10696 | 12798 | 2102 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10695 | 12798 | 2103 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10697 | 10743 | 46 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10697 | 10709 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10709 | 10710 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10710 | 10711 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10698 | 10744 | 46 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10698 | 10712 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10712 | 10713 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10713 | 10714 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10714 | 10744 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10715 | 10744 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10715 | 10739 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar14 | (register, 0x40a8, 8) | 0x7809ec | PTRADD@0x780a14, PTRADD@0x780a54, INT_ADD@0x780a9c |
| pCVar12 | (unique, 0x10000f24, 8) | 0x7808d4 | CALL@0x7809ac, CALL@0x7809d0, PTRADD@0x7808e4 |
| pCVar12 | (register, 0x40a0, 8) | 0x7806b8 | PTRSUB@0x7806e8, PTRSUB@0x7806e8, PTRSUB@0x7806ec, CALL@0x7806f4, PTRSUB@0x7806f8, PTRS... |
| iVar10 | (unique, 0x3c500, 4) | 0x780484 | MULTIEQUAL@0x780740 |
| iVar10 | (register, 0x40a0, 4) | 0x780740 | INT_SLESS@0x780608, INT_EQUAL@0x780630, INT_NOTEQUAL@0x78063c, INT_SLESS@0x780730, INT_... |
| pCVar9 | (register, 0x4040, 8) | 0x780740 | PTRSUB@0x780740, PTRSUB@0x780740, PTRSUB@0x780744, PTRSUB@0x780774, INT_NOTEQUAL@0x7807... |
| iVar8 | (register, 0x4040, 4) | 0x7806b8 | INT_SEXT@0x7806c0 |
| iVar8 | (register, 0x4040, 4) | 0x780694 | MULTIEQUAL@0x7806b8 |
| uVar7 | (register, 0x4040, 4) | 0x7805c0 | INT_AND@0x7805cc |
| uVar7 | (register, 0x4040, 4) | 0x780570 | INT_AND@0x78057c, MULTIEQUAL@0x7805c0, MULTIEQUAL@0x7805c0 |
| uVar7 | (register, 0x4040, 4) | 0x780518 | INT_AND@0x780528, MULTIEQUAL@0x780570, MULTIEQUAL@0x780570 |
| vecColNormal | (unique, 0x10000f14, 8) | 0x7808d4 | CALL@0x7809d0, PTRADD@0x7808f0 |
| pCVar4 | (unique, 0x3b500, 8) | 0x780780 | PTRSUB@0x78078c, PTRSUB@0x78078c, PTRSUB@0x780790 |
| pCVar4 | (unique, 0x3b500, 8) | 0x7807dc | PTRSUB@0x7807e8, PTRSUB@0x7807e8, PTRSUB@0x7807ec |
| pCVar4 | (unique, 0x3b500, 8) | 0x780834 | PTRSUB@0x780840, PTRSUB@0x780840, PTRSUB@0x780844 |
| vecOffset | (unique, 0x10000f2c, 8) | 0x7808d4 | CALL@0x7809ac, CALL@0x7809d0, PTRADD@0x7808e8 |
| uStack_b8 | (unique, 0x10000fbd, 8) | 0x7808d4 | INDIRECT@0x7809ac, INDIRECT@0x7809d0, MULTIEQUAL@0x7809d8 |
| uStack_b8 | (unique, 0x10001985, 8) | 0x7809d8 | MULTIEQUAL@0x7808d4, MULTIEQUAL@0x7809ec |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x780518 | INDIRECT@0x780560, MULTIEQUAL@0x780570, MULTIEQUAL@0x780570 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x780570 | INDIRECT@0x7805b0, MULTIEQUAL@0x7805c0, MULTIEQUAL@0x7805c0 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x7805c0 | INDIRECT@0x780600, MULTIEQUAL@0x780604, MULTIEQUAL@0x780604 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x780604 | INDIRECT@0x78061c, MULTIEQUAL@0x78072c, MULTIEQUAL@0x78072c |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x780694 | MULTIEQUAL@0x7806b8 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x7806b8 | INDIRECT@0x7806e8 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x78072c | MULTIEQUAL@0x780740, INDIRECT@0x780b88 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x780740 | SUBPIECE@0x7807fc, SUBPIECE@0x780860, MULTIEQUAL@0x7808d4 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x7809ec | INDIRECT@0x780a00 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x780a50 | INDIRECT@0x780a90, MULTIEQUAL@0x780a98, MULTIEQUAL@0x780a98 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x780a98 | MULTIEQUAL@0x7809ec, INDIRECT@0x7804fc, MULTIEQUAL@0x780518, MULTIEQUAL@0x780518 |
| uStack_158 | (unique, 0x10000fad, 8) | 0x7808d4 | INDIRECT@0x7809ac, INDIRECT@0x7809d0, MULTIEQUAL@0x7809d8 |
| uStack_158 | (unique, 0x10001915, 8) | 0x7809d8 | MULTIEQUAL@0x7808d4, MULTIEQUAL@0x7809ec |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x780518 | INDIRECT@0x780560, MULTIEQUAL@0x780570, MULTIEQUAL@0x780570 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x780570 | INDIRECT@0x7805b0, MULTIEQUAL@0x7805c0, MULTIEQUAL@0x7805c0 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x7805c0 | INDIRECT@0x780600, MULTIEQUAL@0x780604, MULTIEQUAL@0x780604 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x780604 | INDIRECT@0x78061c, MULTIEQUAL@0x78072c, MULTIEQUAL@0x78072c |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x780694 | MULTIEQUAL@0x7806b8 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x7806b8 | INDIRECT@0x7806f4 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x78072c | MULTIEQUAL@0x780740, SUBPIECE@0x780b84 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x780740 | MULTIEQUAL@0x7808d4 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x7809ec | INDIRECT@0x780a00 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x780a50 | MULTIEQUAL@0x7809ec, INDIRECT@0x7804fc, MULTIEQUAL@0x780518, MULTIEQUAL@0x780518 |
| local_160 | (unique, 0x10000fa5, 8) | 0x7808d4 | INDIRECT@0x7809ac, INDIRECT@0x7809d0, MULTIEQUAL@0x7809d8 |
| local_160 | (unique, 0x1000190d, 8) | 0x7809d8 | MULTIEQUAL@0x7808d4, MULTIEQUAL@0x7809ec |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x780518 | INDIRECT@0x780560, MULTIEQUAL@0x780570, MULTIEQUAL@0x780570 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x780570 | INDIRECT@0x7805b0, MULTIEQUAL@0x7805c0, MULTIEQUAL@0x7805c0 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x7805c0 | INDIRECT@0x780600, MULTIEQUAL@0x780604, MULTIEQUAL@0x780604 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x780604 | INDIRECT@0x78061c, MULTIEQUAL@0x78072c, MULTIEQUAL@0x78072c |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x780694 | MULTIEQUAL@0x7806b8 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x7806b8 | INDIRECT@0x7806f4 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x78072c | MULTIEQUAL@0x780740 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x780740 | MULTIEQUAL@0x7808d4 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x7809ec | INDIRECT@0x780a00 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x780a50 | MULTIEQUAL@0x7809ec, INDIRECT@0x7804fc, MULTIEQUAL@0x780518, MULTIEQUAL@0x780518 |
| local_150 | (unique, 0x10000f51, 4) | 0x7808d4 | INDIRECT@0x7809ac, INDIRECT@0x7809d0, MULTIEQUAL@0x7809d8 |
| local_150 | (unique, 0x1000191d, 4) | 0x7809d8 | MULTIEQUAL@0x7808d4, MULTIEQUAL@0x7809ec |
| local_150 | (register, 0x5060, 4) | 0x7807a0 | COPY@0x7807a4 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x780518 | INDIRECT@0x780560, MULTIEQUAL@0x780570, MULTIEQUAL@0x780570 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x780570 | INDIRECT@0x7805b0, MULTIEQUAL@0x7805c0, MULTIEQUAL@0x7805c0 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x7805c0 | INDIRECT@0x780600, MULTIEQUAL@0x780604, MULTIEQUAL@0x780604 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x780604 | INDIRECT@0x78061c, MULTIEQUAL@0x78072c, MULTIEQUAL@0x78072c |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x7806b8 | INDIRECT@0x7806e8 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x78072c | INDIRECT@0x780b88 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x7809ec | INDIRECT@0x780a00 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x780a50 | MULTIEQUAL@0x7809ec, INDIRECT@0x7804fc, MULTIEQUAL@0x780518, MULTIEQUAL@0x780518 |
| local_138 | (unique, 0x10000f81, 4) | 0x7808d4 | INDIRECT@0x7809ac, INDIRECT@0x7809d0, MULTIEQUAL@0x7809d8 |
| local_138 | (unique, 0x10001935, 4) | 0x7809d8 | MULTIEQUAL@0x7808d4, MULTIEQUAL@0x7809ec |
| local_138 | (register, 0x5060, 4) | 0x780854 | COPY@0x780858 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x780518 | INDIRECT@0x780560, MULTIEQUAL@0x780570, MULTIEQUAL@0x780570 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x780570 | INDIRECT@0x7805b0, MULTIEQUAL@0x7805c0, MULTIEQUAL@0x7805c0 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x7805c0 | INDIRECT@0x780600, MULTIEQUAL@0x780604, MULTIEQUAL@0x780604 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x780604 | INDIRECT@0x78061c, MULTIEQUAL@0x78072c, MULTIEQUAL@0x78072c |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x7806b8 | INDIRECT@0x7806e8 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x78072c | INDIRECT@0x780b88 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x7809ec | INDIRECT@0x780a00 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x780a50 | MULTIEQUAL@0x7809ec, INDIRECT@0x7804fc, MULTIEQUAL@0x780518, MULTIEQUAL@0x780518 |
| local_144 | (unique, 0x10000f69, 4) | 0x7808d4 | INDIRECT@0x7809ac, INDIRECT@0x7809d0, MULTIEQUAL@0x7809d8 |
| local_144 | (unique, 0x10001929, 4) | 0x7809d8 | MULTIEQUAL@0x7808d4, MULTIEQUAL@0x7809ec |
| local_144 | (register, 0x5080, 4) | 0x7807fc | COPY@0x780800 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x780518 | INDIRECT@0x780560, MULTIEQUAL@0x780570, MULTIEQUAL@0x780570 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x780570 | INDIRECT@0x7805b0, MULTIEQUAL@0x7805c0, MULTIEQUAL@0x7805c0 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x7805c0 | INDIRECT@0x780600, MULTIEQUAL@0x780604, MULTIEQUAL@0x780604 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x780604 | INDIRECT@0x78061c, MULTIEQUAL@0x78072c, MULTIEQUAL@0x78072c |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x7806b8 | INDIRECT@0x7806e8 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x78072c | INDIRECT@0x780b88 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x7809ec | INDIRECT@0x780a00 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x780a50 | MULTIEQUAL@0x7809ec, INDIRECT@0x7804fc, MULTIEQUAL@0x780518, MULTIEQUAL@0x780518 |
| local_120 | (unique, 0x10000f45, 4) | 0x7808d4 | INDIRECT@0x7809ac, INDIRECT@0x7809d0, MULTIEQUAL@0x7809d8 |
| local_120 | (unique, 0x1000194d, 4) | 0x7809d8 | MULTIEQUAL@0x7808d4, MULTIEQUAL@0x7809ec |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x780518 | INDIRECT@0x780560, MULTIEQUAL@0x780570, MULTIEQUAL@0x780570 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x780570 | INDIRECT@0x7805b0, MULTIEQUAL@0x7805c0, MULTIEQUAL@0x7805c0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7805c0 | INDIRECT@0x780600, MULTIEQUAL@0x780604, MULTIEQUAL@0x780604 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x780604 | INDIRECT@0x78061c, MULTIEQUAL@0x78072c, MULTIEQUAL@0x78072c |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7806b8 | INDIRECT@0x7806e8 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x78072c | INDIRECT@0x780b88 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x7809ec | INDIRECT@0x780a00 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x780a50 | INDIRECT@0x780a90, MULTIEQUAL@0x780a98, MULTIEQUAL@0x780a98 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x780a98 | MULTIEQUAL@0x7809ec, INDIRECT@0x7804fc, MULTIEQUAL@0x780518, MULTIEQUAL@0x780518 |
| local_12c | (unique, 0x10000f99, 4) | 0x7808d4 | INDIRECT@0x7809ac, INDIRECT@0x7809d0, MULTIEQUAL@0x7809d8 |
| local_12c | (unique, 0x10001949, 4) | 0x7809d8 | MULTIEQUAL@0x7808d4, MULTIEQUAL@0x7809ec |
| local_12c | (register, 0x5000, 4) | 0x7808ac | COPY@0x7808ac |
| local_12c | (stack, 0xfffffffffffffedc, 4) | 0x780518 | INDIRECT@0x780560, MULTIEQUAL@0x780570, MULTIEQUAL@0x780570 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | 0x780570 | INDIRECT@0x7805b0, MULTIEQUAL@0x7805c0, MULTIEQUAL@0x7805c0 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | 0x7805c0 | INDIRECT@0x780600, MULTIEQUAL@0x780604, MULTIEQUAL@0x780604 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | 0x780604 | INDIRECT@0x78061c, MULTIEQUAL@0x78072c, MULTIEQUAL@0x78072c |
| local_12c | (stack, 0xfffffffffffffedc, 4) | 0x7806b8 | INDIRECT@0x7806e8 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | 0x78072c | INDIRECT@0x780b88 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | 0x7809ec | INDIRECT@0x780a00 |
| local_12c | (stack, 0xfffffffffffffedc, 4) | 0x780a50 | MULTIEQUAL@0x7809ec, INDIRECT@0x7804fc, MULTIEQUAL@0x780518, MULTIEQUAL@0x780518 |
| local_114 | (unique, 0x10000f5d, 4) | 0x7808d4 | INDIRECT@0x7809ac, INDIRECT@0x7809d0, MULTIEQUAL@0x7809d8 |
| local_114 | (unique, 0x10001959, 4) | 0x7809d8 | MULTIEQUAL@0x7808d4, MULTIEQUAL@0x7809ec |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x780518 | INDIRECT@0x780560, MULTIEQUAL@0x780570, MULTIEQUAL@0x780570 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x780570 | INDIRECT@0x7805b0, MULTIEQUAL@0x7805c0, MULTIEQUAL@0x7805c0 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x7805c0 | INDIRECT@0x780600, MULTIEQUAL@0x780604, MULTIEQUAL@0x780604 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x780604 | INDIRECT@0x78061c, MULTIEQUAL@0x78072c, MULTIEQUAL@0x78072c |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x7806b8 | INDIRECT@0x7806e8 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x78072c | INDIRECT@0x780b88 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x7809ec | INDIRECT@0x780a00 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x780a50 | INDIRECT@0x780a90, MULTIEQUAL@0x780a98, MULTIEQUAL@0x780a98 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x780a98 | MULTIEQUAL@0x7809ec, INDIRECT@0x7804fc, MULTIEQUAL@0x780518, MULTIEQUAL@0x780518 |
| local_fc | (unique, 0x10000f8d, 4) | 0x7808d4 | INDIRECT@0x7809ac, INDIRECT@0x7809d0, MULTIEQUAL@0x7809d8 |
| local_fc | (unique, 0x10001975, 4) | 0x7809d8 | MULTIEQUAL@0x7808d4, MULTIEQUAL@0x7809ec |
| local_fc | (stack, 0xffffffffffffff08, 4) | 0x780518 | INDIRECT@0x780560, MULTIEQUAL@0x780570, MULTIEQUAL@0x780570 |
| local_fc | (stack, 0xffffffffffffff08, 4) | 0x780570 | INDIRECT@0x7805b0, MULTIEQUAL@0x7805c0, MULTIEQUAL@0x7805c0 |
| local_fc | (stack, 0xffffffffffffff08, 4) | 0x7805c0 | INDIRECT@0x780600, MULTIEQUAL@0x780604, MULTIEQUAL@0x780604 |
| local_fc | (stack, 0xffffffffffffff08, 4) | 0x780604 | INDIRECT@0x78061c, MULTIEQUAL@0x78072c, MULTIEQUAL@0x78072c |
| local_fc | (stack, 0xffffffffffffff08, 4) | 0x7806b8 | INDIRECT@0x7806e8 |
| local_fc | (stack, 0xffffffffffffff08, 4) | 0x78072c | INDIRECT@0x780b88 |
| local_fc | (stack, 0xffffffffffffff08, 4) | 0x7809ec | INDIRECT@0x780a00 |
| local_fc | (stack, 0xffffffffffffff08, 4) | 0x780a50 | INDIRECT@0x780a90, MULTIEQUAL@0x780a98, MULTIEQUAL@0x780a98 |
| local_fc | (stack, 0xffffffffffffff08, 4) | 0x780a98 | MULTIEQUAL@0x7809ec, INDIRECT@0x7804fc, MULTIEQUAL@0x780518, MULTIEQUAL@0x780518 |
| local_108 | (unique, 0x10000f71, 4) | 0x7808d4 | INDIRECT@0x7809ac, INDIRECT@0x7809d0, MULTIEQUAL@0x7809d8 |
| local_108 | (unique, 0x10001965, 4) | 0x7809d8 | MULTIEQUAL@0x7808d4, MULTIEQUAL@0x7809ec |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x780518 | INDIRECT@0x780560, MULTIEQUAL@0x780570, MULTIEQUAL@0x780570 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x780570 | INDIRECT@0x7805b0, MULTIEQUAL@0x7805c0, MULTIEQUAL@0x7805c0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7805c0 | INDIRECT@0x780600, MULTIEQUAL@0x780604, MULTIEQUAL@0x780604 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x780604 | INDIRECT@0x78061c, MULTIEQUAL@0x78072c, MULTIEQUAL@0x78072c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7806b8 | INDIRECT@0x7806e8 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x78072c | INDIRECT@0x780b88 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7809ec | INDIRECT@0x780a00 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x780a50 | INDIRECT@0x780a90, MULTIEQUAL@0x780a98, MULTIEQUAL@0x780a98 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x780a98 | MULTIEQUAL@0x7809ec, INDIRECT@0x7804fc, MULTIEQUAL@0x780518, MULTIEQUAL@0x780518 |
| local_a8 | (unique, 0x10000fcd, 8) | 0x7808d4 | INDIRECT@0x7809ac, INDIRECT@0x7809d0, MULTIEQUAL@0x7809d8 |
| local_a8 | (unique, 0x10001995, 8) | 0x7809d8 | MULTIEQUAL@0x7808d4, MULTIEQUAL@0x7809ec |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x780518 | INDIRECT@0x780560, MULTIEQUAL@0x780570, MULTIEQUAL@0x780570 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x780570 | SUBPIECE@0x7805a0, INDIRECT@0x7805b0, MULTIEQUAL@0x7805c0, MULTIEQUAL@0x7805c0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x7805c0 | SUBPIECE@0x7805f0, INDIRECT@0x780600, MULTIEQUAL@0x780604, MULTIEQUAL@0x780604 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x780604 | INDIRECT@0x78061c, MULTIEQUAL@0x78072c, MULTIEQUAL@0x78072c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x7806b8 | INDIRECT@0x7806e8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x78072c | MULTIEQUAL@0x780740, INDIRECT@0x780b88 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x780740 | MULTIEQUAL@0x7808d4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x7809ec | INDIRECT@0x780a00 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x780a50 | INDIRECT@0x780a90, MULTIEQUAL@0x780a98, MULTIEQUAL@0x780a98 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x780a98 | MULTIEQUAL@0x7809ec, INDIRECT@0x7804fc, MULTIEQUAL@0x780518, MULTIEQUAL@0x780518 |
| local_c0 | (unique, 0x10000fb5, 8) | 0x7808d4 | INDIRECT@0x7809ac, INDIRECT@0x7809d0, MULTIEQUAL@0x7809d8 |
| local_c0 | (unique, 0x1000197d, 8) | 0x7809d8 | MULTIEQUAL@0x7808d4, MULTIEQUAL@0x7809ec |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x780518 | INDIRECT@0x780560, MULTIEQUAL@0x780570, MULTIEQUAL@0x780570 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x780570 | INDIRECT@0x7805b0, MULTIEQUAL@0x7805c0, MULTIEQUAL@0x7805c0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7805c0 | INDIRECT@0x780600, MULTIEQUAL@0x780604, MULTIEQUAL@0x780604 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x780604 | INDIRECT@0x78061c, MULTIEQUAL@0x78072c, MULTIEQUAL@0x78072c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x780694 | MULTIEQUAL@0x7806b8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7806b8 | INDIRECT@0x7806e8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x78072c | MULTIEQUAL@0x780740, INDIRECT@0x780b88, INT_AND@0x780738 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x780740 | SUBPIECE@0x7807a0, MULTIEQUAL@0x7808d4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7809ec | INDIRECT@0x780a00 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x780a50 | INDIRECT@0x780a90, MULTIEQUAL@0x780a98, MULTIEQUAL@0x780a98 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x780a98 | MULTIEQUAL@0x7809ec, INDIRECT@0x7804fc, MULTIEQUAL@0x780518, MULTIEQUAL@0x780518 |
| local_b0 | (unique, 0x10000fc5, 8) | 0x7808d4 | INDIRECT@0x7809ac, INDIRECT@0x7809d0, MULTIEQUAL@0x7809d8 |
| local_b0 | (unique, 0x1000198d, 8) | 0x7809d8 | MULTIEQUAL@0x7808d4, MULTIEQUAL@0x7809ec |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x780518 | SUBPIECE@0x780550, INDIRECT@0x780560, MULTIEQUAL@0x780570, MULTIEQUAL@0x780570 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x780570 | INDIRECT@0x7805b0, MULTIEQUAL@0x7805c0, MULTIEQUAL@0x7805c0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7805c0 | INDIRECT@0x780600, MULTIEQUAL@0x780604, MULTIEQUAL@0x780604 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x780604 | INDIRECT@0x78061c, MULTIEQUAL@0x78072c, MULTIEQUAL@0x78072c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7806b8 | INDIRECT@0x7806e8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x78072c | MULTIEQUAL@0x780740, INDIRECT@0x780b88 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x780740 | MULTIEQUAL@0x7808d4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7809ec | INDIRECT@0x780a00 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x780a50 | INDIRECT@0x780a90, MULTIEQUAL@0x780a98, MULTIEQUAL@0x780a98 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x780a98 | MULTIEQUAL@0x7809ec, SUBPIECE@0x7804e8, INDIRECT@0x7804fc, MULTIEQUAL@0x780518, MULTIEQ... |
| uVar31 | (unique, 0x10000f3c, 8) | 0x7808d4 | SUBPIECE@0x78098c |
| uVar31 | (register, 0x5240, 8) | 0x780740 | SUBPIECE@0x780748, MULTIEQUAL@0x7808d4 |
| fVar30 | (unique, 0x1000045c, 4) | 0x780ae4 | COPY@0x780ae8 |
| fVar30 | (register, 0x5120, 4) | 0x780b00 | FLOAT_MULT@0x780bd4 |
| fVar29 | (register, 0x5020, 4) | 0x780b30 | FLOAT_NOTEQUAL@0x780b30 |
| fVar28 | (unique, 0x100002b2, 4) | 0x7806b8 | FLOAT_MULT@0x7806e4, FLOAT_SUB@0x780714 |
| fVar28 | (register, 0x4048, 4) | 0x780694 | MULTIEQUAL@0x7806b8 |
| fVar28 | (register, 0x5000, 4) | 0x78053c | CALL@0x780560 |
| fVar28 | (register, 0x5000, 4) | 0x780590 | CALL@0x7805b0 |
| fVar28 | (register, 0x5000, 4) | 0x7805e0 | CALL@0x780600 |
| fVar27 | (register, 0x5140, 4) | 0x780b70 | FLOAT_MULT@0x780bd4 |
| fVar21 | (unique, 0x10000fdc, 4) | 0x7808d4 | FLOAT_LESS@0x7808d0 |
| fVar21 | (register, 0x5000, 4) | 0x780980 | CALL@0x7809ac, CALL@0x7809d0 |
| fVar21 | (register, 0x5000, 4) | 0x7804d0 | CALL@0x7804fc |
| fVar21 | (register, 0x5040, 4) | 0x780924 | COPY@0x780924, COPY@0x780938 |
| fVar20 | (register, 0x5020, 4) | 0x7805c0 | FLOAT_LESS@0x7805d0, COPY@0x7805dc |
| fVar20 | (register, 0x5020, 4) | 0x780570 | FLOAT_LESS@0x780580, COPY@0x78058c, MULTIEQUAL@0x7805c0, MULTIEQUAL@0x7805c0 |
| fVar20 | (register, 0x5020, 4) | 0x780518 | FLOAT_LESS@0x78052c, COPY@0x780538, MULTIEQUAL@0x780570, MULTIEQUAL@0x780570 |
| fVar20 | (register, 0x5040, 4) | 0x78093c | CALL@0x7809ac, CALL@0x7809d0 |
| lVar17 | (unique, 0x10000f1c, 8) | 0x7808d4 | SUBPIECE@0x780904, INT_EQUAL@0x7809d4, INT_MULT@0x7808dc, INT_ADD@0x7808e0 |
| lVar17 | (register, 0x40a0, 8) | 0x7809ec | INT_ADD@0x7809f0, INT_ADD@0x7809f4, INT_ADD@0x7809f8, INT_ADD@0x780a04, INT_ADD@0x780a0... |
| lVar17 | (register, 0x40b0, 8) | 0x7806b8 | INT_ADD@0x7806cc, INT_EQUAL@0x780708, INT_ADD@0x780720, INT_ADD@0x7806a8, INT_ADD@0x780... |
| pRVar16 | (register, 0x40b0, 8) | 0x7809ec | LOAD@0x780a68, PTRADD@0x780a78, PTRADD@0x780a78, PTRADD@0x780aa4 |
| pfVar15 | (unique, 0x10000f34, 8) | 0x7808d4 | CALL@0x7809ac, CALL@0x7809d0, PTRADD@0x7808ec |

### SSA Def-Use Graph

Nodes: 649 | Edges: 1770

## Decompiler AST

Nodes: 4291 | Edges: 4290

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78036c | — |
| block_1 | BlockNode | B1 | 0x780484 | — |
| block_2 | BlockNode | B2 | 0x780484 | — |
| block_3 | BlockNode | B3 | 0x780740 | — |
| block_4 | BlockNode | B4 | 0x780770 | — |
| block_5 | BlockNode | B5 | 0x780780 | — |
| block_6 | BlockNode | B6 | 0x780780 | — |
| block_7 | BlockNode | B7 | 0x7807a0 | — |
| block_8 | BlockNode | B8 | 0x7807cc | — |
| block_9 | BlockNode | B9 | 0x7807dc | — |
| block_10 | BlockNode | B10 | 0x7807dc | — |
| block_11 | BlockNode | B11 | 0x7807fc | — |
| block_12 | BlockNode | B12 | 0x780824 | — |
| block_13 | BlockNode | B13 | 0x780834 | — |
| block_14 | BlockNode | B14 | 0x780834 | — |
| block_15 | BlockNode | B15 | 0x780854 | — |
| block_16 | BlockNode | B16 | 0x78088c | — |
| block_17 | BlockNode | B17 | 0x7808ac | — |
| block_18 | BlockNode | B18 | 0x7808d4 | — |
| block_19 | BlockNode | B19 | 0x7808fc | — |
| block_20 | BlockNode | B20 | 0x780920 | — |
| block_21 | BlockNode | B21 | 0x780924 | — |
| block_22 | BlockNode | B22 | 0x780928 | — |
| block_23 | BlockNode | B23 | 0x780938 | — |
| block_24 | BlockNode | B24 | 0x78093c | — |
| block_25 | BlockNode | B25 | 0x780948 | — |
| block_26 | BlockNode | B26 | 0x780960 | — |
| block_27 | BlockNode | B27 | 0x78096c | — |
| block_28 | BlockNode | B28 | 0x78094c | — |
| block_29 | BlockNode | B29 | 0x780958 | — |
| block_30 | BlockNode | B30 | 0x780980 | — |
| block_31 | BlockNode | B31 | 0x780990 | — |
| block_32 | BlockNode | B32 | 0x78099c | — |
| block_33 | BlockNode | B33 | 0x7809bc | — |
| block_34 | BlockNode | B34 | 0x7809d8 | — |
| block_35 | BlockNode | B35 | 0x7809dc | — |
| block_36 | BlockNode | B36 | 0x7809ec | — |
| block_37 | BlockNode | B37 | 0x780a1c | — |
| block_38 | BlockNode | B38 | 0x780a50 | — |
| block_39 | BlockNode | B39 | 0x780a64 | — |
| block_40 | BlockNode | B40 | 0x780a78 | — |
| block_41 | BlockNode | B41 | 0x780a98 | — |
| block_42 | BlockNode | B42 | 0x78049c | — |
| block_43 | BlockNode | B43 | 0x7804cc | — |
| block_44 | BlockNode | B44 | 0x7804d0 | — |
| block_45 | BlockNode | B45 | 0x7804d8 | — |
| block_46 | BlockNode | B46 | 0x7804e8 | — |
| block_47 | BlockNode | B47 | 0x780518 | — |
| block_48 | BlockNode | B48 | 0x780538 | — |
| block_49 | BlockNode | B49 | 0x78053c | — |
| block_50 | BlockNode | B50 | 0x780548 | — |
| block_51 | BlockNode | B51 | 0x780550 | — |
| block_52 | BlockNode | B52 | 0x780570 | — |
| block_53 | BlockNode | B53 | 0x78058c | — |
| block_54 | BlockNode | B54 | 0x780590 | — |
| block_55 | BlockNode | B55 | 0x780598 | — |
| block_56 | BlockNode | B56 | 0x7805a0 | — |
| block_57 | BlockNode | B57 | 0x7805c0 | — |
| block_58 | BlockNode | B58 | 0x7805dc | — |
| block_59 | BlockNode | B59 | 0x7805e0 | — |
| block_60 | BlockNode | B60 | 0x7805e8 | — |
| block_61 | BlockNode | B61 | 0x7805f0 | — |
| block_62 | BlockNode | B62 | 0x780604 | — |
| block_63 | BlockNode | B63 | 0x78060c | — |
| block_64 | BlockNode | B64 | 0x780618 | — |
| block_65 | BlockNode | B65 | 0x780668 | — |
| block_66 | BlockNode | B66 | 0x78063c | — |
| block_67 | BlockNode | B67 | 0x780644 | — |
| block_68 | BlockNode | B68 | 0x780694 | — |
| block_69 | BlockNode | B69 | 0x7806b8 | — |
| block_70 | BlockNode | B70 | 0x7806a4 | — |
| block_71 | BlockNode | B71 | 0x78072c | — |
| block_72 | BlockNode | B72 | 0x780ab0 | — |
| block_73 | BlockNode | B73 | 0x780af0 | — |
| block_74 | BlockNode | B74 | 0x780c38 | — |
| block_75 | BlockNode | B75 | 0x780ac8 | — |
| block_76 | BlockNode | B76 | 0x780ae0 | — |
| block_77 | BlockNode | B77 | 0x780ae4 | — |
| block_78 | BlockNode | B78 | 0x780c38 | — |
| block_79 | BlockNode | B79 | 0x780b00 | — |
| block_80 | BlockNode | B80 | 0x780b0c | — |
| block_81 | BlockNode | B81 | 0x780b2c | — |
| block_82 | BlockNode | B82 | 0x780b18 | — |
| block_83 | BlockNode | B83 | 0x780b60 | — |
| block_84 | BlockNode | B84 | 0x780b30 | — |
| block_85 | BlockNode | B85 | 0x780c38 | — |
| block_86 | BlockNode | B86 | 0x780b38 | — |
| block_87 | BlockNode | B87 | 0x780c38 | — |
| block_88 | BlockNode | B88 | 0x780b44 | — |
| block_89 | BlockNode | B89 | 0x780b50 | — |
| block_90 | BlockNode | B90 | 0x780c38 | — |
| block_91 | BlockNode | B91 | 0x780b70 | — |
| block_92 | BlockNode | B92 | 0x780bb8 | — |
| block_93 | BlockNode | B93 | 0x780c38 | — |
| block_94 | BlockNode | B94 | 0x780734 | — |
| block_95 | BlockNode | B95 | 0x7808dc | — |
| stmt_0 | StmtNode | assignment | 0x7803a0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000058c, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7803a0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000058c, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7803a4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000059c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7803a4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000fe8, 8) (unique, 0x1000059c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7803a4 | 4 |
| expr_9 | ExprNode | (unique, 0x100015b4, 8) (unique, 0x10000fe8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7803a4 | 5 |
| expr_11 | ExprNode | (unique, 0x100019a2, 8) (unique, 0x100015b4, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7803a4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x100019a2, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7803b0 | 7 |
| expr_15 | ExprNode | (unique, 0x100005ac, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7803b0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000ff8, 8) (unique, 0x100005ac, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7803b0 | 9 |
| expr_19 | ExprNode | (unique, 0x100015c4, 8) (unique, 0x10000ff8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7803b0 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100015c4, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7803b8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7803b8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff58, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7803cc | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeec, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7803d4 | 14 |
| expr_29 | ExprNode | (register, 0x5248, 8) (const, 0x1b1, 4), (unique, 0x10001d2d, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7803d4 | 15 |
| expr_31 | ExprNode | (register, 0x5240, 8) (const, 0x1b1, 4), (unique, 0x10001d35, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7803d4 | 16 |
| expr_33 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7803d4 | 17 |
| expr_35 | ExprNode | (unique, 0x100005ec, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7803d4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100005ec, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_38 | StmtNode | assignment | 0x7803d4 | 19 |
| expr_39 | ExprNode | (unique, 0x10001d2d, 8) (unique, 0x10000126, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7803d4 | 20 |
| expr_41 | ExprNode | (unique, 0x10001d35, 8) (unique, 0xc400, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7803dc | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffebc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7803e4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7803ec | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7803f4 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7803fc | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x780404 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff04, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x780408 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x780410 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff48, 8) (register, 0x5248, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x780410 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff40, 8) (register, 0x5240, 8) | — | — |
| stmt_60 | StmtNode | load | 0x780414 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x780414 | 31 |
| expr_63 | ExprNode | (unique, 0x10000634, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x780414 | 32 |
| expr_65 | ExprNode | (unique, 0x10001010, 8) (unique, 0x10000634, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x780414 | 33 |
| expr_67 | ExprNode | (unique, 0x100015d4, 8) (unique, 0x10001010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x780414 | 34 |
| expr_69 | ExprNode | (unique, 0x100019ba, 8) (unique, 0x100015d4, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x780414 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100019ba, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x780418 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x780420 | 37 |
| expr_75 | ExprNode | (unique, 0x1000064c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x780420 | 38 |
| expr_77 | ExprNode | (unique, 0x10001c25, 8) (unique, 0x1000064c, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x780420 | 39 |
| expr_79 | ExprNode | (unique, 0x10001c2d, 8) (unique, 0x10001c25, 8), (const, 0x68, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x780420 | 40 |
| expr_81 | ExprNode | (unique, 0x10001c35, 8) (unique, 0x10001c2d, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x780420 | 41 |
| expr_83 | ExprNode | (unique, 0x10001c3d, 8) (unique, 0x10001c35, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x780420 | 42 |
| expr_85 | ExprNode | (unique, 0x10001c45, 8) (unique, 0x1000064c, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x780420 | 43 |
| expr_87 | ExprNode | (unique, 0x10001c4d, 8) (unique, 0x10001c45, 8), (const, 0x68, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x780420 | 44 |
| expr_89 | ExprNode | (unique, 0x10001c55, 8) (unique, 0x10001c4d, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x780420 | 45 |
| expr_91 | ExprNode | (unique, 0x10001c5d, 8) (unique, 0x10001c55, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x780420 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001c3d, 8) | — | — |
| stmt_94 | StmtNode | load | 0x780420 | 47 |
| expr_95 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10001c5d, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x780424 | 48 |
| expr_97 | ExprNode | (unique, 0x10001c65, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x780424 | 49 |
| expr_99 | ExprNode | (unique, 0x10001c6d, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | load | 0x780424 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10001c65, 8) | — | — |
| stmt_102 | StmtNode | load | 0x780424 | 51 |
| expr_103 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10001c6d, 8) | — | — |
| stmt_104 | StmtNode | load | 0x78042c | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10001030, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x78042c | 53 |
| expr_107 | ExprNode | (unique, 0x10000664, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x78042c | 54 |
| expr_109 | ExprNode | (unique, 0x10000674, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x78042c | 55 |
| expr_111 | ExprNode | (unique, 0x10001030, 8) (unique, 0x10000674, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x78042c | 56 |
| expr_113 | ExprNode | (unique, 0x10001038, 8) (unique, 0x10000664, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x78042c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001038, 8), (const, 0x68, 8) | — | — |
| stmt_116 | StmtNode | load | 0x780430 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x780430 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | load | 0x780438 | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x780438 | 61 |
| expr_123 | ExprNode | (unique, 0x10000684, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x780438 | 62 |
| expr_125 | ExprNode | (unique, 0x10001048, 8) (unique, 0x10000684, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x780438 | 63 |
| expr_127 | ExprNode | (unique, 0x100015fc, 8) (unique, 0x10001048, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x780438 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100015fc, 8), (const, 0x32, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x780444 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (unique, 0x10001d3d, 4), (unique, 0x10001d41, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x780444 | 66 |
| expr_133 | ExprNode | (register, 0x5004, 4) (unique, 0x10001d45, 4), (unique, 0x10001d49, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x780444 | 67 |
| expr_135 | ExprNode | (unique, 0x10001d3d, 4) (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x780444 | 68 |
| expr_137 | ExprNode | (unique, 0x10001d41, 4) (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x780444 | 69 |
| expr_139 | ExprNode | (unique, 0x10001d45, 4) (register, 0x5004, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x780444 | 70 |
| expr_141 | ExprNode | (unique, 0x10001d49, 4) (register, 0x5024, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x780448 | 71 |
| expr_143 | ExprNode | (register, 0x51c0, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x780450 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x780450 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x780458 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x78045c | 75 |
| expr_151 | ExprNode | (register, 0x4078, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x780460 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x780464 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1b0, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x780468 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5004, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x780470 | 79 |
| expr_159 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x780474 | 80 |
| expr_161 | ExprNode | (register, 0x40e0, 8) (unique, 0x10001d4d, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x780474 | 81 |
| expr_163 | ExprNode | (unique, 0x10001d4d, 8) (register, 0x4078, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x780480 | 82 |
| expr_165 | ExprNode | (register, 0x4050, 8) (unique, 0x10001d55, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x780480 | 83 |
| expr_167 | ExprNode | (unique, 0x10001d55, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x780484 | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x780484 | 85 |
| expr_171 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x780484 | 86 |
| expr_173 | ExprNode | (unique, 0x3c500, 4) (register, 0x4048, 4), (unique, 0x3c500, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x780488 | 87 |
| expr_175 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x780498 | 88 |
| expr_177 | ExprNode | None (ram, 0x780740, 1) | — | — |
| stmt_178 | StmtNode | load | 0x78049c | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x78049c | 90 |
| expr_181 | ExprNode | (unique, 0x100006dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x78049c | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006dc, 8), (const, 0x4a8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7804a0 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7804a0 | 93 |
| expr_187 | ExprNode | (unique, 0x100006ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7804a0 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006ec, 8), (const, 0x4b8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7804a4 | 95 |
| expr_191 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_192 | StmtNode | load | 0x7804ac | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7804ac | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xb0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7804b8 | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x20000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7804c0 | 99 |
| expr_199 | ExprNode | (unique, 0x5a00, 1) (const, 0x3dcccccd, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7804c4 | 100 |
| expr_201 | ExprNode | (unique, 0x7f00, 4) (unique, 0x24300, 4), (const, 0x11, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7804c4 | 101 |
| expr_203 | ExprNode | (unique, 0x24900, 4) (register, 0x4058, 4), (unique, 0x7f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7804c4 | 102 |
| expr_205 | ExprNode | (register, 0x4058, 4) (unique, 0x5a00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7804c8 | 103 |
| expr_207 | ExprNode | (unique, 0x7e800, 4) (register, 0x4048, 4), (unique, 0x24900, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7804c8 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7804c8 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 4) (register, 0x100, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x7804cc | 106 |
| expr_213 | ExprNode | None (ram, 0x7804d0, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7804cc | 107 |
| expr_215 | ExprNode | (unique, 0x10001ce1, 4) (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7804d0 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (unique, 0x10001cdd, 4), (unique, 0x10001ce1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7804d0 | 109 |
| expr_219 | ExprNode | (register, 0x100, 1) (register, 0x5240, 4), (const, 0x3f7fff58, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x7804d4 | 110 |
| expr_221 | ExprNode | None (ram, 0x780510, 1), (register, 0x100, 1) | — | — |
| stmt_222 | StmtNode | load | 0x7804d8 | 111 |
| expr_223 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7804d8 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa84, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7804e4 | 113 |
| expr_227 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10001eae, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x7804e4 | 114 |
| expr_229 | ExprNode | None (ram, 0x780518, 1), (unique, 0x30c00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7804e4 | 115 |
| expr_231 | ExprNode | (unique, 0x10001eae, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7804e8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7804ec | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7804f0 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7804f4 | 119 |
| expr_239 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_240 | StmtNode | call | 0x7804fc | 120 |
| expr_241 | ExprNode | None (ram, 0x31bb30, 8), (unique, 0x10001eaf, 8), (register, 0x5000, 4), (sta... | — | — |
| stmt_242 | StmtNode | assignment | 0x7804fc | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x5cb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7804fc | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (const, 0x5cb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7804fc | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x5cb, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7804fc | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x5cb, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7804fc | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x5cb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7804fc | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x5cb, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7804fc | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x5cb, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7804fc | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x5cb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7804fc | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x5cb, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7804fc | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x5cb, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7804fc | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x5cb, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7804fc | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x5cb, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7804fc | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x5cb, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7804fc | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x5cb, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7804fc | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x5cb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7804fc | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x5cb, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7804fc | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x5cb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7804fc | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x5cb, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7804fc | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x5cb, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7804fc | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x5cb, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7804fc | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x5cb, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7804fc | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x5cb, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7804fc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x5cb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7804fc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x5cb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7804fc | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x5cb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7804fc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x5cb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7804fc | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x5cb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7804fc | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x5cb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7804fc | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x5cb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7804fc | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x5cb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7804fc | 151 |
| expr_303 | ExprNode | (ram, 0x98cf38, 4) (ram, 0x98cf38, 4), (const, 0x5cb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7804fc | 152 |
| expr_305 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x5cb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7804fc | 153 |
| expr_307 | ExprNode | (unique, 0x10001eaf, 8) (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | load | 0x780500 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x780500 | 155 |
| expr_311 | ExprNode | (unique, 0x10000724, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x780500 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000724, 8), (const, 0x4a8, 8) | — | — |
| stmt_314 | StmtNode | load | 0x780504 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x780504 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xb0, 8) | — | — |
| stmt_318 | StmtNode | load | 0x780508 | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x780508 | 160 |
| expr_321 | ExprNode | (unique, 0x1000073c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x780508 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000073c, 8), (const, 0x4b8, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x78050c | 162 |
| expr_325 | ExprNode | None (ram, 0x780518, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x780518 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_328 | StmtNode | assignment | 0x780518 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_330 | StmtNode | assignment | 0x780518 | 165 |
| expr_331 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x780518 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x780518 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x780518 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x780518 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x780518 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x780518 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x780518 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x780518 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x780518 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x780518 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x780518 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x780518 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x780518 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x780518 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x780518 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x780518 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x780518 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x780518 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x780518 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x780518 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x780518 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x780518 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x780518 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x780518 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x780518 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x780518 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x780518 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x780518 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x780518 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x780518 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x780518 | 196 |
| expr_393 | ExprNode | (ram, 0x98cf38, 4) (ram, 0x98cf38, 4), (ram, 0x98cf38, 4), (ram, 0x98cf38, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x780518 | 197 |
| expr_395 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x780528 | 198 |
| expr_397 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x20000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x78052c | 199 |
| expr_399 | ExprNode | (unique, 0x5a00, 1) (const, 0x3dcccccd, 4), (register, 0x5020, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x780530 | 200 |
| expr_401 | ExprNode | (unique, 0x7f00, 4) (unique, 0x24300, 4), (const, 0x11, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x780530 | 201 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7803a0 | (unique, 0x1000058c, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x1000058c, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 1 | 0x7803a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000058c, 8), (const, 0x10, 8) | inferred |
| 2 | 0x7803a4 | (unique, 0x1000059c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000059c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7803a4 | (unique, 0x10000fe8, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x0, 8)) | (unique, 0x10000fe8, 8) | (unique, 0x1000059c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7803a4 | (unique, 0x100015b4, 8) = ptrsub((unique, 0x10000fe8, 8), (const, 0x0, 8)) | (unique, 0x100015b4, 8) | (unique, 0x10000fe8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7803a4 | (unique, 0x100019a2, 8) = ptrsub((unique, 0x100015b4, 8), (const, 0x0, 8)) | (unique, 0x100019a2, 8) | (unique, 0x100015b4, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7803a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100019a2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100019a2, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7803b0 | (unique, 0x100005ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100005ac, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 8 | 0x7803b0 | (unique, 0x10000ff8, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x10, 8)) | (unique, 0x10000ff8, 8) | (unique, 0x100005ac, 8), (const, 0x10, 8) | inferred |
| 9 | 0x7803b0 | (unique, 0x100015c4, 8) = ptrsub((unique, 0x10000ff8, 8), (const, 0x0, 8)) | (unique, 0x100015c4, 8) | (unique, 0x10000ff8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7803b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100015c4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100015c4, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7803b8 | (stack, 0xffffffffffffff50, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x7803b8 | (stack, 0xffffffffffffff58, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff58, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x7803cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeec, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeec, 8) | inferred |
| 14 | 0x7803d4 | (register, 0x5248, 8) = *((const, 0x1b1, 4)) | (register, 0x5248, 8) | (const, 0x1b1, 4), (unique, 0x10001d2d, 8) | exact |
| 15 | 0x7803d4 | (register, 0x5240, 8) = *((const, 0x1b1, 4)) | (register, 0x5240, 8) | (const, 0x1b1, 4), (unique, 0x10001d35, 8) | exact |
| 16 | 0x7803d4 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 17 | 0x7803d4 | (unique, 0x100005ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x100005ec, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 18 | 0x7803d4 | (unique, 0x10000126, 8) = ptradd((unique, 0x100005ec, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000126, 8) | (unique, 0x100005ec, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 19 | 0x7803d4 | (unique, 0x10001d2d, 8) = cast((unique, 0x10000126, 8)) | (unique, 0x10001d2d, 8) | (unique, 0x10000126, 8) | inferred |
| 20 | 0x7803d4 | (unique, 0x10001d35, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10001d35, 8) | (unique, 0xc400, 8) | inferred |
| 21 | 0x7803dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffebc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffebc, 8) | inferred |
| 22 | 0x7803e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff1c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | inferred |
| 23 | 0x7803ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 24 | 0x7803f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 25 | 0x7803fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 26 | 0x780404 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff04, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff04, 8) | inferred |
| 27 | 0x780408 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed4, 8) | inferred |
| 28 | 0x780410 | (stack, 0xffffffffffffff48, 8) = copy((register, 0x5248, 8)) | (stack, 0xffffffffffffff48, 8) | (register, 0x5248, 8) | inferred |
| 29 | 0x780410 | (stack, 0xffffffffffffff40, 8) = copy((register, 0x5240, 8)) | (stack, 0xffffffffffffff40, 8) | (register, 0x5240, 8) | inferred |
| 30 | 0x780414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x780414 | (unique, 0x10000634, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000634, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x780414 | (unique, 0x10001010, 8) = ptrsub((unique, 0x10000634, 8), (const, 0x0, 8)) | (unique, 0x10001010, 8) | (unique, 0x10000634, 8), (const, 0x0, 8) | inferred |
| 33 | 0x780414 | (unique, 0x100015d4, 8) = ptrsub((unique, 0x10001010, 8), (const, 0x0, 8)) | (unique, 0x100015d4, 8) | (unique, 0x10001010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x780414 | (unique, 0x100019ba, 8) = ptrsub((unique, 0x100015d4, 8), (const, 0x0, 8)) | (unique, 0x100019ba, 8) | (unique, 0x100015d4, 8), (const, 0x0, 8) | inferred |
| 35 | 0x780414 | (unique, 0xc200, 8) = ptrsub((unique, 0x100019ba, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100019ba, 8), (const, 0x18, 8) | inferred |
| 36 | 0x780418 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | inferred |
| 37 | 0x780420 | (unique, 0x1000064c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x780420 | (unique, 0x10001c25, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x0, 8)) | (unique, 0x10001c25, 8) | (unique, 0x1000064c, 8), (const, 0x0, 8) | inferred |
| 39 | 0x780420 | (unique, 0x10001c2d, 8) = ptrsub((unique, 0x10001c25, 8), (const, 0x68, 8)) | (unique, 0x10001c2d, 8) | (unique, 0x10001c25, 8), (const, 0x68, 8) | inferred |
| 40 | 0x780420 | (unique, 0x10001c35, 8) = ptrsub((unique, 0x10001c2d, 8), (const, 0x0, 8)) | (unique, 0x10001c35, 8) | (unique, 0x10001c2d, 8), (const, 0x0, 8) | inferred |
| 41 | 0x780420 | (unique, 0x10001c3d, 8) = ptrsub((unique, 0x10001c35, 8), (const, 0x4, 8)) | (unique, 0x10001c3d, 8) | (unique, 0x10001c35, 8), (const, 0x4, 8) | inferred |
| 42 | 0x780420 | (unique, 0x10001c45, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x0, 8)) | (unique, 0x10001c45, 8) | (unique, 0x1000064c, 8), (const, 0x0, 8) | inferred |
| 43 | 0x780420 | (unique, 0x10001c4d, 8) = ptrsub((unique, 0x10001c45, 8), (const, 0x68, 8)) | (unique, 0x10001c4d, 8) | (unique, 0x10001c45, 8), (const, 0x68, 8) | inferred |
| 44 | 0x780420 | (unique, 0x10001c55, 8) = ptrsub((unique, 0x10001c4d, 8), (const, 0x0, 8)) | (unique, 0x10001c55, 8) | (unique, 0x10001c4d, 8), (const, 0x0, 8) | inferred |
| 45 | 0x780420 | (unique, 0x10001c5d, 8) = ptrsub((unique, 0x10001c55, 8), (const, 0x8, 8)) | (unique, 0x10001c5d, 8) | (unique, 0x10001c55, 8), (const, 0x8, 8) | inferred |
| 46 | 0x780420 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001c3d, 8) | exact |
| 47 | 0x780420 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001c5d, 8) | exact |
| 48 | 0x780424 | (unique, 0x10001c65, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10001c65, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 49 | 0x780424 | (unique, 0x10001c6d, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10001c6d, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 50 | 0x780424 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001c65, 8) | exact |
| 51 | 0x780424 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10001c6d, 8) | exact |
| 52 | 0x78042c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10001030, 8) | exact |
| 53 | 0x78042c | (unique, 0x10000664, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000664, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x78042c | (unique, 0x10000674, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000674, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x78042c | (unique, 0x10001030, 8) = ptrsub((unique, 0x10000674, 8), (const, 0x0, 8)) | (unique, 0x10001030, 8) | (unique, 0x10000674, 8), (const, 0x0, 8) | inferred |
| 56 | 0x78042c | (unique, 0x10001038, 8) = ptrsub((unique, 0x10000664, 8), (const, 0x0, 8)) | (unique, 0x10001038, 8) | (unique, 0x10000664, 8), (const, 0x0, 8) | inferred |
| 57 | 0x78042c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001038, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10001038, 8), (const, 0x68, 8) | inferred |
| 58 | 0x780430 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x780430 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 60 | 0x780438 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x780438 | (unique, 0x10000684, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000684, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x780438 | (unique, 0x10001048, 8) = ptrsub((unique, 0x10000684, 8), (const, 0x0, 8)) | (unique, 0x10001048, 8) | (unique, 0x10000684, 8), (const, 0x0, 8) | inferred |
| 63 | 0x780438 | (unique, 0x100015fc, 8) = ptrsub((unique, 0x10001048, 8), (const, 0x0, 8)) | (unique, 0x100015fc, 8) | (unique, 0x10001048, 8), (const, 0x0, 8) | inferred |
| 64 | 0x780438 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100015fc, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100015fc, 8), (const, 0x32, 8) | inferred |
| 65 | 0x780444 | (register, 0x5000, 4) = float_mult((unique, 0x10001d3d, 4), (unique, 0x10001d41, 4)) | (register, 0x5000, 4) | (unique, 0x10001d3d, 4), (unique, 0x10001d41, 4) | inferred |
| 66 | 0x780444 | (register, 0x5004, 4) = float_mult((unique, 0x10001d45, 4), (unique, 0x10001d49, 4)) | (register, 0x5004, 4) | (unique, 0x10001d45, 4), (unique, 0x10001d49, 4) | inferred |
| 67 | 0x780444 | (unique, 0x10001d3d, 4) = cast((register, 0x5000, 4)) | (unique, 0x10001d3d, 4) | (register, 0x5000, 4) | inferred |
| 68 | 0x780444 | (unique, 0x10001d41, 4) = cast((register, 0x5020, 4)) | (unique, 0x10001d41, 4) | (register, 0x5020, 4) | inferred |
| 69 | 0x780444 | (unique, 0x10001d45, 4) = cast((register, 0x5004, 4)) | (unique, 0x10001d45, 4) | (register, 0x5004, 4) | inferred |
| 70 | 0x780444 | (unique, 0x10001d49, 4) = cast((register, 0x5024, 4)) | (unique, 0x10001d49, 4) | (register, 0x5024, 4) | inferred |
| 71 | 0x780448 | (register, 0x51c0, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x51c0, 4) | (const, 0x3dcccccd, 4) | inferred |
| 72 | 0x780450 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 73 | 0x780450 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x780458 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 75 | 0x78045c | (register, 0x4078, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4078, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 76 | 0x780460 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 77 | 0x780464 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b0, 2) | inferred |
| 78 | 0x780468 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5004, 4) | inferred |
| 79 | 0x780470 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 80 | 0x780474 | (register, 0x40e0, 8) = int_or((unique, 0x10001d4d, 8), (const, 0x4, 8)) | (register, 0x40e0, 8) | (unique, 0x10001d4d, 8), (const, 0x4, 8) | inferred |
| 81 | 0x780474 | (unique, 0x10001d4d, 8) = cast((register, 0x4078, 8)) | (unique, 0x10001d4d, 8) | (register, 0x4078, 8) | inferred |
| 82 | 0x780480 | (register, 0x4050, 8) = int_or((unique, 0x10001d55, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x10001d55, 8), (const, 0x4, 8) | inferred |
| 83 | 0x780480 | (unique, 0x10001d55, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001d55, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x780484 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 85 | 0x780484 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 86 | 0x780484 | (unique, 0x3c500, 4) = phi((register, 0x4048, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4048, 4), (unique, 0x3c500, 4) | inferred |
| 87 | 0x780488 | (register, 0x5160, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4) | inferred |
| 88 | 0x780498 | branch((ram, 0x780740, 1)) |  | (ram, 0x780740, 1) | inferred |
| 89 | 0x78049c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x78049c | (unique, 0x100006dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x78049c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006dc, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006dc, 8), (const, 0x4a8, 8) | inferred |
| 92 | 0x7804a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x7804a0 | (unique, 0x100006ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7804a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006ec, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ec, 8), (const, 0x4b8, 8) | inferred |
| 95 | 0x7804a4 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (const, 0x3e19999a, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (const, 0x3e19999a, 4) | inferred |
| 96 | 0x7804ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x7804ac | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xb0, 8) | inferred |
| 98 | 0x7804b8 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x20000, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x20000, 4) | inferred |
| 99 | 0x7804c0 | (unique, 0x5a00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5020, 4)) | (unique, 0x5a00, 1) | (const, 0x3dcccccd, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x7804c4 | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0x11, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0x11, 4) | inferred |
| 101 | 0x7804c4 | (unique, 0x24900, 4) = int_and((register, 0x4058, 4), (unique, 0x7f00, 4)) | (unique, 0x24900, 4) | (register, 0x4058, 4), (unique, 0x7f00, 4) | inferred |
| 102 | 0x7804c4 | (register, 0x4058, 4) = int_zext((unique, 0x5a00, 1)) | (register, 0x4058, 4) | (unique, 0x5a00, 1) | inferred |
| 103 | 0x7804c8 | (unique, 0x7e800, 4) = int_and((register, 0x4048, 4), (unique, 0x24900, 4)) | (unique, 0x7e800, 4) | (register, 0x4048, 4), (unique, 0x24900, 4) | inferred |
| 104 | 0x7804c8 | (register, 0x108, 1) = int_equal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 105 | 0x7804c8 | (register, 0x4048, 4) = int_zext((register, 0x100, 1)) | (register, 0x4048, 4) | (register, 0x100, 1) | inferred |
| 106 | 0x7804cc | if ((register, 0x108, 1)) goto (ram, 0x7804d0, 1) |  | (ram, 0x7804d0, 1), (register, 0x108, 1) | inferred |
| 107 | 0x7804cc | (unique, 0x10001ce1, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001ce1, 4) | (register, 0x5020, 4) | inferred |
| 108 | 0x7804d0 | (register, 0x5000, 4) = phi((unique, 0x10001cdd, 4), (unique, 0x10001ce1, 4)) | (register, 0x5000, 4) | (unique, 0x10001cdd, 4), (unique, 0x10001ce1, 4) | inferred |
| 109 | 0x7804d0 | (register, 0x100, 1) = float_less((register, 0x5240, 4), (const, 0x3f7fff58, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (const, 0x3f7fff58, 4) | inferred |
| 110 | 0x7804d4 | if ((register, 0x100, 1)) goto (ram, 0x780510, 1) |  | (ram, 0x780510, 1), (register, 0x100, 1) | inferred |
| 111 | 0x7804d8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x7804d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa84, 8) | inferred |
| 113 | 0x7804e4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10001eae, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10001eae, 1) | inferred |
| 114 | 0x7804e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x780518, 1) |  | (ram, 0x780518, 1), (unique, 0x30c00, 1) | inferred |
| 115 | 0x7804e4 | (unique, 0x10001eae, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10001eae, 1) | (unique, 0x4ab00, 1) | inferred |
| 116 | 0x7804e8 | (stack, 0xffffffffffffff50, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7804ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 118 | 0x7804f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 119 | 0x7804f4 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 120 | 0x7804fc | (ram, 0x31bb30, 8)((unique, 0x10001eaf, 8), (register, 0x5000, 4), (stack, 0xffffffffffffff50, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4018, 8)) |  | (ram, 0x31bb30, 8), (unique, 0x10001eaf, 8), (register, 0x5000, 4),... | inferred |
| 121 | 0x7804fc | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x5cb, 4) | inferred |
| 122 | 0x7804fc | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x5cb, 4) | inferred |
| 123 | 0x7804fc | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x5cb, 4) | inferred |
| 124 | 0x7804fc | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x5cb, 4) | inferred |
| 125 | 0x7804fc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x5cb, 4) | inferred |
| 126 | 0x7804fc | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x5cb, 4) | inferred |
| 127 | 0x7804fc | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x5cb, 4) | inferred |
| 128 | 0x7804fc | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x5cb, 4) | inferred |
| 129 | 0x7804fc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x5cb, 4) | inferred |
| 130 | 0x7804fc | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x5cb, 4) | inferred |
| 131 | 0x7804fc | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x5cb, 4) | inferred |
| 132 | 0x7804fc | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x5cb, 4) | inferred |
| 133 | 0x7804fc | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x5cb, 4) | inferred |
| 134 | 0x7804fc | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x5cb, 4) | inferred |
| 135 | 0x7804fc | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x5cb, 4) | inferred |
| 136 | 0x7804fc | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x5cb, 4) | inferred |
| 137 | 0x7804fc | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x5cb, 4) | inferred |
| 138 | 0x7804fc | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x5cb, 4) | inferred |
| 139 | 0x7804fc | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x5cb, 4) | inferred |
| 140 | 0x7804fc | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x5cb, 4) | inferred |
| 141 | 0x7804fc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x5cb, 4) | inferred |
| 142 | 0x7804fc | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x5cb, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x5cb, 4) | inferred |
| 143 | 0x7804fc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x5cb, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x5cb, 4) | inferred |
| 144 | 0x7804fc | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x5cb, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x5cb, 4) | inferred |
| 145 | 0x7804fc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x5cb, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x5cb, 4) | inferred |
| 146 | 0x7804fc | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x5cb, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x5cb, 4) | inferred |
| 147 | 0x7804fc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x5cb, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x5cb, 4) | inferred |
| 148 | 0x7804fc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x5cb, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x5cb, 4) | inferred |
| 149 | 0x7804fc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x5cb, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x5cb, 4) | inferred |
| 150 | 0x7804fc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x5cb, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x5cb, 4) | inferred |
| 151 | 0x7804fc | (ram, 0x98cf38, 4) = indirect((ram, 0x98cf38, 4), (const, 0x5cb, 4)) | (ram, 0x98cf38, 4) | (ram, 0x98cf38, 4), (const, 0x5cb, 4) | inferred |
| 152 | 0x7804fc | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x5cb, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x5cb, 4) | inferred |
| 153 | 0x7804fc | (unique, 0x10001eaf, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001eaf, 8) | (register, 0x4000, 8) | inferred |
| 154 | 0x780500 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x780500 | (unique, 0x10000724, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000724, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x780500 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000724, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000724, 8), (const, 0x4a8, 8) | inferred |
| 157 | 0x780504 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x780504 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xb0, 8) | inferred |
| 159 | 0x780508 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x780508 | (unique, 0x1000073c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000073c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x780508 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000073c, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000073c, 8), (const, 0x4b8, 8) | inferred |
| 162 | 0x78050c | branch((ram, 0x780518, 1)) |  | (ram, 0x780518, 1) | inferred |
| 163 | 0x780518 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 164 | 0x780518 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 165 | 0x780518 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (const, 0x3e19999a, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (const, 0x3e19999a, 4) | inferred |
| 166 | 0x780518 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (st... | inferred |
| 167 | 0x780518 | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (st... | inferred |
| 168 | 0x780518 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (st... | inferred |
| 169 | 0x780518 | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (st... | inferred |
| 170 | 0x780518 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 171 | 0x780518 | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (st... | inferred |
| 172 | 0x780518 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (st... | inferred |
| 173 | 0x780518 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (st... | inferred |
| 174 | 0x780518 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 175 | 0x780518 | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (st... | inferred |
| 176 | 0x780518 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 177 | 0x780518 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (st... | inferred |
| 178 | 0x780518 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (st... | inferred |
| 179 | 0x780518 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (st... | inferred |
| 180 | 0x780518 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (st... | inferred |
| 181 | 0x780518 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (st... | inferred |
| 182 | 0x780518 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (st... | inferred |
| 183 | 0x780518 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (st... | inferred |
| 184 | 0x780518 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 185 | 0x780518 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 186 | 0x780518 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 187 | 0x780518 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (st... | inferred |
| 188 | 0x780518 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 189 | 0x780518 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 190 | 0x780518 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 191 | 0x780518 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (st... | inferred |
| 192 | 0x780518 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 193 | 0x780518 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 194 | 0x780518 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 195 | 0x780518 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 196 | 0x780518 | (ram, 0x98cf38, 4) = phi((ram, 0x98cf38, 4), (ram, 0x98cf38, 4), (ram, 0x98cf38, 4)) | (ram, 0x98cf38, 4) | (ram, 0x98cf38, 4), (ram, 0x98cf38, 4), (ram, 0x98cf38, 4) | inferred |
| 197 | 0x780518 | (ram, 0xa76909, 1) = phi((ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1) | inferred |
| 198 | 0x780528 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x20000, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x20000, 4) | inferred |
| 199 | 0x78052c | (unique, 0x5a00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5020, 4)) | (unique, 0x5a00, 1) | (const, 0x3dcccccd, 4), (register, 0x5020, 4) | inferred |
| 200 | 0x780530 | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0x11, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0x11, 4) | inferred |
| 201 | 0x780530 | (unique, 0x24900, 4) = int_and((register, 0x4058, 4), (unique, 0x7f00, 4)) | (unique, 0x24900, 4) | (register, 0x4058, 4), (unique, 0x7f00, 4) | inferred |
| 202 | 0x780530 | (register, 0x4058, 4) = int_zext((unique, 0x5a00, 1)) | (register, 0x4058, 4) | (unique, 0x5a00, 1) | inferred |
| 203 | 0x780534 | (unique, 0x7e800, 4) = int_and((register, 0x4050, 4), (unique, 0x24900, 4)) | (unique, 0x7e800, 4) | (register, 0x4050, 4), (unique, 0x24900, 4) | inferred |
| 204 | 0x780534 | (register, 0x108, 1) = int_equal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 205 | 0x780534 | (register, 0x4050, 4) = int_zext((register, 0x100, 1)) | (register, 0x4050, 4) | (register, 0x100, 1) | inferred |
| 206 | 0x780538 | if ((register, 0x108, 1)) goto (ram, 0x78053c, 1) |  | (ram, 0x78053c, 1), (register, 0x108, 1) | inferred |
| 207 | 0x780538 | (unique, 0x10001ce5, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10001ce5, 4) | (register, 0x51c0, 4) | inferred |
| 208 | 0x780538 | (unique, 0x10001ce9, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001ce9, 4) | (register, 0x5020, 4) | inferred |
| 209 | 0x78053c | (register, 0x5000, 4) = phi((unique, 0x10001ce5, 4), (unique, 0x10001ce9, 4)) | (register, 0x5000, 4) | (unique, 0x10001ce5, 4), (unique, 0x10001ce9, 4) | inferred |
| 210 | 0x78053c | (register, 0x100, 1) = float_less((unique, 0x10001c85, 4), (const, 0x3f7fff58, 4)) | (register, 0x100, 1) | (unique, 0x10001c85, 4), (const, 0x3f7fff58, 4) | inferred |
| 211 | 0x780544 | if ((register, 0x100, 1)) goto (ram, 0x780570, 1) |  | (ram, 0x780570, 1), (register, 0x100, 1) | inferred |
| 212 | 0x780548 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 213 | 0x780548 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa84, 8) | inferred |
| 214 | 0x78054c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10001eb7, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10001eb7, 1) | inferred |
| 215 | 0x78054c | if ((unique, 0x30c00, 1)) goto (ram, 0x780570, 1) |  | (ram, 0x780570, 1), (unique, 0x30c00, 1) | inferred |
| 216 | 0x78054c | (unique, 0x10001eb7, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10001eb7, 1) | (unique, 0x4ab00, 1) | inferred |
| 217 | 0x780550 | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 8) | inferred |
| 218 | 0x780560 | (ram, 0x31bb30, 8)((unique, 0x10001eb8, 8), (register, 0x5000, 4), (stack, 0xffffffffffffff54, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bb30, 8), (unique, 0x10001eb8, 8), (register, 0x5000, 4),... | inferred |
| 219 | 0x780560 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x63e, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x63e, 4) | inferred |
| 220 | 0x780560 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x63e, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x63e, 4) | inferred |
| 221 | 0x780560 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x63e, 4) | inferred |
| 222 | 0x780560 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x63e, 4) | inferred |
| 223 | 0x780560 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x63e, 4) | inferred |
| 224 | 0x780560 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x63e, 4) | inferred |
| 225 | 0x780560 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x63e, 4) | inferred |
| 226 | 0x780560 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x63e, 4) | inferred |
| 227 | 0x780560 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x63e, 4) | inferred |
| 228 | 0x780560 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x63e, 4) | inferred |
| 229 | 0x780560 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x63e, 4) | inferred |
| 230 | 0x780560 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x63e, 4) | inferred |
| 231 | 0x780560 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x63e, 4) | inferred |
| 232 | 0x780560 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x63e, 4) | inferred |
| 233 | 0x780560 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x63e, 4) | inferred |
| 234 | 0x780560 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x63e, 4) | inferred |
| 235 | 0x780560 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x63e, 4) | inferred |
| 236 | 0x780560 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x63e, 4) | inferred |
| 237 | 0x780560 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x63e, 4) | inferred |
| 238 | 0x780560 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x63e, 4) | inferred |
| 239 | 0x780560 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x63e, 4) | inferred |
| 240 | 0x780560 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x63e, 4) | inferred |
| 241 | 0x780560 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x63e, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x63e, 4) | inferred |
| 242 | 0x780560 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x63e, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x63e, 4) | inferred |
| 243 | 0x780560 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x63e, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x63e, 4) | inferred |
| 244 | 0x780560 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x63e, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x63e, 4) | inferred |
| 245 | 0x780560 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x63e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x63e, 4) | inferred |
| 246 | 0x780560 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x63e, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x63e, 4) | inferred |
| 247 | 0x780560 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x63e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x63e, 4) | inferred |
| 248 | 0x780560 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x63e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x63e, 4) | inferred |
| 249 | 0x780560 | (ram, 0x98cf38, 4) = indirect((ram, 0x98cf38, 4), (const, 0x63e, 4)) | (ram, 0x98cf38, 4) | (ram, 0x98cf38, 4), (const, 0x63e, 4) | inferred |
| 250 | 0x780560 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x63e, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x63e, 4) | inferred |
| 251 | 0x780560 | (unique, 0x10001eb8, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001eb8, 8) | (register, 0x4000, 8) | inferred |
| 252 | 0x780564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x780564 | (unique, 0x1000075c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000075c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x780564 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000075c, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000075c, 8), (const, 0x4a8, 8) | inferred |
| 255 | 0x780568 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x780568 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xb0, 8) | inferred |
| 257 | 0x78056c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x78056c | (unique, 0x10000774, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000774, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x78056c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000774, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000774, 8), (const, 0x4b8, 8) | inferred |
| 260 | 0x780570 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 261 | 0x780570 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 262 | 0x780570 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (const, 0x3e19999a, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (const, 0x3e19999a, 4) | inferred |
| 263 | 0x780570 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (st... | inferred |
| 264 | 0x780570 | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (st... | inferred |
| 265 | 0x780570 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (st... | inferred |
| 266 | 0x780570 | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (st... | inferred |
| 267 | 0x780570 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 268 | 0x780570 | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (st... | inferred |
| 269 | 0x780570 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (st... | inferred |
| 270 | 0x780570 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (st... | inferred |
| 271 | 0x780570 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 272 | 0x780570 | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (st... | inferred |
| 273 | 0x780570 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 274 | 0x780570 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (st... | inferred |
| 275 | 0x780570 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (st... | inferred |
| 276 | 0x780570 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (st... | inferred |
| 277 | 0x780570 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (st... | inferred |
| 278 | 0x780570 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (st... | inferred |
| 279 | 0x780570 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (st... | inferred |
| 280 | 0x780570 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (st... | inferred |
| 281 | 0x780570 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 282 | 0x780570 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 283 | 0x780570 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 284 | 0x780570 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (st... | inferred |
| 285 | 0x780570 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 286 | 0x780570 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 287 | 0x780570 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 288 | 0x780570 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (st... | inferred |
| 289 | 0x780570 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 290 | 0x780570 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 291 | 0x780570 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 292 | 0x780570 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 293 | 0x780570 | (ram, 0x98cf38, 4) = phi((ram, 0x98cf38, 4), (ram, 0x98cf38, 4), (ram, 0x98cf38, 4)) | (ram, 0x98cf38, 4) | (ram, 0x98cf38, 4), (ram, 0x98cf38, 4), (ram, 0x98cf38, 4) | inferred |
| 294 | 0x780570 | (ram, 0xa76909, 1) = phi((ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1) | inferred |
| 295 | 0x78057c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x20000, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x20000, 4) | inferred |
| 296 | 0x780580 | (unique, 0x5a00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5020, 4)) | (unique, 0x5a00, 1) | (const, 0x3dcccccd, 4), (register, 0x5020, 4) | inferred |
| 297 | 0x780584 | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0x11, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0x11, 4) | inferred |
| 298 | 0x780584 | (unique, 0x24900, 4) = int_and((register, 0x4058, 4), (unique, 0x7f00, 4)) | (unique, 0x24900, 4) | (register, 0x4058, 4), (unique, 0x7f00, 4) | inferred |
| 299 | 0x780584 | (register, 0x4058, 4) = int_zext((unique, 0x5a00, 1)) | (register, 0x4058, 4) | (unique, 0x5a00, 1) | inferred |
| 300 | 0x780588 | (unique, 0x7e800, 4) = int_and((register, 0x4050, 4), (unique, 0x24900, 4)) | (unique, 0x7e800, 4) | (register, 0x4050, 4), (unique, 0x24900, 4) | inferred |
| 301 | 0x780588 | (register, 0x108, 1) = int_equal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 302 | 0x780588 | (register, 0x4050, 4) = int_zext((register, 0x100, 1)) | (register, 0x4050, 4) | (register, 0x100, 1) | inferred |
| 303 | 0x78058c | if ((register, 0x108, 1)) goto (ram, 0x780590, 1) |  | (ram, 0x780590, 1), (register, 0x108, 1) | inferred |
| 304 | 0x78058c | (unique, 0x10001ced, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10001ced, 4) | (register, 0x51c0, 4) | inferred |
| 305 | 0x78058c | (unique, 0x10001cf1, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001cf1, 4) | (register, 0x5020, 4) | inferred |
| 306 | 0x780590 | (register, 0x5000, 4) = phi((unique, 0x10001ced, 4), (unique, 0x10001cf1, 4)) | (register, 0x5000, 4) | (unique, 0x10001ced, 4), (unique, 0x10001cf1, 4) | inferred |
| 307 | 0x780590 | (register, 0x100, 1) = float_less((unique, 0x10001c89, 4), (const, 0x3f7fff58, 4)) | (register, 0x100, 1) | (unique, 0x10001c89, 4), (const, 0x3f7fff58, 4) | inferred |
| 308 | 0x780594 | if ((register, 0x100, 1)) goto (ram, 0x7805c0, 1) |  | (ram, 0x7805c0, 1), (register, 0x100, 1) | inferred |
| 309 | 0x780598 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 310 | 0x780598 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa84, 8) | inferred |
| 311 | 0x78059c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10001ec0, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10001ec0, 1) | inferred |
| 312 | 0x78059c | if ((unique, 0x30c00, 1)) goto (ram, 0x7805c0, 1) |  | (ram, 0x7805c0, 1), (unique, 0x30c00, 1) | inferred |
| 313 | 0x78059c | (unique, 0x10001ec0, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10001ec0, 1) | (unique, 0x4ab00, 1) | inferred |
| 314 | 0x7805a0 | (stack, 0xffffffffffffff58, 4) = subpiece((stack, 0xffffffffffffff58, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 8), (const, 0x0, 8) | inferred |
| 315 | 0x7805b0 | (ram, 0x31bb30, 8)((unique, 0x10001ec1, 8), (register, 0x5000, 4), (stack, 0xffffffffffffff58, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bb30, 8), (unique, 0x10001ec1, 8), (register, 0x5000, 4),... | inferred |
| 316 | 0x7805b0 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x6a7, 4) | inferred |
| 317 | 0x7805b0 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x6a7, 4) | inferred |
| 318 | 0x7805b0 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x6a7, 4) | inferred |
| 319 | 0x7805b0 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x6a7, 4) | inferred |
| 320 | 0x7805b0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x6a7, 4) | inferred |
| 321 | 0x7805b0 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x6a7, 4) | inferred |
| 322 | 0x7805b0 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x6a7, 4) | inferred |
| 323 | 0x7805b0 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x6a7, 4) | inferred |
| 324 | 0x7805b0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x6a7, 4) | inferred |
| 325 | 0x7805b0 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x6a7, 4) | inferred |
| 326 | 0x7805b0 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x6a7, 4) | inferred |
| 327 | 0x7805b0 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x6a7, 4) | inferred |
| 328 | 0x7805b0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x6a7, 4) | inferred |
| 329 | 0x7805b0 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x6a7, 4) | inferred |
| 330 | 0x7805b0 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x6a7, 4) | inferred |
| 331 | 0x7805b0 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x6a7, 4) | inferred |
| 332 | 0x7805b0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x6a7, 4) | inferred |
| 333 | 0x7805b0 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x6a7, 4) | inferred |
| 334 | 0x7805b0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x6a7, 4) | inferred |
| 335 | 0x7805b0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x6a7, 4) | inferred |
| 336 | 0x7805b0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x6a7, 4) | inferred |
| 337 | 0x7805b0 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x6a7, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x6a7, 4) | inferred |
| 338 | 0x7805b0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x6a7, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x6a7, 4) | inferred |
| 339 | 0x7805b0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x6a7, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x6a7, 4) | inferred |
| 340 | 0x7805b0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x6a7, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x6a7, 4) | inferred |
| 341 | 0x7805b0 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x6a7, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x6a7, 4) | inferred |
| 342 | 0x7805b0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6a7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6a7, 4) | inferred |
| 343 | 0x7805b0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x6a7, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x6a7, 4) | inferred |
| 344 | 0x7805b0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x6a7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x6a7, 4) | inferred |
| 345 | 0x7805b0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x6a7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x6a7, 4) | inferred |
| 346 | 0x7805b0 | (ram, 0x98cf38, 4) = indirect((ram, 0x98cf38, 4), (const, 0x6a7, 4)) | (ram, 0x98cf38, 4) | (ram, 0x98cf38, 4), (const, 0x6a7, 4) | inferred |
| 347 | 0x7805b0 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x6a7, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x6a7, 4) | inferred |
| 348 | 0x7805b0 | (unique, 0x10001ec1, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001ec1, 8) | (register, 0x4000, 8) | inferred |
| 349 | 0x7805b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x7805b4 | (unique, 0x1000078c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000078c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x7805b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000078c, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078c, 8), (const, 0x4a8, 8) | inferred |
| 352 | 0x7805b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 353 | 0x7805b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xb0, 8) | inferred |
| 354 | 0x7805bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x7805bc | (unique, 0x100007a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 356 | 0x7805bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100007a4, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a4, 8), (const, 0x4b8, 8) | inferred |
| 357 | 0x7805c0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 358 | 0x7805c0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 359 | 0x7805c0 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (const, 0x3e19999a, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (const, 0x3e19999a, 4) | inferred |
| 360 | 0x7805c0 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (st... | inferred |
| 361 | 0x7805c0 | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (st... | inferred |
| 362 | 0x7805c0 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (st... | inferred |
| 363 | 0x7805c0 | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (st... | inferred |
| 364 | 0x7805c0 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 365 | 0x7805c0 | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (st... | inferred |
| 366 | 0x7805c0 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (st... | inferred |
| 367 | 0x7805c0 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (st... | inferred |
| 368 | 0x7805c0 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 369 | 0x7805c0 | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (st... | inferred |
| 370 | 0x7805c0 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 371 | 0x7805c0 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (st... | inferred |
| 372 | 0x7805c0 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (st... | inferred |
| 373 | 0x7805c0 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (st... | inferred |
| 374 | 0x7805c0 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (st... | inferred |
| 375 | 0x7805c0 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (st... | inferred |
| 376 | 0x7805c0 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (st... | inferred |
| 377 | 0x7805c0 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (st... | inferred |
| 378 | 0x7805c0 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 379 | 0x7805c0 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 380 | 0x7805c0 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 381 | 0x7805c0 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (st... | inferred |
| 382 | 0x7805c0 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 383 | 0x7805c0 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 384 | 0x7805c0 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 385 | 0x7805c0 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (st... | inferred |
| 386 | 0x7805c0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 387 | 0x7805c0 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 388 | 0x7805c0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 389 | 0x7805c0 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 390 | 0x7805c0 | (ram, 0x98cf38, 4) = phi((ram, 0x98cf38, 4), (ram, 0x98cf38, 4), (ram, 0x98cf38, 4)) | (ram, 0x98cf38, 4) | (ram, 0x98cf38, 4), (ram, 0x98cf38, 4), (ram, 0x98cf38, 4) | inferred |
| 391 | 0x7805c0 | (ram, 0xa76909, 1) = phi((ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1) | inferred |
| 392 | 0x7805cc | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x20000, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x20000, 4) | inferred |
| 393 | 0x7805d0 | (unique, 0x5a00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5020, 4)) | (unique, 0x5a00, 1) | (const, 0x3dcccccd, 4), (register, 0x5020, 4) | inferred |
| 394 | 0x7805d4 | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0x11, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0x11, 4) | inferred |
| 395 | 0x7805d4 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (unique, 0x7f00, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (unique, 0x7f00, 4) | inferred |
| 396 | 0x7805d4 | (register, 0x4050, 4) = int_zext((unique, 0x5a00, 1)) | (register, 0x4050, 4) | (unique, 0x5a00, 1) | inferred |
| 397 | 0x7805d8 | (unique, 0x7e800, 4) = int_and((register, 0x4048, 4), (unique, 0x24900, 4)) | (unique, 0x7e800, 4) | (register, 0x4048, 4), (unique, 0x24900, 4) | inferred |
| 398 | 0x7805d8 | (register, 0x108, 1) = int_equal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 399 | 0x7805d8 | (register, 0x4048, 4) = int_zext((register, 0x100, 1)) | (register, 0x4048, 4) | (register, 0x100, 1) | inferred |
| 400 | 0x7805dc | if ((register, 0x108, 1)) goto (ram, 0x7805e0, 1) |  | (ram, 0x7805e0, 1), (register, 0x108, 1) | inferred |
| 401 | 0x7805dc | (unique, 0x10001cf5, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10001cf5, 4) | (register, 0x51c0, 4) | inferred |
| 402 | 0x7805dc | (unique, 0x10001cf9, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001cf9, 4) | (register, 0x5020, 4) | inferred |
| 403 | 0x7805e0 | (register, 0x5000, 4) = phi((unique, 0x10001cf5, 4), (unique, 0x10001cf9, 4)) | (register, 0x5000, 4) | (unique, 0x10001cf5, 4), (unique, 0x10001cf9, 4) | inferred |
| 404 | 0x7805e0 | (register, 0x100, 1) = float_less((unique, 0x10001c8d, 4), (const, 0x3f7fff58, 4)) | (register, 0x100, 1) | (unique, 0x10001c8d, 4), (const, 0x3f7fff58, 4) | inferred |
| 405 | 0x7805e4 | if ((register, 0x100, 1)) goto (ram, 0x780604, 1) |  | (ram, 0x780604, 1), (register, 0x100, 1) | inferred |
| 406 | 0x7805e8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 407 | 0x7805e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa84, 8) | inferred |
| 408 | 0x7805ec | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10001ec9, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10001ec9, 1) | inferred |
| 409 | 0x7805ec | if ((unique, 0x30c00, 1)) goto (ram, 0x780604, 1) |  | (ram, 0x780604, 1), (unique, 0x30c00, 1) | inferred |
| 410 | 0x7805ec | (unique, 0x10001ec9, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10001ec9, 1) | (unique, 0x4ab00, 1) | inferred |
| 411 | 0x7805f0 | (stack, 0xffffffffffffff5c, 4) = subpiece((stack, 0xffffffffffffff58, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff58, 8), (const, 0x4, 8) | inferred |
| 412 | 0x780600 | (ram, 0x31bb30, 8)((unique, 0x10001eca, 8), (register, 0x5000, 4), (stack, 0xffffffffffffff5c, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bb30, 8), (unique, 0x10001eca, 8), (register, 0x5000, 4),... | inferred |
| 413 | 0x780600 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x710, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x710, 4) | inferred |
| 414 | 0x780600 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x710, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x710, 4) | inferred |
| 415 | 0x780600 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x710, 4) | inferred |
| 416 | 0x780600 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x710, 4) | inferred |
| 417 | 0x780600 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x710, 4) | inferred |
| 418 | 0x780600 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x710, 4) | inferred |
| 419 | 0x780600 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x710, 4) | inferred |
| 420 | 0x780600 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x710, 4) | inferred |
| 421 | 0x780600 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x710, 4) | inferred |
| 422 | 0x780600 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x710, 4) | inferred |
| 423 | 0x780600 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x710, 4) | inferred |
| 424 | 0x780600 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x710, 4) | inferred |
| 425 | 0x780600 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x710, 4) | inferred |
| 426 | 0x780600 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x710, 4) | inferred |
| 427 | 0x780600 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x710, 4) | inferred |
| 428 | 0x780600 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x710, 4) | inferred |
| 429 | 0x780600 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x710, 4) | inferred |
| 430 | 0x780600 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x710, 4) | inferred |
| 431 | 0x780600 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x710, 4) | inferred |
| 432 | 0x780600 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x710, 4) | inferred |
| 433 | 0x780600 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x710, 4) | inferred |
| 434 | 0x780600 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x710, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x710, 4) | inferred |
| 435 | 0x780600 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x710, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x710, 4) | inferred |
| 436 | 0x780600 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x710, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x710, 4) | inferred |
| 437 | 0x780600 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x710, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x710, 4) | inferred |
| 438 | 0x780600 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x710, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x710, 4) | inferred |
| 439 | 0x780600 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x710, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x710, 4) | inferred |
| 440 | 0x780600 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x710, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x710, 4) | inferred |
| 441 | 0x780600 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x710, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x710, 4) | inferred |
| 442 | 0x780600 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x710, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x710, 4) | inferred |
| 443 | 0x780600 | (ram, 0x98cf38, 4) = indirect((ram, 0x98cf38, 4), (const, 0x710, 4)) | (ram, 0x98cf38, 4) | (ram, 0x98cf38, 4), (const, 0x710, 4) | inferred |
| 444 | 0x780600 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x710, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x710, 4) | inferred |
| 445 | 0x780600 | (unique, 0x10001eca, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001eca, 8) | (register, 0x4000, 8) | inferred |
| 446 | 0x780604 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (st... | inferred |
| 447 | 0x780604 | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (st... | inferred |
| 448 | 0x780604 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (st... | inferred |
| 449 | 0x780604 | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (st... | inferred |
| 450 | 0x780604 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 451 | 0x780604 | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (st... | inferred |
| 452 | 0x780604 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (st... | inferred |
| 453 | 0x780604 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (st... | inferred |
| 454 | 0x780604 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 455 | 0x780604 | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (st... | inferred |
| 456 | 0x780604 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 457 | 0x780604 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (st... | inferred |
| 458 | 0x780604 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (st... | inferred |
| 459 | 0x780604 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (st... | inferred |
| 460 | 0x780604 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (st... | inferred |
| 461 | 0x780604 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (st... | inferred |
| 462 | 0x780604 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (st... | inferred |
| 463 | 0x780604 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (st... | inferred |
| 464 | 0x780604 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 465 | 0x780604 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 466 | 0x780604 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 467 | 0x780604 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (st... | inferred |
| 468 | 0x780604 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 469 | 0x780604 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 470 | 0x780604 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 471 | 0x780604 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (st... | inferred |
| 472 | 0x780604 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 473 | 0x780604 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 474 | 0x780604 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 475 | 0x780604 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 476 | 0x780604 | (ram, 0x98cf38, 4) = phi((ram, 0x98cf38, 4), (ram, 0x98cf38, 4), (ram, 0x98cf38, 4)) | (ram, 0x98cf38, 4) | (ram, 0x98cf38, 4), (ram, 0x98cf38, 4), (ram, 0x98cf38, 4) | inferred |
| 477 | 0x780604 | (ram, 0xa76909, 1) = phi((ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1) | inferred |
| 478 | 0x780608 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x40a0, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x40a0, 4) | inferred |
| 479 | 0x780608 | if ((unique, 0x2400, 1)) goto (ram, 0x78072c, 1) |  | (ram, 0x78072c, 1), (unique, 0x2400, 1) | inferred |
| 480 | 0x78060c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 481 | 0x78060c | (unique, 0x100007bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 482 | 0x78060c | (unique, 0x10001098, 8) = ptrsub((unique, 0x100007bc, 8), (const, 0x0, 8)) | (unique, 0x10001098, 8) | (unique, 0x100007bc, 8), (const, 0x0, 8) | inferred |
| 483 | 0x78060c | (unique, 0x1000160c, 8) = ptrsub((unique, 0x10001098, 8), (const, 0x0, 8)) | (unique, 0x1000160c, 8) | (unique, 0x10001098, 8), (const, 0x0, 8) | inferred |
| 484 | 0x78060c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000160c, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000160c, 8), (const, 0x32, 8) | inferred |
| 485 | 0x780610 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b0, 2) | inferred |
| 486 | 0x780614 | if ((register, 0x108, 1)) goto (ram, 0x78072c, 1) |  | (ram, 0x78072c, 1), (register, 0x108, 1) | inferred |
| 487 | 0x78061c | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10001ed2, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10001ed2, 8) | inferred |
| 488 | 0x78061c | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x72e, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x72e, 4) | inferred |
| 489 | 0x78061c | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x72e, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x72e, 4) | inferred |
| 490 | 0x78061c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x72e, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x72e, 4) | inferred |
| 491 | 0x78061c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x72e, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x72e, 4) | inferred |
| 492 | 0x78061c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x72e, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x72e, 4) | inferred |
| 493 | 0x78061c | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x72e, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x72e, 4) | inferred |
| 494 | 0x78061c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x72e, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x72e, 4) | inferred |
| 495 | 0x78061c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x72e, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x72e, 4) | inferred |
| 496 | 0x78061c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x72e, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x72e, 4) | inferred |
| 497 | 0x78061c | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x72e, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x72e, 4) | inferred |
| 498 | 0x78061c | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x72e, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x72e, 4) | inferred |
| 499 | 0x78061c | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x72e, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x72e, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -504 | local_1f8 | undefined8 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined8 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined8 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined8 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined8 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined8 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined8 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined8 | local | 0 | 0 | 0 |
| -432 | local_1b0 | undefined8 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined8 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined4 | local | 0 | 0 | 0 |
| -404 | local_194 | undefined4 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined1[16] | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined1[16] | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 96 | **Edges:** 144

```mermaid
flowchart TD
    BB0["Block 0\n0x78036c\n0x780484"]
    BB1["Block 1\n0x780484\n0x780484"]
    BB2["Block 2\n0x780484\n0x780498"]
    BB3["Block 3\n0x780740\n0x78076c"]
    BB4["Block 4\n0x780770\n0x780780"]
    BB5["Block 5\n0x780780\n0x780780"]
    BB6["Block 6\n0x780780\n0x78079c"]
    BB7["Block 7\n0x7807a0\n0x7807c8"]
    BB8["Block 8\n0x7807cc\n0x7807dc"]
    BB9["Block 9\n0x7807dc\n0x7807dc"]
    BB10["Block 10\n0x7807dc\n0x7807f8"]
    BB11["Block 11\n0x7807fc\n0x780820"]
    BB12["Block 12\n0x780824\n0x780834"]
    BB13["Block 13\n0x780834\n0x780834"]
    BB14["Block 14\n0x780834\n0x780850"]
    BB15["Block 15\n0x780854\n0x780888"]
    BB16["Block 16\n0x78088c\n0x7808a8"]
    BB17["Block 17\n0x7808ac\n0x7808d4"]
    BB18["Block 18\n0x7808d4\n0x7808d4"]
    BB19["Block 19\n0x7808fc\n0x780920"]
    BB20["Block 20\n0x780920\n0x780920"]
    BB21["Block 21\n0x780924\n0x780924"]
    BB22["Block 22\n0x780928\n0x780938"]
    BB23["Block 23\n0x780938\n0x780938"]
    BB24["Block 24\n0x78093c\n0x780944"]
    BB25["Block 25\n0x780948\n0x780948"]
    BB26["Block 26\n0x780960\n0x780968"]
    BB27["Block 27\n0x78096c\n0x78097c"]
    BB28["Block 28\n0x78094c\n0x780958"]
    BB29["Block 29\n0x780958\n0x780958"]
    BB30["Block 30\n0x780980\n0x78098c"]
    BB31["Block 31\n0x780990\n0x780998"]
    BB32["Block 32\n0x78099c\n0x7809ac"]
    BB33["Block 33\n0x7809bc\n0x7809d8"]
    BB34["Block 34\n0x7809d8\n0x7809d8"]
    BB35["Block 35\n0x7809dc\n0x7809e8"]
    BB36["Block 36\n0x7809ec\n0x780a18"]
    BB37["Block 37\n0x780a1c\n0x780a4c"]
    BB38["Block 38\n0x780a50\n0x780a60"]
    BB39["Block 39\n0x780a64\n0x780a74"]
    BB40["Block 40\n0x780a78\n0x780a94"]
    BB41["Block 41\n0x780a98\n0x780aa8"]
    BB42["Block 42\n0x78049c\n0x780aac"]
    BB43["Block 43\n0x7804cc\n0x7804cc"]
    BB44["Block 44\n0x7804d0\n0x7804d4"]
    BB45["Block 45\n0x7804d8\n0x7804e4"]
    BB46["Block 46\n0x7804e8\n0x78050c"]
    BB47["Block 47\n0x780518\n0x780538"]
    BB48["Block 48\n0x780538\n0x780538"]
    BB49["Block 49\n0x78053c\n0x780544"]
    BB50["Block 50\n0x780548\n0x78054c"]
    BB51["Block 51\n0x780550\n0x78056c"]
    BB52["Block 52\n0x780570\n0x78058c"]
    BB53["Block 53\n0x78058c\n0x78058c"]
    BB54["Block 54\n0x780590\n0x780594"]
    BB55["Block 55\n0x780598\n0x78059c"]
    BB56["Block 56\n0x7805a0\n0x7805bc"]
    BB57["Block 57\n0x7805c0\n0x7805dc"]
    BB58["Block 58\n0x7805dc\n0x7805dc"]
    BB59["Block 59\n0x7805e0\n0x7805e4"]
    BB60["Block 60\n0x7805e8\n0x7805ec"]
    BB61["Block 61\n0x7805f0\n0x780600"]
    BB62["Block 62\n0x780604\n0x780608"]
    BB63["Block 63\n0x78060c\n0x780614"]
    BB64["Block 64\n0x780618\n0x780638"]
    BB65["Block 65\n0x780668\n0x780690"]
    BB66["Block 66\n0x78063c\n0x780640"]
    BB67["Block 67\n0x780644\n0x780664"]
    BB68["Block 68\n0x780694\n0x7806a0"]
    BB69["Block 69\n0x7806b8\n0x780724"]
    BB70["Block 70\n0x7806a4\n0x7806b4"]
    BB71["Block 71\n0x78072c\n0x780730"]
    BB72["Block 72\n0x780ab0\n0x780ac4"]
    BB73["Block 73\n0x780af0\n0x780afc"]
    BB74["Block 74\n0x780c38\n0x780c64"]
    BB75["Block 75\n0x780ac8\n0x780ae0"]
    BB76["Block 76\n0x780ae0\n0x780ae0"]
    BB77["Block 77\n0x780ae4\n0x780ae8"]
    BB78["Block 78\n0x780c38\n0x780c64"]
    BB79["Block 79\n0x780b00\n0x780b08"]
    BB80["Block 80\n0x780b0c\n0x780b14"]
    BB81["Block 81\n0x780b2c\n0x780b2c"]
    BB82["Block 82\n0x780b18\n0x780b20"]
    BB83["Block 83\n0x780b60\n0x780b6c"]
    BB84["Block 84\n0x780b30\n0x780b34"]
    BB85["Block 85\n0x780c38\n0x780c64"]
    BB86["Block 86\n0x780b38\n0x780b40"]
    BB87["Block 87\n0x780c38\n0x780c64"]
    BB88["Block 88\n0x780b44\n0x780b4c"]
    BB89["Block 89\n0x780b50\n0x780b58"]
    BB90["Block 90\n0x780c38\n0x780c64"]
    BB91["Block 91\n0x780b70\n0x780bb4"]
    BB92["Block 92\n0x780bb8\n0x780c34"]
    BB93["Block 93\n0x780c38\n0x780c64"]
    BB94["Block 94\n0x780734\n0x78073c"]
    BB95["Block 95\n0x7808dc\n0x7808f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB34
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB95
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB36
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB71
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB71
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB68
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB71
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB69
    BB71 -->|"branch false"| BB94
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB79
    BB73 -->|"branch true"| BB93
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB93
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB84
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB91
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB91
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB93
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB93
    BB88 -->|"branch false"| BB91
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB93
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB94 -->|"fallthrough"| BB3
    BB95 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78036c | 0x780484 | 0 | 2 |
| 1 | 0x780484 | 0x780484 | 1 | 1 |
| 2 | 0x780484 | 0x780498 | 2 | 1 |
| 3 | 0x780740 | 0x78076c | 2 | 2 |
| 4 | 0x780770 | 0x780780 | 1 | 2 |
| 5 | 0x780780 | 0x780780 | 1 | 1 |
| 6 | 0x780780 | 0x78079c | 2 | 1 |
| 7 | 0x7807a0 | 0x7807c8 | 2 | 2 |
| 8 | 0x7807cc | 0x7807dc | 1 | 2 |
| 9 | 0x7807dc | 0x7807dc | 1 | 1 |
| 10 | 0x7807dc | 0x7807f8 | 2 | 1 |
| 11 | 0x7807fc | 0x780820 | 2 | 2 |
| 12 | 0x780824 | 0x780834 | 1 | 2 |
| 13 | 0x780834 | 0x780834 | 1 | 1 |
| 14 | 0x780834 | 0x780850 | 2 | 1 |
| 15 | 0x780854 | 0x780888 | 2 | 2 |
| 16 | 0x78088c | 0x7808a8 | 1 | 1 |
| 17 | 0x7808ac | 0x7808d4 | 2 | 1 |
| 18 | 0x7808d4 | 0x7808d4 | 2 | 2 |
| 19 | 0x7808fc | 0x780920 | 1 | 2 |
| 20 | 0x780920 | 0x780920 | 1 | 1 |
| 21 | 0x780924 | 0x780924 | 2 | 2 |
| 22 | 0x780928 | 0x780938 | 1 | 2 |
| 23 | 0x780938 | 0x780938 | 1 | 1 |
| 24 | 0x78093c | 0x780944 | 3 | 2 |
| 25 | 0x780948 | 0x780948 | 1 | 2 |
| 26 | 0x780960 | 0x780968 | 2 | 2 |
| 27 | 0x78096c | 0x78097c | 1 | 1 |
| 28 | 0x78094c | 0x780958 | 1 | 2 |
| 29 | 0x780958 | 0x780958 | 1 | 1 |
| 30 | 0x780980 | 0x78098c | 4 | 2 |
| 31 | 0x780990 | 0x780998 | 1 | 2 |
| 32 | 0x78099c | 0x7809ac | 2 | 1 |
| 33 | 0x7809bc | 0x7809d8 | 1 | 1 |
| 34 | 0x7809d8 | 0x7809d8 | 3 | 2 |
| 35 | 0x7809dc | 0x7809e8 | 1 | 1 |
| 36 | 0x7809ec | 0x780a18 | 2 | 2 |
| 37 | 0x780a1c | 0x780a4c | 1 | 1 |
| 38 | 0x780a50 | 0x780a60 | 2 | 2 |
| 39 | 0x780a64 | 0x780a74 | 1 | 2 |
| 40 | 0x780a78 | 0x780a94 | 1 | 1 |
| 41 | 0x780a98 | 0x780aa8 | 3 | 2 |
| 42 | 0x78049c | 0x780aac | 1 | 2 |
| 43 | 0x7804cc | 0x7804cc | 1 | 1 |
| 44 | 0x7804d0 | 0x7804d4 | 2 | 2 |
| 45 | 0x7804d8 | 0x7804e4 | 1 | 2 |
| 46 | 0x7804e8 | 0x78050c | 1 | 1 |
| 47 | 0x780518 | 0x780538 | 3 | 2 |
| 48 | 0x780538 | 0x780538 | 1 | 1 |
| 49 | 0x78053c | 0x780544 | 2 | 2 |
| 50 | 0x780548 | 0x78054c | 1 | 2 |
| 51 | 0x780550 | 0x78056c | 1 | 1 |
| 52 | 0x780570 | 0x78058c | 3 | 2 |
| 53 | 0x78058c | 0x78058c | 1 | 1 |
| 54 | 0x780590 | 0x780594 | 2 | 2 |
| 55 | 0x780598 | 0x78059c | 1 | 2 |
| 56 | 0x7805a0 | 0x7805bc | 1 | 1 |
| 57 | 0x7805c0 | 0x7805dc | 3 | 2 |
| 58 | 0x7805dc | 0x7805dc | 1 | 1 |
| 59 | 0x7805e0 | 0x7805e4 | 2 | 2 |
| 60 | 0x7805e8 | 0x7805ec | 1 | 2 |
| 61 | 0x7805f0 | 0x780600 | 1 | 1 |
| 62 | 0x780604 | 0x780608 | 3 | 2 |
| 63 | 0x78060c | 0x780614 | 1 | 2 |
| 64 | 0x780618 | 0x780638 | 1 | 2 |
| 65 | 0x780668 | 0x780690 | 1 | 1 |
| 66 | 0x78063c | 0x780640 | 1 | 2 |
| 67 | 0x780644 | 0x780664 | 1 | 1 |
| 68 | 0x780694 | 0x7806a0 | 2 | 1 |
| 69 | 0x7806b8 | 0x780724 | 2 | 2 |
| 70 | 0x7806a4 | 0x7806b4 | 1 | 1 |
| 71 | 0x78072c | 0x780730 | 4 | 2 |
| 72 | 0x780ab0 | 0x780ac4 | 1 | 2 |
| 73 | 0x780af0 | 0x780afc | 1 | 2 |
| 74 | 0x780c38 | 0x780c64 | 1 | 0 |
| 75 | 0x780ac8 | 0x780ae0 | 1 | 2 |
| 76 | 0x780ae0 | 0x780ae0 | 1 | 1 |
| 77 | 0x780ae4 | 0x780ae8 | 2 | 2 |
| 78 | 0x780c38 | 0x780c64 | 1 | 0 |
| 79 | 0x780b00 | 0x780b08 | 2 | 2 |
| 80 | 0x780b0c | 0x780b14 | 1 | 2 |
| 81 | 0x780b2c | 0x780b2c | 2 | 1 |
| 82 | 0x780b18 | 0x780b20 | 1 | 2 |
| 83 | 0x780b60 | 0x780b6c | 1 | 2 |
| 84 | 0x780b30 | 0x780b34 | 2 | 2 |
| 85 | 0x780c38 | 0x780c64 | 1 | 0 |
| 86 | 0x780b38 | 0x780b40 | 1 | 2 |
| 87 | 0x780c38 | 0x780c64 | 1 | 0 |
| 88 | 0x780b44 | 0x780b4c | 1 | 2 |
| 89 | 0x780b50 | 0x780b58 | 1 | 2 |
| 90 | 0x780c38 | 0x780c64 | 1 | 0 |
| 91 | 0x780b70 | 0x780bb4 | 4 | 2 |
| 92 | 0x780bb8 | 0x780c34 | 1 | 1 |
| 93 | 0x780c38 | 0x780c64 | 2 | 0 |
| 94 | 0x780734 | 0x78073c | 1 | 1 |
| 95 | 0x7808dc | 0x7808f8 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 76 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x78036c\n0x78049b"]
    BB1["Block 1\n0x78049c\n0x7804d7"]
    BB2["Block 2\n0x7804d8\n0x7804e7"]
    BB3["Block 3\n0x7804e8\n0x78050f"]
    BB4["Block 4\n0x780510\n0x780517"]
    BB5["Block 5\n0x780518\n0x780547"]
    BB6["Block 6\n0x780548\n0x78054f"]
    BB7["Block 7\n0x780550\n0x78056f"]
    BB8["Block 8\n0x780570\n0x780597"]
    BB9["Block 9\n0x780598\n0x78059f"]
    BB10["Block 10\n0x7805a0\n0x7805bf"]
    BB11["Block 11\n0x7805c0\n0x7805e7"]
    BB12["Block 12\n0x7805e8\n0x7805ef"]
    BB13["Block 13\n0x7805f0\n0x780603"]
    BB14["Block 14\n0x780604\n0x78060b"]
    BB15["Block 15\n0x78060c\n0x780617"]
    BB16["Block 16\n0x780618\n0x78063b"]
    BB17["Block 17\n0x78063c\n0x780643"]
    BB18["Block 18\n0x780644\n0x780667"]
    BB19["Block 19\n0x780668\n0x780693"]
    BB20["Block 20\n0x780694\n0x7806a3"]
    BB21["Block 21\n0x7806a4\n0x7806b7"]
    BB22["Block 22\n0x7806b8\n0x780727"]
    BB23["Block 23\n0x780728\n0x78072b"]
    BB24["Block 24\n0x78072c\n0x780733"]
    BB25["Block 25\n0x780734\n0x78073f"]
    BB26["Block 26\n0x780740\n0x78076f"]
    BB27["Block 27\n0x780770\n0x78079f"]
    BB28["Block 28\n0x7807a0\n0x7807cb"]
    BB29["Block 29\n0x7807cc\n0x7807fb"]
    BB30["Block 30\n0x7807fc\n0x780823"]
    BB31["Block 31\n0x780824\n0x780853"]
    BB32["Block 32\n0x780854\n0x78088b"]
    BB33["Block 33\n0x78088c\n0x7808ab"]
    BB34["Block 34\n0x7808ac\n0x7808d7"]
    BB35["Block 35\n0x7808d8\n0x7808db"]
    BB36["Block 36\n0x7808dc\n0x7808fb"]
    BB37["Block 37\n0x7808fc\n0x780927"]
    BB38["Block 38\n0x780928\n0x78093b"]
    BB39["Block 39\n0x78093c\n0x780947"]
    BB40["Block 40\n0x780948\n0x78094b"]
    BB41["Block 41\n0x78094c\n0x78095f"]
    BB42["Block 42\n0x780960\n0x78096b"]
    BB43["Block 43\n0x78096c\n0x78097f"]
    BB44["Block 44\n0x780980\n0x78098f"]
    BB45["Block 45\n0x780990\n0x78099b"]
    BB46["Block 46\n0x78099c\n0x7809af"]
    BB47["Block 47\n0x7809b0\n0x7809b7"]
    BB48["Block 48\n0x7809b8\n0x7809bb"]
    BB49["Block 49\n0x7809bc\n0x7809db"]
    BB50["Block 50\n0x7809dc\n0x7809eb"]
    BB51["Block 51\n0x7809ec\n0x780a1b"]
    BB52["Block 52\n0x780a1c\n0x780a4f"]
    BB53["Block 53\n0x780a50\n0x780a63"]
    BB54["Block 54\n0x780a64\n0x780a77"]
    BB55["Block 55\n0x780a78\n0x780a97"]
    BB56["Block 56\n0x780a98\n0x780aab"]
    BB57["Block 57\n0x780aac\n0x780aaf"]
    BB58["Block 58\n0x780ab0\n0x780ac7"]
    BB59["Block 59\n0x780ac8\n0x780aeb"]
    BB60["Block 60\n0x780aec\n0x780aef"]
    BB61["Block 61\n0x780af0\n0x780aff"]
    BB62["Block 62\n0x780b00\n0x780b0b"]
    BB63["Block 63\n0x780b0c\n0x780b17"]
    BB64["Block 64\n0x780b18\n0x780b23"]
    BB65["Block 65\n0x780b24\n0x780b2b"]
    BB66["Block 66\n0x780b2c\n0x780b2f"]
    BB67["Block 67\n0x780b30\n0x780b37"]
    BB68["Block 68\n0x780b38\n0x780b43"]
    BB69["Block 69\n0x780b44\n0x780b4f"]
    BB70["Block 70\n0x780b50\n0x780b5b"]
    BB71["Block 71\n0x780b5c\n0x780b5f"]
    BB72["Block 72\n0x780b60\n0x780b6f"]
    BB73["Block 73\n0x780b70\n0x780bb7"]
    BB74["Block 74\n0x780bb8\n0x780c37"]
    BB75["Block 75\n0x780c38\n0x780c67"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB26
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB58
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB47
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"CONDITIONAL JUMP"| BB47
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB44
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB36
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"CONDITIONAL JUMP"| BB36
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB51
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB1
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB75
    BB61 -->|"CONDITIONAL JUMP"| BB75
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB72
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB73
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB75
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB75
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB73
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB75
    BB72 -->|"CONDITIONAL JUMP"| BB67
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78036c | 0x78049b | 76 |
| 1 | 0x78049c | 0x7804d7 | 15 |
| 2 | 0x7804d8 | 0x7804e7 | 4 |
| 3 | 0x7804e8 | 0x78050f | 10 |
| 4 | 0x780510 | 0x780517 | 2 |
| 5 | 0x780518 | 0x780547 | 12 |
| 6 | 0x780548 | 0x78054f | 2 |
| 7 | 0x780550 | 0x78056f | 8 |
| 8 | 0x780570 | 0x780597 | 10 |
| 9 | 0x780598 | 0x78059f | 2 |
| 10 | 0x7805a0 | 0x7805bf | 8 |
| 11 | 0x7805c0 | 0x7805e7 | 10 |
| 12 | 0x7805e8 | 0x7805ef | 2 |
| 13 | 0x7805f0 | 0x780603 | 5 |
| 14 | 0x780604 | 0x78060b | 2 |
| 15 | 0x78060c | 0x780617 | 3 |
| 16 | 0x780618 | 0x78063b | 9 |
| 17 | 0x78063c | 0x780643 | 2 |
| 18 | 0x780644 | 0x780667 | 9 |
| 19 | 0x780668 | 0x780693 | 11 |
| 20 | 0x780694 | 0x7806a3 | 4 |
| 21 | 0x7806a4 | 0x7806b7 | 5 |
| 22 | 0x7806b8 | 0x780727 | 28 |
| 23 | 0x780728 | 0x78072b | 1 |
| 24 | 0x78072c | 0x780733 | 2 |
| 25 | 0x780734 | 0x78073f | 3 |
| 26 | 0x780740 | 0x78076f | 12 |
| 27 | 0x780770 | 0x78079f | 12 |
| 28 | 0x7807a0 | 0x7807cb | 11 |
| 29 | 0x7807cc | 0x7807fb | 12 |
| 30 | 0x7807fc | 0x780823 | 10 |
| 31 | 0x780824 | 0x780853 | 12 |
| 32 | 0x780854 | 0x78088b | 14 |
| 33 | 0x78088c | 0x7808ab | 8 |
| 34 | 0x7808ac | 0x7808d7 | 11 |
| 35 | 0x7808d8 | 0x7808db | 1 |
| 36 | 0x7808dc | 0x7808fb | 8 |
| 37 | 0x7808fc | 0x780927 | 11 |
| 38 | 0x780928 | 0x78093b | 5 |
| 39 | 0x78093c | 0x780947 | 3 |
| 40 | 0x780948 | 0x78094b | 1 |
| 41 | 0x78094c | 0x78095f | 5 |
| 42 | 0x780960 | 0x78096b | 3 |
| 43 | 0x78096c | 0x78097f | 5 |
| 44 | 0x780980 | 0x78098f | 4 |
| 45 | 0x780990 | 0x78099b | 3 |
| 46 | 0x78099c | 0x7809af | 5 |
| 47 | 0x7809b0 | 0x7809b7 | 2 |
| 48 | 0x7809b8 | 0x7809bb | 1 |
| 49 | 0x7809bc | 0x7809db | 8 |
| 50 | 0x7809dc | 0x7809eb | 4 |
| 51 | 0x7809ec | 0x780a1b | 12 |
| 52 | 0x780a1c | 0x780a4f | 13 |
| 53 | 0x780a50 | 0x780a63 | 5 |
| 54 | 0x780a64 | 0x780a77 | 5 |
| 55 | 0x780a78 | 0x780a97 | 8 |
| 56 | 0x780a98 | 0x780aab | 5 |
| 57 | 0x780aac | 0x780aaf | 1 |
| 58 | 0x780ab0 | 0x780ac7 | 6 |
| 59 | 0x780ac8 | 0x780aeb | 9 |
| 60 | 0x780aec | 0x780aef | 1 |
| 61 | 0x780af0 | 0x780aff | 4 |
| 62 | 0x780b00 | 0x780b0b | 3 |
| 63 | 0x780b0c | 0x780b17 | 3 |
| 64 | 0x780b18 | 0x780b23 | 3 |
| 65 | 0x780b24 | 0x780b2b | 2 |
| 66 | 0x780b2c | 0x780b2f | 1 |
| 67 | 0x780b30 | 0x780b37 | 2 |
| 68 | 0x780b38 | 0x780b43 | 3 |
| 69 | 0x780b44 | 0x780b4f | 3 |
| 70 | 0x780b50 | 0x780b5b | 3 |
| 71 | 0x780b5c | 0x780b5f | 1 |
| 72 | 0x780b60 | 0x780b6f | 4 |
| 73 | 0x780b70 | 0x780bb7 | 18 |
| 74 | 0x780bb8 | 0x780c37 | 32 |
| 75 | 0x780c38 | 0x780c67 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 7 | 8 |
| 11 | 12 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 24 | 30 |
| 30 | 31 |
| 30 | 32 |
| 31 | 33 |
| 18 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 55 | 56 |
| 54 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 60 | 61 |
| 59 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 64 | 68 |
| 68 | 69 |
| 69 | 70 |
| 62 | 71 |
| 71 | 72 |
| 72 | 73 |
| 72 | 75 |
| 75 | 76 |
| 75 | 77 |
| 72 | 79 |
| 79 | 80 |
| 79 | 81 |
| 80 | 82 |
| 82 | 83 |
| 79 | 84 |
| 84 | 86 |
| 86 | 88 |
| 88 | 89 |
| 79 | 91 |
| 91 | 92 |
| 72 | 93 |
| 71 | 94 |
| 34 | 95 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb30, 8) |
| call_arg | callee: (ram, 0x31bb30, 8) |
| call_arg | callee: (ram, 0x31bb30, 8) |
| call_arg | callee: (ram, 0x31bb30, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0x10001140, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x10001168, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (ram, 0x323e90, 8) |
| call_arg | callee: (ram, 0x31f670, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessSuspension["ProcessSuspension"]
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> ProcessSuspension
    ApplySpringDampening_callee["ApplySpringDampening"]
    ProcessSuspension -->|"call"| ApplySpringDampening_callee
    ApplySpringDampening_callee["ApplySpringDampening"]
    ProcessSuspension -->|"call"| ApplySpringDampening_callee
    ApplySpringDampening_callee["ApplySpringDampening"]
    ProcessSuspension -->|"call"| ApplySpringDampening_callee
    ApplySpringDampening_callee["ApplySpringDampening"]
    ProcessSuspension -->|"call"| ApplySpringDampening_callee
    GetColModel_callee["GetColModel"]
    ProcessSuspension -->|"call"| GetColModel_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessSuspension -->|"call"| Multiply3x3_callee
    ApplySpringCollision_callee["ApplySpringCollision"]
    ProcessSuspension -->|"call"| ApplySpringCollision_callee
    ApplySpringCollisionAlt_callee["ApplySpringCollisionAlt"]
    ProcessSuspension -->|"call"| ApplySpringCollisionAlt_callee
    GetSpeed_callee["GetSpeed"]
    ProcessSuspension -->|"call"| GetSpeed_callee
    GetSpeed_callee["GetSpeed"]
    ProcessSuspension -->|"call"| GetSpeed_callee
    CrossProduct_callee["CrossProduct"]
    ProcessSuspension -->|"call"| CrossProduct_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessSuspension -->|"call"| ApplyTurnForce_callee
    CrossProduct_callee["CrossProduct"]
    ProcessSuspension -->|"call"| CrossProduct_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessSuspension -->|"call"| ApplyMoveForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessSuspension` | `CAutomobile` | `0x32d360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplySpringDampening` | `CPhysical` | `0x31bb30` | `0x7804fc` | No | Yes | ApplySpringDampening |
| `ApplySpringDampening` | `CPhysical` | `0x31bb30` | `0x780560` | No | Yes | ApplySpringDampening |
| `ApplySpringDampening` | `CPhysical` | `0x31bb30` | `0x7805b0` | No | Yes | ApplySpringDampening |
| `ApplySpringDampening` | `CPhysical` | `0x31bb30` | `0x780600` | No | Yes | ApplySpringDampening |
| `GetColModel` | `CEntity` | `0x324040` | `0x78061c` | No | Yes | GetColModel |
| `Multiply3x3` | `—` | `0x31b400` | `0x7806f4` | No | Yes | Multiply3x3 |
| `ApplySpringCollision` | `CPhysical` | `0x323e90` | `0x7809ac` | No | Yes | ApplySpringCollision |
| `ApplySpringCollisionAlt` | `CPhysical` | `0x31f670` | `0x7809d0` | No | Yes | ApplySpringCollisionAlt |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x780a00` | No | Yes | GetSpeed |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x780a28` | No | Yes | GetSpeed |
| `CrossProduct` | `—` | `0x31aad0` | `0x780b88` | No | Yes | CrossProduct |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x780c00` | No | Yes | ApplyTurnForce |
| `CrossProduct` | `—` | `0x31aad0` | `0x780c20` | No | Yes | CrossProduct |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x780c34` | No | Yes | ApplyMoveForce |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947a60` | — | — | DATA | No | Yes |
| `0x32d36c` | CAutomobile::ProcessSuspension | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884b98` | — | — | INDIRECTION | No | Yes |
| `0x903578` | — | — | DATA | No | Yes |
| `0x93bd88` | — | — | DATA | No | Yes |
| `0x93c700` | — | — | DATA | No | Yes |
| `0x93cba0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CAutomobile::ProcessSuspension | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
