_Part 1 of 2_ | [Next part](CTaskUtilityLineUpPedWithCar_ProcessPed_0x719b64_2.md)

---

# Function: `ProcessPed`

> **Qualified Name:** `CTaskUtilityLineUpPedWithCar::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719b64` |
| **Signature** | `bool ProcessPed(CTaskUtilityLineUpPedWithCar * this, CPed * pPed, CVehicle * pVehicle, CAnimBlendAssociation * pAnim)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskUtilityLineUpPedWithCar` |
| **Class** | `CTaskUtilityLineUpPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 955 |
| **Body Range** | `0x719b64` .. `0x71aa4f` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:2101
DWARF DIE: f4293b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskUtilityLineUpPedWithCar * this, CPed * pPed, CVehicle * pVehicle, CAnimBlendAssociation * pAnim)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x719b64
 * Qualified namespace: CTaskUtilityLineUpPedWithCar
 * Class / struct (namespace): CTaskUtilityLineUpPedWithCar
 * Signature: bool ProcessPed(CTaskUtilityLineUpPedWithCar * this, CPed * pPed, CVehicle * pVehicle, CAnimBlendAssociation * pAnim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ComputeCriticalBlendTime @ 0x320f60 | CVehicleAnimGroup
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: GetLocalPositionToOpenCarDoor @ 0x71ab08 | CTaskUtilityLineUpPedWithCar
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: IsUpsideDown @ 0x32d260 | CVehicle
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindZCoorForPed @ 0x32e3c0 | CPedPlacement
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: SetRotateZ @ 0x32f6d0 | CMatrix
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: CopyToRwMatrix @ 0x327150 | CMatrix
 * CALLEE: RtQuatConvertFromMatrix @ 0x31dbf0 | (global)
 * CALLEE: RtQuatSetupSlerpCache @ 0x3255e0 | (global)
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: UpdateMatrix @ 0x31eca0 | CMatrix
 * CALLEE: SetMatrix @ 0x31e300 | CPlaceable
 * TYPE: float | float
 * TYPE: /DWARF/rtslerp.h/RtQuatSlerpCache
pack()
Structure RtQuatSlerpCache {
   0   RtQuat   16   raFrom    | /DWARF/rtslerp.h/RtQuatSlerpCache
pack()
Structure RtQuatSlerpCache {
   0   RtQuat   16   raFrom   ""
   16   RtQuat   16   raTo   ""
   32   RwReal   4   omega   ""
   36   RwBool   4   nearlyZeroOm   ""
}
Length: 40 Alignment: 4
 * TYPE: /DWARF/rtquat.h/RtQuat
pack()
Structure RtQuat {
   0   RwV3d   12   imag   ""
   12   RwReal   4    | /DWARF/rtquat.h/RtQuat
pack()
Structure RtQuat {
   0   RwV3d   12   imag   ""
   12   RwReal   4   real   ""
}
Length: 16 Alignment: 4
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:2101
   DWARF DIE: f4293b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskUtilityLineUpPedWithCar * this, CPed * pPed,
   CVehicle * pVehicle, CAnimBlendAssociation * pAnim) */

bool __thiscall
CTaskUtilityLineUpPedWithCar::ProcessPed
          (CTaskUtilityLineUpPedWithCar *this,CPed *pPed,CVehicle *pVehicle,
          CAnimBlendAssociation *pAnim)

{
  CSimpleTransform *pCVar1;
  uint uVar2;
  byte bVar3;
  short sVar4;
  float fVar5;
  Bool8 BVar6;
  CMatrix *pCVar7;
  int index;
  int index_00;
  float fVar8;
  float fVar9;
  float fVar10;
  float extraout_s0;
  float fVar11;
  float extraout_s0_00;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  CVector CVar22;
  RwMatrix local_298;
  RtQuatSlerpCache local_258;
  RtQuat local_230;
  RwMatrix RStack_220;
  RtQuat local_1e0;
  RwMatrix RStack_1d0;
  CMatrix local_190;
  CMatrix local_140;
  CMatrix CStack_f0;
  
                    /* Unresolved local var: bool bIsUpsideDown@[???]
                       Unresolved local var: bool bBlendToPosition@[???]
                       Unresolved local var: bool bBlendDownToSeat@[???]
                       Unresolved local var: bool bBlendUpFromGround@[???]
                       Unresolved local var: bool bBlendUpToGround@[???]
                       Unresolved local var: float fXBlend@[???]
                       Unresolved local var: float fZBlend@[???]
                       Unresolved local var: float fTotalTime@[???]
                       Unresolved local var: float fTimeleft@[???]
                       Unresolved local var: float fBlendDelta@[???]
                       Unresolved local var: CVector vecOffset@[???]
                       Unresolved local var: float fCurrTime@[???]
                       Unresolved local var: float fTimeStep@[???] */
  if (this->m_nZFlag == 0) {
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
  }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  uVar2 = this->m_iTargetDoor;
  fVar8 = pCVar7->zz;
  if (-0.8 < fVar8) {
    if (uVar2 == 0x12) {
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      if (pCVar7 == (CMatrix *)0x0) {
        fVar12 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar12 = atan2f(-pCVar7->xy,pCVar7->yy);
      }
      fVar12 = fVar12 + 3.1415927;
      goto LAB_00719c54;
    }
    if (this->m_nZFlag != 2) {
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      if (pCVar7 == (CMatrix *)0x0) {
                    /* Begin: inline float GetHeading(CSimpleTransform * this) */
        fVar12 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar12 = atan2f(-pCVar7->xy,pCVar7->yy);
      }
      goto LAB_00719c54;
    }
  }
  else {
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    if (pCVar7 == (CMatrix *)0x0) {
      fVar9 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar9 = atan2f(-pCVar7->xy,pCVar7->yy);
    }
    fVar12 = fVar9 + -3.1415927;
    if ((uVar2 & 0xfffffffe) != 8) {
      fVar12 = fVar9;
    }
LAB_00719c54:
    pPed->m_fDesiredHeading = fVar12;
  }
  fVar9 = 0.0;
  fVar12 = fVar9;
  if (pAnim == (CAnimBlendAssociation *)0x0) goto LAB_00719ecc;
  sVar4 = pAnim->m_animId;
  index = (int)sVar4;
  fVar12 = 0.0;
  if (0x11a < index - 0x6cU) goto LAB_00719ecc;
  index_00 = (int)sVar4;
  fVar12 = fVar9;
  fVar9 = 0.0;
  switch(index) {
  case 0x6c:
  case 0x6d:
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
    fVar12 = pAnim->m_fCurrentTime / pAnim->m_pAnimBlendHierarchy->m_fTotalTime;
    goto LAB_00719ecc;
  case 0x15f:
  case 0x160:
  case 0x161:
  case 0x162:
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: float f@[???]
                       Unresolved local var: float fMod@[???] */
                    /* Begin: inline float ComputeCriticalBlendTime(int groupIndex, int animIndex)
                       Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
    bVar3 = pVehicle->pHandling->AnimGroup;
    CVehicleAnimGroup::GetGroup(CVehicleAnimGroupData::m_vehicleAnimGroups + bVar3,(int)sVar4);
    fVar12 = CVehicleAnimGroup::ComputeCriticalBlendTime
                       (CVehicleAnimGroupData::m_vehicleAnimGroups + bVar3,index_00);
    fVar11 = 0.0;
    if (10.0 <= ABS(fVar12)) {
                    /* Begin: lexical_block_8_2 - Disjoint
                       Unresolved local var: float t@[???]
                       Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      fVar9 = ABS(fVar12) + -11.0;
      fVar20 = pAnim->m_fCurrentTime / pAnim->m_pAnimBlendHierarchy->m_fTotalTime;
      if (fVar12 + -11.0 <= 0.0) {
        fVar11 = 0.0;
        if (fVar9 <= fVar20) {
          fVar11 = (fVar20 - fVar9) / (1.0 - fVar9);
        }
      }
      else if (fVar9 <= fVar20) {
        fVar11 = 1.0;
      }
      else {
        fVar11 = fVar20 / fVar9;
      }
    }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    fVar12 = 1.0;
    fVar9 = 1.0;
    if ((pVehicle->super_CPhysical).super_CEntity.m_nModelIndex != 0x241) {
      fVar9 = fVar11;
    }
    break;
  case 0x163:
  case 0x164:
  case 0x165:
  case 0x166:
                    /* Begin: lexical_block_9
                       Unresolved local var: float f@[???] */
                    /* Begin: inline float ComputeCriticalBlendTime(int groupIndex, int animIndex)
                       Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
    bVar3 = pVehicle->pHandling->AnimGroup;
    CVehicleAnimGroup::GetGroup(CVehicleAnimGroupData::m_vehicleAnimGroups + bVar3,index_00);
    fVar9 = CVehicleAnimGroup::ComputeCriticalBlendTime
                      (CVehicleAnimGroupData::m_vehicleAnimGroups + bVar3,(int)sVar4);
    fVar12 = 1.0;
    fVar11 = 0.0;
    if (10.0 <= ABS(fVar9)) {
      fVar11 = 1.0;
    }
    fVar9 = 1.0;
    if ((pVehicle->super_CPhysical).super_CEntity.m_nModelIndex != 0x241) {
      fVar9 = fVar11;
    }
    break;
  case 0x167:
  case 0x168:
  case 0x169:
  case 0x16a:
  case 0x16b:
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: float f@[???]
                       Unresolved local var: float fMod@[???]
                       Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
                    /* Begin: inline float ComputeCriticalBlendTime(int groupIndex, int animIndex)
                       Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
    fVar12 = pAnim->m_fCurrentTime;
    fVar20 = pAnim->m_pAnimBlendHierarchy->m_fTotalTime;
    bVar3 = pVehicle->pHandling->AnimGroup;
    CVehicleAnimGroup::GetGroup(CVehicleAnimGroupData::m_vehicleAnimGroups + bVar3,index_00);
    fVar9 = CVehicleAnimGroup::ComputeCriticalBlendTime
                      (CVehicleAnimGroupData::m_vehicleAnimGroups + bVar3,index_00);
    fVar18 = ABS(fVar9);
    fVar11 = 1.0;
    if (fVar18 < 10.0) {
                    /* Begin: lexical_block_7_4 - Disjoint
                       Unresolved local var: float t@[???]
                       Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      fVar15 = pAnim->m_fCurrentTime / pAnim->m_pAnimBlendHierarchy->m_fTotalTime;
      if (fVar9 <= 0.0) {
        fVar11 = 0.0;
        if (fVar18 <= fVar15) {
          fVar15 = fVar15 - fVar18;
          fVar18 = 1.0 - fVar18;
          goto LAB_0071aa04;
        }
      }
      else {
        fVar11 = 1.0;
        if (fVar15 < fVar18) {
LAB_0071aa04:
          fVar11 = fVar15 / fVar18;
        }
      }
    }
    fVar12 = 1.0 - fVar12 / fVar20;
    fVar9 = 1.0;
    if ((pVehicle->super_CPhysical).super_CEntity.m_nModelIndex != 0x241) {
      fVar9 = fVar11;
    }
    break;
  case 0x16c:
  case 0x16d:
  case 0x16e:
  case 0x17c:
  case 0x17d:
  case 0x17e:
  case 0x17f:
    fVar12 = 1.0;
LAB_00719ecc:
    fVar9 = 0.0;
    break;
  case 0x16f:
  case 0x170:
  case 0x171:
  case 0x172:
  case 0x173:
  case 0x174:
  case 0x182:
switchD_00719c84_caseD_16f:
    fVar9 = 1.0;
    break;
  case 0x175:
  case 0x176:
  case 0x177:
  case 0x178:
  case 0x17a:
  case 0x17b:
  case 0x180:
  case 0x181:
  case 0x183:
  case 0x184:
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: float f@[???]
                       Unresolved local var: float fMod@[???]
                       Unresolved local var: float t@[???]
                       Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
                    /* Begin: inline float ComputeCriticalBlendTime(int groupIndex, int animIndex)
                       Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
    bVar3 = pVehicle->pHandling->AnimGroup;
    fVar12 = pAnim->m_fCurrentTime / pAnim->m_pAnimBlendHierarchy->m_fTotalTime;
    CVehicleAnimGroup::GetGroup(CVehicleAnimGroupData::m_vehicleAnimGroups + bVar3,index);
    fVar9 = CVehicleAnimGroup::ComputeCriticalBlendTime
                      (CVehicleAnimGroupData::m_vehicleAnimGroups + bVar3,index_00);
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
    fVar20 = ABS(fVar9);
    fVar11 = pAnim->m_fCurrentTime / pAnim->m_pAnimBlendHierarchy->m_fTotalTime;
    if (fVar9 <= 0.0) {
      if (fVar11 < fVar20) goto switchD_00719c84_caseD_16f;
      fVar9 = 1.0 - (fVar11 - fVar20) / (1.0 - fVar20);
    }
    else {
      if (fVar20 <= fVar11) goto LAB_00719ecc;
      fVar9 = 1.0 - fVar11 / fVar20;
    }
    break;
  case 0x185:
  case 0x186:
                    /* Begin: inline bool RunSpecialLockedDoor(int groupIndex)
                       Begin: inline bool RunSpecialLockedDoor(CVehicleAnimGroup * this) */
    fVar12 = 1.0;
    fVar9 = 1.0;
    if ((CVehicleAnimGroupData::m_vehicleAnimGroups[pVehicle->pHandling->AnimGroup].m_specialFlags &
        0x20) == 0) {
      fVar9 = 0.0;
    }
  }
  if (this->m_nZFlag == 2) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    fVar20 = (pCVar1->m_translate).super_RwV3d.x;
    fVar18 = (pCVar1->m_translate).super_RwV3d.y;
    fVar11 = (pCVar1->m_translate).super_RwV3d.z;
  }
  else {
                    /* Begin: inline CVector GetPositionToOpenCarDoor(CTaskUtilityLineUpPedWithCar *
                       this, CVehicle * pVehicle, float XBlend, CAnimBlendAssociation * pAnim)
                       Unresolved local var: CMatrix Matrix@[???]
                       Unresolved local var: CVector vecPositionToRunAnim@[???] */
    CMatrix::CMatrix(&CStack_f0,(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
    CVar22 = GetLocalPositionToOpenCarDoor(this,pVehicle,fVar12,pAnim);
    local_140.zx = CVar22.super_RwV3d.z;
    local_140.yx = CVar22.super_RwV3d.y;
    local_140.xx = CVar22.super_RwV3d.x;
    CVar22 = Multiply3x3(&CStack_f0,(CVector *)&local_140);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_140.xx = CVar22.super_RwV3d.x + (pCVar1->m_translate).super_RwV3d.x;
    local_140.yx = CVar22.super_RwV3d.y + (pCVar1->m_translate).super_RwV3d.y;
    local_140.zx = CVar22.super_RwV3d.z + (pCVar1->m_translate).super_RwV3d.z;
    CMatrix::~CMatrix(&CStack_f0);
    fVar20 = local_140.xx;
    fVar18 = local_140.yx;
    fVar11 = local_140.zx;
  }
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: CVector vecRoadHeight@[???] */
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
  local_190.zx = fVar11;
  local_190.xx = fVar20;
  local_190.yx = fVar18;
  if (pVehicle->m_baseVehicleType == 9) {
    if (((pVehicle->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) == 0) goto LAB_0071a0ac;
LAB_00719fbc:
    if ((pVehicle->m_baseVehicleType == 5) &&
       (BVar6 = CVehicle::IsUpsideDown(pVehicle), BVar6 != '\0')) {
      local_190.zx = local_190.zx + 1.0;
    }
  }
  else {
    if (this->m_nZFlag != 2) {
                    /* Begin: inline CVector GetPositionToOpenCarDoor(CTaskUtilityLineUpPedWithCar *
                       this, CVehicle * pVehicle, float XBlend, CAnimBlendAssociation * pAnim)
                       Unresolved local var: CMatrix Matrix@[???]
                       Unresolved local var: CVector vecPositionToRunAnim@[???] */
      CMatrix::CMatrix(&CStack_f0,(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)
      ;
      CVar22 = GetLocalPositionToOpenCarDoor(this,pVehicle,1.0,pAnim);
      local_140.zx = CVar22.super_RwV3d.z;
      local_140.yx = CVar22.super_RwV3d.y;
      local_140.xx = CVar22.super_RwV3d.x;
      CVar22 = Multiply3x3(&CStack_f0,(CVector *)&local_140);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      local_140.xx = CVar22.super_RwV3d.x + (pCVar1->m_translate).super_RwV3d.x;
      local_140.yx = CVar22.super_RwV3d.y + (pCVar1->m_translate).super_RwV3d.y;
      local_140.zx = CVar22.super_RwV3d.z + (pCVar1->m_translate).super_RwV3d.z;
      CMatrix::~CMatrix(&CStack_f0);
      local_190.zx = local_140.zx;
      local_190.xx = local_140.xx;
      local_190.yx = local_140.yx;
    }
    if (((pVehicle->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) != 0) goto LAB_00719fbc;
LAB_0071a0ac:
                    /* Begin: lexical_block_15_3
                       Unresolved local var: float fSidePos@[???]
                       Unresolved local var: float fMinHeight@[???]
                       Unresolved local var: float fOriginalHeight@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar16 = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline CVector GetRight(CPlaceable * this) */
    fVar19 = local_190.xx - (pCVar1->m_translate).super_RwV3d.x;
    fVar15 = local_190.yx - (pCVar1->m_translate).super_RwV3d.y;
    fVar17 = local_190.zx - fVar16;
    if (pCVar7 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetRight(CSimpleTransform * this) */
      fVar10 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Cos(float f) */
      fVar21 = cosf(fVar10);
                    /* Begin: inline float Sin(float f) */
      fVar10 = sinf(fVar10);
      fVar13 = 0.0;
    }
    else {
      fVar21 = pCVar7->xx;
      fVar10 = pCVar7->yx;
      fVar13 = pCVar7->zx;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    (*(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x36])(pVehicle);
    fVar5 = local_190.zx;
                    /* Begin: inline CVector GetRight(CPlaceable * this) */
    pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar7 == (CMatrix *)0x0) {
      fVar14 = 0.0;
    }
    else {
      fVar14 = pCVar7->zx;
    }
    CPedPlacement::FindZCoorForPed((CVector *)&local_190);
    if (local_190.zx <
        (fVar16 - extraout_s0) + fVar14 * (fVar19 * fVar21 + fVar10 * fVar15 + fVar13 * fVar17) +
        1.0 + -0.5) {
      local_190.zx = fVar5;
    }
  }
  this->m_fGroundZCoord = local_190.zx;
  if (this->m_nZFlag - 1U < 2) {
                    /* Begin: lexical_block_16 - Disjoint
                       Unresolved local var: float fGravityZStep@[???]
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    fVar11 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z + CTimer::ms_fTimeStep * -0.008;
    if (local_190.zx <= (pCVar1->m_translate).super_RwV3d.z + fVar11) {
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar11;
      fVar11 = (pCVar1->m_translate).super_RwV3d.z;
    }
    else {
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
      fVar11 = local_190.zx;
    }
  }
  fVar15 = this->m_fGroundZCoord;
  if (fVar15 <= fVar11) {
    if (this->m_nZFlag == 0) goto LAB_0071a250;
  }
  else {
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    if ((pAnim == (CAnimBlendAssociation *)0x0) || (pVehicle->m_baseVehicleType != 9)) {
LAB_0071a250:
      fVar11 = fVar11 - fVar15;
    }
    else {
      sVar4 = pAnim->m_animId;
      if ((int)sVar4 - 0x167U < 4) {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
                    /* Begin: inline float GetCurrentTime(CAnimBlendAssociation * this) */
        fVar9 = (pAnim->m_fCurrentTime + pAnim->m_fCurrentTime) /
                pAnim->m_pAnimBlendHierarchy->m_fTotalTime;
        fVar16 = 1.0;
        if (fVar9 <= 1.0) {
          fVar16 = fVar9;
        }
      }
      else if ((int)sVar4 - 0x175U < 4) {
                    /* Begin: lexical_block_19 - Disjoint
                       Unresolved local var: float fBlendDelta@[???]
                       Unresolved local var: float fFlatRoadHeight@[???] */
        fVar16 = 1.0 - fVar12;
      }
      else {
        fVar16 = 0.0;
        if (sVar4 == 0x16b) goto LAB_0071a250;
      }
      fVar9 = fVar16;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
      fVar11 = (pCVar1->m_translate).super_RwV3d.z;
      (*(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x36])(pVehicle)
      ;
      fVar15 = this->m_fGroundZCoord;
      fVar11 = ((fVar11 - extraout_s0_00) + 1.0) - fVar15;
    }
    fVar11 = fVar15 + fVar9 * fVar11;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (CTimer::m_snTimeInMilliseconds < (uint)this->m_iBlendTime) {
                    /* Begin: lexical_block_21 - Disjoint
                       Unresolved local var: float fCurrentHeading@[???]
                       Unresolved local var: float fDesiredHeading@[???]
                       Unresolved local var: float fHeadingChange@[???]
                       Unresolved local var: CVector vecDiffToBlend@[???] */
    fVar15 = CGeneral::LimitRadianAngle(pPed->m_fDesiredHeading);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar9 = pPed->m_fCurrentHeading;
    fVar16 = (float)(this->m_iBlendTime - CTimer::m_snTimeInMilliseconds) / 600.0;
    if (fVar16 <= 0.0) {
      fVar17 = 0.0;
      fVar19 = 0.0;
      (this->m_vInitialBlendVector).super_RwV3d.x = 0.0;
      (this->m_vInitialBlendVector).super_RwV3d.y = 0.0;
    }
    else {
      fVar19 = (this->m_vInitialBlendVector).super_RwV3d.x;
      fVar17 = (this->m_vInitialBlendVector).super_RwV3d.y;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar20 = fVar20 - fVar19 * fVar16;
    fVar18 = fVar18 - fVar17 * fVar16;
    fVar11 = fVar11 - fVar16 * 0.0;
    (this->m_vInitialBlendVector).super_RwV3d.z = 0.0;
    if (fVar15 <= fVar9 + 3.1415927) {
      if (fVar15 < fVar9 + -3.1415927) {
        fVar17 = 6.2831855;
        goto LAB_0071a3ac;
      }
    }
    else {
      fVar17 = -6.2831855;
LAB_0071a3ac:
      fVar15 = fVar15 + fVar17;
    }
    fVar9 = fVar9 - (fVar9 - fVar15) * (1.0 - fVar16);
    pPed->m_fCurrentHeading = fVar9;
    if (pAnim == (CAnimBlendAssociation *)0x0) goto LAB_0071a56c;
LAB_0071a3c8:
    if (4 < (int)pAnim->m_animId - 0x175U) {
      if ((int)pAnim->m_animId - 0x167U < 5) {
                    /* Begin: lexical_block_23 - Disjoint
                       Unresolved local var: CMatrix matCar@[???]
                       Unresolved local var: RwMatrix rwMatrixCar@[???]
                       Unresolved local var: RtQuat rwQuatCar@[???]
                       Unresolved local var: CMatrix matPed@[???]
                       Unresolved local var: RwMatrix rwMatrixPed@[???]
                       Unresolved local var: RtQuat rwQuatPed@[???]
                       Unresolved local var: float fFrac@[???]
                       Unresolved local var: RtQuatSlerpCache slerpCache@[???]
                       Unresolved local var: RtQuat rwQuatSlerp@[???]
                       Unresolved local var: RwMatrix rwNewMatrix@[???]
                       Unresolved local var: CMatrix matNew@[???] */
        CMatrix::CMatrix(&local_140,
                         (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
        if (pAnim->m_animId == 0x16b) {
                    /* Begin: lexical_block_23_2
                       Unresolved local var: CMatrix matRotZ@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
          local_190.m_pRwMat = (RwMatrix *)0x0;
          local_190.m_owner = 0;
          CMatrix::SetRotateZ(&local_190,3.1415927);
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
          operator*(&CStack_f0,&local_140,&local_190);
          CMatrix::operator=(&local_140,&CStack_f0);
          CMatrix::~CMatrix(&CStack_f0);
          CMatrix::~CMatrix(&local_190);
        }
        CMatrix::CopyToRwMatrix(&local_140,&RStack_1d0);
        RtQuatConvertFromMatrix(&local_1e0,&RStack_1d0);
        CMatrix::CMatrix(&CStack_f0,(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
        CMatrix::CopyToRwMatrix(&CStack_f0,&RStack_220);
        RtQuatConvertFromMatrix(&local_230,&RStack_220);
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
        fVar8 = pAnim->m_fCurrentTime / pAnim->m_pAnimBlendHierarchy->m_fTotalTime;
        RtQuatSetupSlerpCache(&local_230,&local_1e0,&local_258);
        if ((0.0 < fVar8) &&
           (local_230.real = local_1e0.real, local_230.imag.x = local_1e0.imag.x,
           local_230.imag.y = local_1e0.imag.y, local_230.imag.z = local_1e0.imag.z, fVar8 < 1.0)) {
                    /* Begin: lexical_block_23_6
                       Unresolved local var: RwReal rSclTo@[???]
                       Unresolved local var: RwReal rSclFrom@[???] */
          fVar12 = 1.0 - fVar8;
          if (local_258.nearlyZeroOm == 0) {
                    /* Begin: lexical_block_23_6_0 - Disjoint
                       Unresolved local var: float z@[???]
                       Unresolved local var: float v@[???]
                       Unresolved local var: float r@[???] */
            fVar8 = fVar8 * local_258.omega;
            fVar12 = fVar12 * local_258.omega;
            fVar9 = fVar8 * fVar8;
            fVar15 = fVar12 * fVar12;
            fVar8 = fVar8 + (((((fVar9 * 1.589691e-10 + -2.505076e-08) * fVar9 + 2.7557314e-06) *
                               fVar9 + -0.0001984127) * fVar9 + 0.008333334) * fVar9 + -0.16666667)
                            * fVar8 * fVar9;
            fVar12 = fVar12 + (((((fVar15 * 1.589691e-10 + -2.505076e-08) * fVar15 + 2.7557314e-06)
                                 * fVar15 + -0.0001984127) * fVar15 + 0.008333334) * fVar15 +
                              -0.16666667) * fVar12 * fVar15;
          }
          local_230.imag.x = local_258.raTo.imag.x * fVar8 + local_258.raFrom.imag.x * fVar12;
          local_230.imag.y = local_258.raTo.imag.y * fVar8 + local_258.raFrom.imag.y * fVar12;
          local_230.imag.z = local_258.raTo.imag.z * fVar8 + local_258.raFrom.imag.z * fVar12;
          local_230.real = local_258.raTo.real * fVar8 + local_258.raFrom.real * fVar12;
        }
                    /* Begin: lexical_block_23_7 - Disjoint
                       Unresolved local var: RwReal rS@[???]
                       Unresolved local var: RwV3d rV@[???]
                       Unresolved local var: RwV3d rW@[???]
                       Unresolved local var: RwV3d square@[???]
                       Unresolved local var: RwV3d cross@[???] */
        fVar8 = 2.0 / (local_230.imag.y * local_230.imag.y + local_230.imag.x * local_230.imag.x +
                       local_230.imag.z * local_230.imag.z + local_230.real * local_230.real);
        fVar12 = local_230.imag.x * fVar8;
        fVar9 = local_230.imag.y * fVar8;
        fVar8 = local_230.imag.z * fVar8;
        local_298.right.y = local_230.imag.x * fVar9 + local_230.real * fVar8;
        local_298.up.x = local_230.imag.x * fVar9 - local_230.real * fVar8;
        local_298.right.z = local_230.imag.z * fVar12 - local_230.real * fVar9;
        local_298.at.x = local_230.imag.z * fVar12 + local_230.real * fVar9;
        local_298.up.z = local_230.imag.y * fVar8 + local_230.real * fVar12;
        local_298.at.y = local_230.imag.y * fVar8 - local_230.real * fVar12;
        local_298.right.x = 1.0 - (local_230.imag.y * fVar9 + local_230.imag.z * fVar8);
        local_298.up.y = 1.0 - (local_230.imag.z * fVar8 + local_230.imag.x * fVar12);
        local_298.at.z = 1.0 - (local_230.imag.x * fVar12 + local_230.imag.y * fVar9);
                    /* Begin: inline void CMatrix(CMatrix * this) */
        local_190.m_pRwMat = (RwMatrix *)0x0;
        local_190.m_owner = 0;
        local_298.pos.x = 0.0;
        local_298.pos.y = 0.0;
        local_298.pos.z = 0.0;
        local_298.flags = 2;
        CMatrix::UpdateMatrix(&local_190,&local_298);
        local_190.tx = fVar20;
        local_190.ty = fVar18;
        local_190.tz = fVar11;
        CPlaceable::SetMatrix((CPlaceable *)pPed,&local_190);
        CMatrix::~CMatrix(&local_190);
        CMatrix::~CMatrix(&CStack_f0);
        pCVar7 = &local_140;
        goto LAB_0071a948;
      }
      goto LAB_0071a56c;
    }
                    /* Begin: lexical_block_29 - Disjoint
                       Unresolved local var: CMatrix matCar@[???]
                       Unresolved local var: RwMatrix rwMatrixCar@[???]
                       Unresolved local var: RtQuat rwQuatCar@[???]
                       Unresolved local var: CMatrix matPed@[???]
                       Unresolved local var: RwMatrix rwMatrixPed@[???]
                       Unresolved local var: RtQuat rwQuatPed@[???]
                       Unresolved local var: float fFrac@[???]
                       Unresolved local var: RtQuatSlerpCache slerpCache@[???]
                       Unresolved local var: RtQuat rwQuatSlerp@[???]
                       Unresolved local var: RwMatrix rwNewMatrix@[???]
                       Unresolved local var: CMatrix matNew@[???] */
    CMatrix::CMatrix(&CStack_f0,(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
    CMatrix::CopyToRwMatrix(&CStack_f0,&RStack_1d0);
    RtQuatConvertFromMatrix(&local_1e0,&RStack_1d0);
    CMatrix::CMatrix(&local_140,(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
    CMatrix::SetRotateZOnly(&local_140,pPed->m_fCurrentHeading);
    CMatrix::CopyToRwMatrix(&local_140,&RStack_220);
    RtQuatConvertFromMatrix(&local_230,&RStack_220);
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
    fVar8 = pAnim->m_fCurrentTime / pAnim->m_pAnimBlendHierarchy->m_fTotalTime;
    RtQuatSetupSlerpCache(&local_1e0,&local_230,&local_258);
    if ((0.0 < fVar8) &&
       (local_1e0.real = local_230.real, local_1e0.imag.x = local_230.imag.x,
       local_1e0.imag.y = local_230.imag.y, local_1e0.imag.z = local_230.imag.z, fVar8 < 1.0)) {
                    /* Begin: lexical_block_29_5
                       Unresolved local var: RwReal rSclTo@[???]
                       Unresolved local var: RwReal rSclFrom@[???] */
      fVar12 = 1.0 - fVar8;
      if (local_258.nearlyZeroOm == 0) {
                    /* Begin: lexical_block_29_5_0 - Disjoint
                       Unresolved local var: float z@[???]
                       Unresolved local var: float v@[???]
                       Unresolved local var: float r@[???] */
        fVar8 = fVar8 * local_258.omega;
        fVar12 = fVar12 * local_258.omega;
        fVar9 = fVar8 * fVar8;
        fVar15 = fVar12 * fVar12;
        fVar8 = fVar8 + (((((fVar9 * 1.589691e-10 + -2.505076e-08) * fVar9 + 2.7557314e-06) * fVar9
                          + -0.0001984127) * fVar9 + 0.008333334) * fVar9 + -0.16666667) *
                        fVar8 * fVar9;
        fVar12 = fVar12 + (((((fVar15 * 1.589691e-10 + -2.505076e-08) * fVar15 + 2.7557314e-06) *
                             fVar15 + -0.0001984127) * fVar15 + 0.008333334) * fVar15 + -0.16666667)
                          * fVar12 * fVar15;
      }
      local_1e0.imag.x = local_258.raTo.imag.x * fVar8 + local_258.raFrom.imag.x * fVar12;
      local_1e0.imag.y = local_258.raTo.imag.y * fVar8 + local_258.raFrom.imag.y * fVar12;
      local_1e0.imag.z = local_258.raTo.imag.z * fVar8 + local_258.raFrom.imag.z * fVar12;
      local_1e0.real = local_258.raTo.real * fVar8 + local_258.raFrom.real * fVar12;
    }
                    /* Begin: lexical_block_29_6 - Disjoint
                       Unresolved local var: RwReal rS@[???]
                       Unresolved local var: RwV3d rV@[???]
                       Unresolved local var: RwV3d rW@[???]
                       Unresolved local var: RwV3d square@[???]
                       Unresolved local var: RwV3d cross@[???] */
    fVar8 = 2.0 / (local_1e0.imag.y * local_1e0.imag.y + local_1e0.imag.x * local_1e0.imag.x +
                   local_1e0.imag.z * local_1e0.imag.z + local_1e0.real * local_1e0.real);
    fVar12 = local_1e0.imag.x * fVar8;
    fVar9 = local_1e0.imag.y * fVar8;
    fVar8 = local_1e0.imag.z * fVar8;
    local_298.right.y = local_1e0.imag.x * fVar9 + local_1e0.real * fVar8;
    local_298.up.x = local_1e0.imag.x * fVar9 - local_1e0.real * fVar8;
    local_298.right.z = local_1e0.imag.z * fVar12 - local_1e0.real * fVar9;
    local_298.at.x = local_1e0.imag.z * fVar12 + local_1e0.real * fVar9;
    local_298.up.z = local_1e0.imag.y * fVar8 + local_1e0.real * fVar12;
    local_298.at.y = local_1e0.imag.y * fVar8 - local_1e0.real * fVar12;
    local_298.right.x = 1.0 - (local_1e0.imag.y * fVar9 + local_1e0.imag.z * fVar8);
    local_298.up.y = 1.0 - (local_1e0.imag.z * fVar8 + local_1e0.imag.x * fVar12);
    local_298.at.z = 1.0 - (local_1e0.imag.x * fVar12 + local_1e0.imag.y * fVar9);
                    /* Begin: inline void CMatrix(CMatrix * this) */
    local_190.m_pRwMat = (RwMatrix *)0x0;
    local_190.m_owner = 0;
    local_298.pos.x = 0.0;
    local_298.pos.y = 0.0;
    local_298.pos.z = 0.0;
    local_298.flags = 2;
    CMatrix::UpdateMatrix(&local_190,&local_298);
    local_190.tx = fVar20;
    local_190.ty = fVar18;
    local_190.tz = fVar11;
    CPlaceable::SetMatrix((CPlaceable *)pPed,&local_190);
    CMatrix::~CMatrix(&local_190);
    CMatrix::~CMatrix(&local_140);
  }
  else {
    fVar9 = pPed->m_fDesiredHeading;
    pPed->m_fCurrentHeading = fVar9;
    if (pAnim != (CAnimBlendAssociation *)0x0) goto LAB_0071a3c8;
LAB_0071a56c:
    if ((((fVar8 <= -0.8) || (0.2 < fVar12)) || (pVehicle->m_baseVehicleType == 9)) ||
       (pVehicle->m_vehicleType == 2)) {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar7 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x
             = fVar20;
        (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y
             = fVar18;
        (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z
             = fVar11;
      }
      else {
        pCVar7->tx = fVar20;
        ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar18;
        ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar11;
        pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar9 = pPed->m_fCurrentHeading;
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
        if (pCVar7 != (CMatrix *)0x0) {
                    /* Begin: lexical_block_27_0
                       Unresolved local var: CVector vec@[???] */
          fVar8 = pCVar7->tx;
          fVar12 = pCVar7->ty;
          fVar11 = pCVar7->tz;
          CMatrix::SetRotate(pCVar7,0.0,0.0,fVar9);
          pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
          pCVar7->tx = fVar8 + pCVar7->tx;
          pCVar7->ty = fVar12 + pCVar7->ty;
          pCVar7->tz = fVar11 + pCVar7->tz;
          return false;
        }
      }
                    /* Begin: inline void SetHeading(CSimpleTransform * this, float heading) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar9;
      return false;
    }
                    /* Begin: lexical_block_28
                       Unresolved local var: CMatrix Matrix@[???]
                       Unresolved local var: CVector vecDiff@[???]
                       Unresolved local var: CVector vecFinal@[???] */
    CMatrix::CMatrix(&CStack_f0,(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
    CVar22 = GetLocalPositionToOpenCarDoor(this,pVehicle,0.0,pAnim);
    local_140.zx = CVar22.super_RwV3d.z;
    local_140.yx = CVar22.super_RwV3d.y;
    local_140.xx = CVar22.super_RwV3d.x;
    CVar22 = Multiply3x3(&CStack_f0,(CVector *)&local_140);
    CStack_f0.tx = CStack_f0.tx + CVar22.super_RwV3d.x;
    CStack_f0.ty = CVar22.super_RwV3d.y + CStack_f0.ty;
    CStack_f0.tz = CVar22.super_RwV3d.z + CStack_f0.tz;
    CPlaceable::SetMatrix((CPlaceable *)pPed,&CStack_f0);
  }
  pCVar7 = &CStack_f0;
LAB_0071a948:
  CMatrix::~CMatrix(pCVar7);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x719b98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x719b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x719ba8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x719ba8` | **CBRANCH** | `` | `(ram, 0x719bb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x719bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a24, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x719bac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x719bac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x719bac` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x719bac` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x719bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008bc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x719bac` | **PTRSUB** | `(unique, 0x10001a24, 8)` | `(unique, 0x100008cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x719bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001af6, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x719bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x719bb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x719bb0` | **PTRSUB** | `(unique, 0x10001ade, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x719bb0` | **PTRSUB** | `(unique, 0x10001ae6, 8)` | `(unique, 0x10001ade, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x719bb0` | **PTRSUB** | `(unique, 0x10001aee, 8)` | `(unique, 0x10001ae6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x719bb0` | **PTRSUB** | `(unique, 0x10001af6, 8)` | `(unique, 0x10001aee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x719bb0` | **PTRSUB** | `(unique, 0x10001afe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x719bb0` | **PTRSUB** | `(unique, 0x10001b06, 8)` | `(unique, 0x10001afe, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x719bb0` | **PTRSUB** | `(unique, 0x10001b0e, 8)` | `(unique, 0x10001b06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x719bb0` | **PTRSUB** | `(unique, 0x10001b16, 8)` | `(unique, 0x10001b0e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x719bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b16, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x719bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x719bb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x719bb4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x719bb4` | **PTRSUB** | `(unique, 0x10000914, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x719bb4` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(unique, 0x10000914, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x719bb4` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(unique, 0x10000924, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x719bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000934, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x719bc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x719bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x719bc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x719bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x719bd0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0xbf4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 35 | `0x719bd0` | **CBRANCH** | `` | `(ram, 0x719bec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 36 | `0x719bd4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 37 | `0x719bd8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x719bd8` | **CBRANCH** | `` | `(ram, 0x719c28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x719bdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 40 | `0x719bdc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x719bdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x719bdc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x719be0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 44 | `0x719be4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 45 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x719be4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x719be4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x719be4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x719be4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x719be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x719be4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x719be8` | **BRANCH** | `` | `(ram, 0x719c2c, 1)` | Unconditional jump to target address |
| 89 | `0x719bec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 90 | `0x719bf0` | **CBRANCH** | `` | `(ram, 0x719c08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x719bf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 92 | `0x719bf4` | **CBRANCH** | `` | `(ram, 0x719c44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x719bf8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 94 | `0x719bf8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 95 | `0x719bf8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x719bf8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x719bfc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 98 | `0x719c00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 99 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x719c00` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x719c00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x719c00` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x719c00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x719c00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x719c00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x719c04` | **BRANCH** | `` | `(ram, 0x719c48, 1)` | Unconditional jump to target address |
| 143 | `0x719c08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x719c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x719c0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 146 | `0x719c10` | **CBRANCH** | `` | `(ram, 0x719c58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x719c14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 148 | `0x719c14` | **CBRANCH** | `` | `(ram, 0x719e6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 149 | `0x719c18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 150 | `0x719c18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 151 | `0x719c18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x719c18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x719c1c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 154 | `0x719c20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 155 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x719c20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x719c20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x719c20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x719c20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x719c20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x719c20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x719c24` | **BRANCH** | `` | `(ram, 0x719c54, 1)` | Unconditional jump to target address |
| 199 | `0x719c24` | **COPY** | `(unique, 0x10001c02, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 200 | `0x719c28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x719c28` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x719c28` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(unique, 0x10000994, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x719c28` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0x100009a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x719c28` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x100009b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x719c28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x719c2c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x719c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x719c2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x719c2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x719c34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 251 | `0x719c38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 252 | `0x719c3c` | **CBRANCH** | `` | `(ram, 0x719c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 253 | `0x719c3c` | **COPY** | `(unique, 0x10001c0a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 254 | `0x719c3c` | **COPY** | `(unique, 0x10001c0e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 255 | `0x719c44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x719c44` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x719c44` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0x100009dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x719c44` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0x100009ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x719c44` | **PTRSUB** | `(unique, 0x10000a0c, 8)` | `(unique, 0x100009fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x719c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a0c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x719c48` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x719c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x719c48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x719c48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x719c50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 306 | `0x719c50` | **COPY** | `(unique, 0x10001bfe, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 307 | `0x719c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 308 | `0x719c54` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001bfe, 4), (unique, 0x10001c02, 4), (unique, 0x10001c06...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x719c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x719c54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x719c54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x719c54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x719c54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x719c54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x719c58` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 356 | `0x719c58` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 357 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x719c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x719c58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x719c58` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x719c5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 401 | `0x719c5c` | **CBRANCH** | `` | `(ram, 0x719ecc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 402 | `0x719c5c` | **COPY** | `(unique, 0x10001c12, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 403 | `0x719c60` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 404 | `0x719c60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x719c64` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x6c, 4)` | Integer subtraction |
| 406 | `0x719c64` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 407 | `0x719c6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x11a, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 408 | `0x719c6c` | **CBRANCH** | `` | `(ram, 0x719ecc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 409 | `0x719c6c` | **COPY** | `(unique, 0x10001c16, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 410 | `0x719c7c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 411 | `0x719c84` | **BRANCHIND** | `` | `(register, 0x40b8, 4)` | Indirect (computed) branch; target from register/memory |
| 412 | `0x719c84` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 413 | `0x719c84` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 414 | `0x719c84` | **COPY** | `(unique, 0x10001c1a, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 415 | `0x719c84` | **COPY** | `(unique, 0x10001c1e, 4)` | `(unique, 0x10001c1a, 4)` | Direct copy/assignment of a value |
| 416 | `0x719c84` | **COPY** | `(unique, 0x10001c22, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 417 | `0x719c88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 418 | `0x719c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x719c8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 420 | `0x719c8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x719c94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 422 | `0x719c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x719c98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 424 | `0x719c98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x719c9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 426 | `0x719c9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 427 | `0x719c9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x719cac` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 429 | `0x719cb0` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x719cb0` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000884, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x719cb8` | **CALL** | `` | `(ram, 0x32f8e0, 8), (register, 0x40c0, 8), (register, 0x40b8, 4)` | Direct function call |
| 432 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x719cb8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x719cb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x719cb8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x719cb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x719cb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x719cb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x719cc4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320f60, 8), (register, 0x40c0, 8), (register, 0x40b8, 4)` | Direct function call |
| 476 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x719cc4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x719cc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x719cc4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x719cc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x719cc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x719cc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x719cc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 520 | `0x719cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x719ccc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 522 | `0x719ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x719cd0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 524 | `0x719cd8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 525 | `0x719cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x719cdc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 527 | `0x719ce0` | **CBRANCH** | `` | `(ram, 0x719d84, 1), (unique, 0x10000829, 1)` | Conditional branch based on boolean condition |
| 528 | `0x719ce0` | **FLOAT_LESSEQUAL** | `(unique, 0x10000829, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 529 | `0x719ce4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 530 | `0x719ce8` | **CBRANCH** | `` | `(ram, 0x719ecc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 531 | `0x719cec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 532 | `0x719cf4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 533 | `0x719cf8` | **BRANCH** | `` | `(ram, 0x719ed0, 1)` | Unconditional jump to target address |
| 534 | `0x719cf8` | **COPY** | `(unique, 0x10001c2a, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 535 | `0x719cfc` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 536 | `0x719d00` | **BRANCH** | `` | `(ram, 0x719ecc, 1)` | Unconditional jump to target address |
| 537 | `0x719d04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 538 | `0x719d04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x719d08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 540 | `0x719d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x719d10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 542 | `0x719d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x719d14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 544 | `0x719d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x719d18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 546 | `0x719d18` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 547 | `0x719d18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x719d28` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 549 | `0x719d2c` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x719d2c` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x1000088c, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x719d34` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 552 | `0x719d38` | **CALL** | `` | `(ram, 0x32f8e0, 8), (register, 0x40c0, 8), (register, 0x40b8, 4)` | Direct function call |
| 553 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x719d38` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x719d38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x719d38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x719d38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x719d38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x719d38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x719d44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320f60, 8), (register, 0x40c0, 8), (register, 0x40b8, 4)` | Direct function call |
| 597 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x719d44` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x719d44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x719d44` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x719d44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x719d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x719d44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x719d48` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 641 | `0x719d50` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 642 | `0x719d58` | **CBRANCH** | `` | `(ram, 0x71aa08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 643 | `0x719d58` | **COPY** | `(unique, 0x10001c6a, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 644 | `0x719d5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 645 | `0x719d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x719d60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 647 | `0x719d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x719d68` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 649 | `0x719d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x719d6c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 651 | `0x719d70` | **CBRANCH** | `` | `(ram, 0x71a9ec, 1), (unique, 0x1000082a, 1)` | Conditional branch based on boolean condition |
| 652 | `0x719d70` | **FLOAT_LESSEQUAL** | `(unique, 0x1000082a, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 653 | `0x719d74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 654 | `0x719d78` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 655 | `0x719d7c` | **CBRANCH** | `` | `(ram, 0x71aa04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 656 | `0x719d84` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 657 | `0x719d88` | **CBRANCH** | `` | `(ram, 0x719e74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 658 | `0x719d8c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10001c1e, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x719d8c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 660 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x719d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x719d8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x719d8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x719d90` | **BRANCH** | `` | `(ram, 0x719ed0, 1)` | Unconditional jump to target address |
| 704 | `0x719d90` | **COPY** | `(unique, 0x10001c2e, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 705 | `0x719d94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 706 | `0x719d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x719da4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 708 | `0x719da4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 709 | `0x719da4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x719db0` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x719db0` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000894, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x719db8` | **CALL** | `` | `(ram, 0x32f8e0, 8), (register, 0x40c0, 8), (register, 0x40b8, 4)` | Direct function call |
| 713 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x719db8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x719db8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x719db8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x719db8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x719db8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x719db8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x719dc4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320f60, 8), (register, 0x40c0, 8), (register, 0x40b8, 4)` | Direct function call |
| 757 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x719dc4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x719dc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x719dc4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x719dc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x719dc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x719dc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x719dc8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 801 | `0x719dd0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 802 | `0x719dd4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 803 | `0x719dd4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 804 | `0x719dd8` | **CBRANCH** | `` | `(ram, 0x71aa3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 805 | `0x719dd8` | **COPY** | `(unique, 0x10001c6e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 806 | `0x719ddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 807 | `0x719ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x719de0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 809 | `0x719de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x719de8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (const, 0xc1300000, 4)` | Floating-point addition |
| 811 | `0x719dec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 812 | `0x719dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x719df0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xc1300000, 4)` | Floating-point addition |
| 814 | `0x719df8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point division |
| 815 | `0x719dfc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 816 | `0x719dfc` | **CBRANCH** | `` | `(ram, 0x71aa1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 817 | `0x719e00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 818 | `0x719e04` | **CBRANCH** | `` | `(ram, 0x71aa38, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 819 | `0x719e08` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 820 | `0x719e0c` | **BRANCH** | `` | `(ram, 0x71aa3c, 1)` | Unconditional jump to target address |
| 821 | `0x719e0c` | **COPY** | `(unique, 0x10001c72, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 822 | `0x719e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 823 | `0x719e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x719e20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 825 | `0x719e20` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 826 | `0x719e20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x719e2c` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x719e2c` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x1000089c, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x719e34` | **CALL** | `` | `(ram, 0x32f8e0, 8), (register, 0x40c0, 8), (register, 0x40b8, 4)` | Direct function call |
| 830 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x719e34` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x719e34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x719e34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x719e34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x719e34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x719e34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x719e40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320f60, 8), (register, 0x40c0, 8), (register, 0x40b8, 4)` | Direct function call |
| 874 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x719e40` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x719e40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x719e40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x719e40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x719e40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x719e40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x719e44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 918 | `0x719e44` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x719e44` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(unique, 0x10000b0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x719e44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b1c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x719e48` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 922 | `0x719e50` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 923 | `0x719e54` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 924 | `0x719e54` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 925 | `0x719e58` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 926 | `0x719e5c` | **CBRANCH** | `` | `(ram, 0x719e60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 927 | `0x719e5c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 928 | `0x719e60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x241, 2)` | Integer inequality comparison (!=) |
| 929 | `0x719e60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x719e64` | **CBRANCH** | `` | `(ram, 0x719e68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 931 | `0x719e64` | **COPY** | `(unique, 0x10001c46, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 932 | `0x719e64` | **COPY** | `(unique, 0x10001c4a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 933 | `0x719e6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 934 | `0x719e6c` | **PTRSUB** | `(unique, 0x10000b34, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x719e6c` | **PTRSUB** | `(unique, 0x10000b44, 8)` | `(unique, 0x10000b34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x719e6c` | **PTRSUB** | `(unique, 0x10000b54, 8)` | `(unique, 0x10000b44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x719e6c` | **PTRSUB** | `(unique, 0x10000b64, 8)` | `(unique, 0x10000b54, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x719e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b64, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x719e70` | **BRANCH** | `` | `(ram, 0x719c54, 1)` | Unconditional jump to target address |
| 940 | `0x719e70` | **COPY** | `(unique, 0x10001c06, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 941 | `0x719e78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 942 | `0x719e7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 943 | `0x719e80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 944 | `0x719e84` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 945 | `0x719e88` | **BRANCH** | `` | `(ram, 0x719ed0, 1)` | Unconditional jump to target address |
| 946 | `0x719e88` | **COPY** | `(unique, 0x10001c32, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 947 | `0x719e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 948 | `0x719e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x719e98` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 950 | `0x719e9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 951 | `0x719e9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 952 | `0x719e9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x719ea4` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 954 | `0x719ea4` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 955 | `0x719eac` | **LOAD** | `(unique, 0x10001b1e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 956 | `0x719eac` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x719eac` | **PTRADD** | `(unique, 0x10001a0c, 8)` | `(unique, 0x100008a4, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x719eac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a0c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x719eb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000081a, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 960 | `0x719eb0` | **INT_AND** | `(unique, 0x1000081a, 1)` | `(unique, 0x10001b1e, 4), (const, 0x20, 4)` | Bitwise AND |
| 961 | `0x719eb4` | **CBRANCH** | `` | `(ram, 0x719eb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 962 | `0x719eb4` | **COPY** | `(unique, 0x10001c36, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 963 | `0x719eb4` | **COPY** | `(unique, 0x10001c3a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 964 | `0x719ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 965 | `0x719ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x719ec0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 967 | `0x719ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x719ec4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 969 | `0x719ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x719ec8` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 971 | `0x719ecc` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10001c12, 4), (unique, 0x10001c16, 4), (register, 0x5180, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x719ecc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 973 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x719ecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x719ecc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x719ecc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x719ecc` | **COPY** | `(unique, 0x10001c26, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1017 | `0x719ed0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1018 | `0x719ed0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10001c1a, 4), (register, 0x5180, 4), (register, 0x5180, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x719ed0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10001c22, 4), (unique, 0x10001c26, 4), (unique, 0x10001c2a...` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x719ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x719ed0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x719ed0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x719ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x719ed4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1065 | `0x719ed8` | **CBRANCH** | `` | `(ram, 0x719efc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1066 | `0x719edc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1067 | `0x719edc` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x719edc` | **PTRSUB** | `(unique, 0x10000bc4, 8)` | `(unique, 0x10000bb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x719edc` | **PTRSUB** | `(unique, 0x10000bd4, 8)` | `(unique, 0x10000bc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x719edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bd4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x719ee0` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x719ee0` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(unique, 0x10000bec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x719ee0` | **PTRSUB** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10000bfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x719ee0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c0c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x719ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x719ee8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1077 | `0x719eec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1078 | `0x719eec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001be6, 8), (unique, 0x10001bee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x719eec` | **COPY** | `(unique, 0x10001be6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1080 | `0x719eec` | **COPY** | `(unique, 0x10001bee, 8)` | `(unique, 0x10001d3a, 8)` | Direct copy/assignment of a value |
| 1081 | `0x719eec` | **CAST** | `(unique, 0x10001d3a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1082 | `0x719ef0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a7a, 8)` | Load value from memory address |
| 1083 | `0x719ef0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1084 | `0x719ef0` | **PTRSUB** | `(unique, 0x10000c2c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x719ef0` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x719ef0` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(unique, 0x10000c34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x719ef0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000c44, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x719ef0` | **PTRSUB** | `(unique, 0x10001a2c, 8)` | `(unique, 0x10000c2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x719ef0` | **PTRSUB** | `(unique, 0x10001a7a, 8)` | `(unique, 0x10001a2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x719ef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1091 | `0x719ef4` | **PTRSUB** | `(unique, 0x10000c5c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x719ef4` | **PTRSUB** | `(unique, 0x10000c6c, 8)` | `(unique, 0x10000c5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x719ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c6c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x719ef8` | **BRANCH** | `` | `(ram, 0x719f80, 1)` | Unconditional jump to target address |
| 1095 | `0x719ef8` | **COPY** | `(unique, 0x10001c7e, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 1096 | `0x719ef8` | **COPY** | `(unique, 0x10001c86, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 1097 | `0x719ef8` | **COPY** | `(unique, 0x10001c8e, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1098 | `0x719efc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1099 | `0x719efc` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x719efc` | **PTRSUB** | `(unique, 0x10000c94, 8)` | `(unique, 0x10000c84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x719efc` | **PTRSUB** | `(unique, 0x10000ca4, 8)` | `(unique, 0x10000c94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x719efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ca4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x719f00` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x719f04` | **CALL** | `` | `(ram, 0x320cc0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1105 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x719f04` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x719f04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x719f04` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x719f04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x719f04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x719f04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x719f18` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x71ab08, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 1146 | `0x719f18` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1147 | `0x719f18` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1148 | `0x719f18` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1149 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x719f18` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x719f18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x719f18` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x719f18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x719f18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x719f18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x719f1c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x719f20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x719f30` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10001d2a, 8)` | Direct function call |
| 1192 | `0x719f30` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1193 | `0x719f30` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1194 | `0x719f30` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1195 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5000, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5020, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x719f30` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5040, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x719f30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x719f30` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x719f30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x719f30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x719f30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x719f30` | **CAST** | `(unique, 0x10001d2a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1239 | `0x719f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1240 | `0x719f38` | **PTRSUB** | `(unique, 0x10000cd4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x719f38` | **PTRSUB** | `(unique, 0x10000ce4, 8)` | `(unique, 0x10000cd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x719f38` | **PTRSUB** | `(unique, 0x10000cf4, 8)` | `(unique, 0x10000ce4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x719f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cf4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x719f3c` | **PTRSUB** | `(unique, 0x10000d0c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x719f3c` | **PTRSUB** | `(unique, 0x10000d1c, 8)` | `(unique, 0x10000d0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x719f3c` | **PTRSUB** | `(unique, 0x10000d2c, 8)` | `(unique, 0x10000d1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x719f3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d2c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x719f40` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x719f44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x719f48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1251 | `0x719f4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1252 | `0x719f4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001bd6, 8), (unique, 0x10001bde, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x719f4c` | **COPY** | `(unique, 0x10001bd6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1254 | `0x719f4c` | **COPY** | `(unique, 0x10001bde, 8)` | `(unique, 0x10001d32, 8)` | Direct copy/assignment of a value |
| 1255 | `0x719f4c` | **CAST** | `(unique, 0x10001d32, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1256 | `0x719f50` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a82, 8)` | Load value from memory address |
| 1257 | `0x719f50` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1258 | `0x719f50` | **PTRSUB** | `(unique, 0x10000d54, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x719f50` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x719f50` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(unique, 0x10000d5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x719f50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d6c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x719f50` | **PTRSUB** | `(unique, 0x10001a34, 8)` | `(unique, 0x10000d54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x719f50` | **PTRSUB** | `(unique, 0x10001a82, 8)` | `(unique, 0x10001a34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x719f54` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1265 | `0x719f54` | **PTRSUB** | `(unique, 0x10000d84, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x719f54` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(unique, 0x10000d84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x719f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d94, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x719f58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1269 | `0x719f5c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1270 | `0x719f60` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1271 | `0x719f70` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 1272 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5000, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5020, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x719f70` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5040, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x719f70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x719f70` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x719f70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x719f70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x719f70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x719f7c` | **COPY** | `(unique, 0x10001c82, 4)` | `(stack, 0xfffffffffffffec0, 4)` | Direct copy/assignment of a value |
| 1316 | `0x719f7c` | **COPY** | `(unique, 0x10001c8a, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Direct copy/assignment of a value |
| 1317 | `0x719f7c` | **COPY** | `(unique, 0x10001c92, 4)` | `(stack, 0xfffffffffffffec8, 4)` | Direct copy/assignment of a value |
| 1318 | `0x719f80` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10001c7e, 4), (unique, 0x10001c82, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x719f80` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10001c86, 4), (unique, 0x10001c8a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x719f80` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x10001c8e, 4), (unique, 0x10001c92, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x719f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x719f80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x719f80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x719f8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1365 | `0x719f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x719f9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 1367 | `0x719fa0` | **CBRANCH** | `` | `(ram, 0x719fec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1368 | `0x719fa0` | **COPY** | `(unique, 0x10001d12, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1369 | `0x719fa0` | **COPY** | `(unique, 0x10001d16, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 1370 | `0x719fa0` | **COPY** | `(unique, 0x10001d1a, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 1371 | `0x719fb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1372 | `0x719fb4` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x719fb4` | **PTRSUB** | `(unique, 0x10000dc4, 8)` | `(unique, 0x10000db4, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x719fb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dc4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x719fb8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000823, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1376 | `0x719fb8` | **CBRANCH** | `` | `(ram, 0x71a0ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1377 | `0x719fb8` | **INT_AND** | `(unique, 0x10000823, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1378 | `0x719fbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1379 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x10001d16, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(unique, 0x10001d1a, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0x10001d12, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x719fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x719fbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x719fbc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x719fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x719fc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 1427 | `0x719fc4` | **CBRANCH** | `` | `(ram, 0x71a190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1428 | `0x719fc4` | **COPY** | `(unique, 0x10001cea, 4)` | `(stack, 0xfffffffffffffe78, 4)` | Direct copy/assignment of a value |
| 1429 | `0x719fcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d260, 8), (register, 0x4010, 8)` | Direct function call |
| 1430 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x719fcc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x719fcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x719fcc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x719fcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x719fcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x719fcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x719fd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1477 | `0x719fd4` | **CBRANCH** | `` | `(ram, 0x71a280, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1478 | `0x719fe0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1479 | `0x719fe8` | **BRANCH** | `` | `(ram, 0x71a18c, 1)` | Unconditional jump to target address |
| 1480 | `0x719fec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1481 | `0x719fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x719ffc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1483 | `0x71a004` | **CBRANCH** | `` | `(ram, 0x71a0a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1484 | `0x71a008` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1485 | `0x71a008` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x71a008` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(unique, 0x10000dec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x71a008` | **PTRSUB** | `(unique, 0x10000e0c, 8)` | `(unique, 0x10000dfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x71a008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e0c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x71a00c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1490 | `0x71a010` | **CALL** | `` | `(ram, 0x320cc0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1491 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x10001d16, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(unique, 0x10001d1a, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0x10001d12, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x71a010` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x71a010` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x71a010` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x71a010` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x71a010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x71a010` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x71a024` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x71ab08, 8), (register, 0x4000, 8), (register, 0x4010, 8), (co...` | Direct function call |
| 1538 | `0x71a024` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1539 | `0x71a024` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1540 | `0x71a024` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1541 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x71a024` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x71a024` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x71a024` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x71a024` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x71a024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x71a024` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x71a028` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x71a02c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x71a03c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10001d42, 8)` | Direct function call |
| 1590 | `0x71a03c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1591 | `0x71a03c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1592 | `0x71a03c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1593 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5000, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5020, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x71a03c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5040, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x71a03c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x71a03c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x71a03c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x71a03c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x71a03c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x71a03c` | **CAST** | `(unique, 0x10001d42, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1640 | `0x71a044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1641 | `0x71a044` | **PTRSUB** | `(unique, 0x10000e3c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x71a044` | **PTRSUB** | `(unique, 0x10000e4c, 8)` | `(unique, 0x10000e3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x71a044` | **PTRSUB** | `(unique, 0x10000e5c, 8)` | `(unique, 0x10000e4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1644 | `0x71a044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e5c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x71a048` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x71a048` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(unique, 0x10000e74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x71a048` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(unique, 0x10000e84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x71a048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e94, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x71a04c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x71a050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x71a054` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1652 | `0x71a058` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1653 | `0x71a058` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001bb6, 8), (unique, 0x10001bbe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x71a058` | **COPY** | `(unique, 0x10001bb6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1655 | `0x71a058` | **COPY** | `(unique, 0x10001bbe, 8)` | `(unique, 0x10001d4a, 8)` | Direct copy/assignment of a value |
| 1656 | `0x71a058` | **CAST** | `(unique, 0x10001d4a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1657 | `0x71a05c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a8a, 8)` | Load value from memory address |
| 1658 | `0x71a05c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1659 | `0x71a05c` | **PTRSUB** | `(unique, 0x10000ebc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x71a05c` | **PTRSUB** | `(unique, 0x10000ec4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x71a05c` | **PTRSUB** | `(unique, 0x10000ed4, 8)` | `(unique, 0x10000ec4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x71a05c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ed4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1663 | `0x71a05c` | **PTRSUB** | `(unique, 0x10001a3c, 8)` | `(unique, 0x10000ebc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x71a05c` | **PTRSUB** | `(unique, 0x10001a8a, 8)` | `(unique, 0x10001a3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x71a060` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1666 | `0x71a060` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1667 | `0x71a060` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(unique, 0x10000eec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x71a060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000efc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x71a064` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1670 | `0x71a068` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1671 | `0x71a06c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1672 | `0x71a07c` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 1673 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5000, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5020, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x71a07c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5040, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x71a07c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x71a07c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x71a07c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x71a07c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x71a07c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x71a0a0` | **COPY** | `(unique, 0x10001c9a, 4)` | `(stack, 0xfffffffffffffec8, 4)` | Direct copy/assignment of a value |
| 1720 | `0x71a0a0` | **COPY** | `(unique, 0x10001cc2, 4)` | `(stack, 0xfffffffffffffec0, 4)` | Direct copy/assignment of a value |
| 1721 | `0x71a0a0` | **COPY** | `(unique, 0x10001cca, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Direct copy/assignment of a value |
| 1722 | `0x71a0a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1723 | `0x71a0a4` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x10001d12, 4), (unique, 0x10001c9a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x71a0a4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001d16, 4), (unique, 0x10001cc2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x71a0a4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001d1a, 4), (unique, 0x10001cca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x71a0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x71a0a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x71a0a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x71a0a4` | **PTRSUB** | `(unique, 0x10000f14, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x71a0a4` | **PTRSUB** | `(unique, 0x10000f24, 8)` | `(unique, 0x10000f14, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x71a0a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f24, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x71a0a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000824, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1773 | `0x71a0a8` | **CBRANCH** | `` | `(ram, 0x719fbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1774 | `0x71a0a8` | **INT_AND** | `(unique, 0x10000824, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1775 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x10001d16, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(unique, 0x10001d1a, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0x10001d12, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x71a0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x71a0ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x71a0ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x71a0b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1822 | `0x71a0b4` | **PTRSUB** | `(unique, 0x10000f3c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1823 | `0x71a0b4` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(unique, 0x10000f3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1824 | `0x71a0b4` | **PTRSUB** | `(unique, 0x10000f5c, 8)` | `(unique, 0x10000f4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1825 | `0x71a0b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f5c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1826 | `0x71a0b8` | **PTRSUB** | `(unique, 0x10000f74, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x71a0b8` | **PTRSUB** | `(unique, 0x10000f84, 8)` | `(unique, 0x10000f74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1828 | `0x71a0b8` | **PTRSUB** | `(unique, 0x10000f94, 8)` | `(unique, 0x10000f84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x71a0b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f94, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1830 | `0x71a0bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1831 | `0x71a0c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1832 | `0x71a0c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1833 | `0x71a0c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001bc6, 8), (unique, 0x10001bce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x71a0c4` | **COPY** | `(unique, 0x10001bc6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1835 | `0x71a0c4` | **COPY** | `(unique, 0x10001bce, 8)` | `(unique, 0x10001d52, 8)` | Direct copy/assignment of a value |
| 1836 | `0x71a0c4` | **CAST** | `(unique, 0x10001d52, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1837 | `0x71a0c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a92, 8)` | Load value from memory address |
| 1838 | `0x71a0c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1839 | `0x71a0c8` | **PTRSUB** | `(unique, 0x10000fb4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x71a0c8` | **PTRSUB** | `(unique, 0x10000fbc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x71a0c8` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(unique, 0x10000fbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x71a0c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000fcc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x71a0c8` | **PTRSUB** | `(unique, 0x10001a44, 8)` | `(unique, 0x10000fb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x71a0c8` | **PTRSUB** | `(unique, 0x10001a92, 8)` | `(unique, 0x10001a44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x71a0cc` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1846 | `0x71a0cc` | **PTRSUB** | `(unique, 0x10000fe4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x71a0cc` | **PTRSUB** | `(unique, 0x10000ff4, 8)` | `(unique, 0x10000fe4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1848 | `0x71a0cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ff4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1849 | `0x71a0d8` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(stack, 0xfffffffffffffe70, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1850 | `0x71a0dc` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(stack, 0xfffffffffffffe74, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1851 | `0x71a0e0` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(stack, 0xfffffffffffffe78, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 1852 | `0x71a0e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1853 | `0x71a0e4` | **CBRANCH** | `` | `(ram, 0x71a0f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1854 | `0x71a0e8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1000100c, 8)` | Load value from memory address |
| 1855 | `0x71a0e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1856 | `0x71a0e8` | **PTRSUB** | `(unique, 0x1000100c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x71a0e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x71a0ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1859 | `0x71a0ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x71a0f0` | **BRANCH** | `` | `(ram, 0x71a118, 1)` | Unconditional jump to target address |
| 1861 | `0x71a0f8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1862 | `0x71a0f8` | **PTRSUB** | `(unique, 0x10001024, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1863 | `0x71a0f8` | **PTRSUB** | `(unique, 0x10001034, 8)` | `(unique, 0x10001024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1864 | `0x71a0f8` | **PTRSUB** | `(unique, 0x10001044, 8)` | `(unique, 0x10001034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1865 | `0x71a0f8` | **PTRSUB** | `(unique, 0x10001054, 8)` | `(unique, 0x10001044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x71a0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001054, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1867 | `0x71a100` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 1868 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x71a100` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x71a100` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x71a100` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x71a100` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x71a100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x71a100` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x71a110` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 1915 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x71a110` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x71a110` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x71a110` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x71a110` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x71a110` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x71a110` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x71a114` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1962 | `0x71a118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001aba, 8)` | Load value from memory address |
| 1963 | `0x71a118` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x71a118` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x71a118` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2003 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x71a118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x71a118` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x71a118` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x71a118` | **PTRSUB** | `(unique, 0x1000106c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2013 | `0x71a118` | **PTRSUB** | `(unique, 0x10001a4c, 8)` | `(unique, 0x1000106c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2014 | `0x71a118` | **PTRSUB** | `(unique, 0x10001a9a, 8)` | `(unique, 0x10001a4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2015 | `0x71a118` | **PTRSUB** | `(unique, 0x10001aba, 8)` | `(unique, 0x10001a9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2016 | `0x71a11c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2017 | `0x71a120` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 2018 | `0x71a120` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2019 | `0x71a128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2020 | `0x71a128` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2021 | `0x71a12c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2022 | `0x71a12c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2023 | `0x71a130` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 2024 | `0x71a130` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x71a130` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x71a130` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x71a130` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x71a130` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x71a130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x71a130` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x71a130` | **COPY** | `(unique, 0x10001b92, 4)` | `(stack, 0xfffffffffffffe78, 4)` | Direct copy/assignment of a value |
| 2072 | `0x71a134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2073 | `0x71a134` | **PTRSUB** | `(unique, 0x10001074, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2074 | `0x71a134` | **PTRSUB** | `(unique, 0x10001084, 8)` | `(unique, 0x10001074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2075 | `0x71a134` | **PTRSUB** | `(unique, 0x10001094, 8)` | `(unique, 0x10001084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2076 | `0x71a134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001094, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2077 | `0x71a138` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2078 | `0x71a13c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2079 | `0x71a13c` | **CBRANCH** | `` | `(ram, 0x71a148, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2080 | `0x71a140` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2081 | `0x71a140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2082 | `0x71a144` | **BRANCH** | `` | `(ram, 0x71a14c, 1)` | Unconditional jump to target address |
| 2083 | `0x71a148` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2084 | `0x71a14c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x71a15c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 2086 | `0x71a15c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2087 | `0x71a164` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 2088 | `0x71a168` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2089 | `0x71a16c` | **CALL** | `` | `(ram, 0x32e3c0, 8), (unique, 0x10001d5a, 8)` | Direct function call |
| 2090 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x71a16c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x71a16c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x71a16c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x71a16c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x71a16c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x71a16c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x71a16c` | **CAST** | `(unique, 0x10001d5a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2137 | `0x71a178` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 2138 | `0x71a17c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xfffffffffffffe78, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2139 | `0x71a180` | **CBRANCH** | `` | `(ram, 0x71a18c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2140 | `0x71a188` | **BRANCH** | `` | `(ram, 0x71a190, 1)` | Unconditional jump to target address |
| 2141 | `0x71a188` | **COPY** | `(unique, 0x10001cee, 4)` | `(unique, 0x10001b92, 4)` | Direct copy/assignment of a value |
| 2142 | `0x71a190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2143 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2166 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0x10001cea, 4), (unique, 0x10001cee, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2176 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2178 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2179 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x71a190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x71a190` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x71a190` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x71a190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2190 | `0x71a194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe78, 4)` | Store value to memory address |
| 2191 | `0x71a194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x71a194` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x71a194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2194 | `0x71a198` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 2195 | `0x71a1a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2196 | `0x71a1a0` | **CBRANCH** | `` | `(ram, 0x71a204, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2197 | `0x71a1a0` | **COPY** | `(unique, 0x10001c9e, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 2198 | `0x71a1a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2199 | `0x71a1a8` | **PTRSUB** | `(unique, 0x100010cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2200 | `0x71a1a8` | **PTRSUB** | `(unique, 0x100010dc, 8)` | `(unique, 0x100010cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x71a1a8` | **PTRSUB** | `(unique, 0x100010ec, 8)` | `(unique, 0x100010dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2202 | `0x71a1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010ec, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2203 | `0x71a1ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2204 | `0x71a1ac` | **PTRSUB** | `(unique, 0x10001104, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2205 | `0x71a1ac` | **PTRSUB** | `(unique, 0x10001114, 8)` | `(unique, 0x10001104, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x71a1ac` | **PTRSUB** | `(unique, 0x10001124, 8)` | `(unique, 0x10001114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2207 | `0x71a1ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001124, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2208 | `0x71a1b4` | **PTRSUB** | `(unique, 0x1000113c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2209 | `0x71a1b4` | **PTRSUB** | `(unique, 0x1000114c, 8)` | `(unique, 0x1000113c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2210 | `0x71a1b4` | **PTRSUB** | `(unique, 0x1000115c, 8)` | `(unique, 0x1000114c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2211 | `0x71a1b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000115c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2212 | `0x71a1bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2213 | `0x71a1c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2214 | `0x71a1c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2215 | `0x71a1c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001ba6, 8), (unique, 0x10001bae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x71a1c8` | **COPY** | `(unique, 0x10001ba6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2217 | `0x71a1c8` | **COPY** | `(unique, 0x10001bae, 8)` | `(unique, 0x10001d62, 8)` | Direct copy/assignment of a value |
| 2218 | `0x71a1c8` | **CAST** | `(unique, 0x10001d62, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2219 | `0x71a1d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2220 | `0x71a1d0` | **PTRSUB** | `(unique, 0x1000117c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2221 | `0x71a1d0` | **PTRSUB** | `(unique, 0x1000118c, 8)` | `(unique, 0x1000117c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x71a1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000118c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2223 | `0x71a1d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc03126f, 4)` | Floating-point multiplication |
| 2224 | `0x71a1d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2225 | `0x71a1dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2226 | `0x71a1e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xfffffffffffffe78, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2227 | `0x71a1e4` | **CBRANCH** | `` | `(ram, 0x71a1f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2228 | `0x71a1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b3a, 8), (const, 0x0, 4)` | Store value to memory address |
| 2229 | `0x71a1e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x71a1e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x71a1e8` | **PTRSUB** | `(unique, 0x10001b22, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2232 | `0x71a1e8` | **PTRSUB** | `(unique, 0x10001b2a, 8)` | `(unique, 0x10001b22, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2233 | `0x71a1e8` | **PTRSUB** | `(unique, 0x10001b32, 8)` | `(unique, 0x10001b2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2234 | `0x71a1e8` | **PTRSUB** | `(unique, 0x10001b3a, 8)` | `(unique, 0x10001b32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2235 | `0x71a1e8` | **PTRSUB** | `(unique, 0x10001b42, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x71a1e8` | **PTRSUB** | `(unique, 0x10001b4a, 8)` | `(unique, 0x10001b42, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2237 | `0x71a1e8` | **PTRSUB** | `(unique, 0x10001b52, 8)` | `(unique, 0x10001b4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2238 | `0x71a1e8` | **PTRSUB** | `(unique, 0x10001b5a, 8)` | `(unique, 0x10001b52, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2239 | `0x71a1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b5a, 8), (const, 0x0, 4)` | Store value to memory address |
| 2240 | `0x71a1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2241 | `0x71a1ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x71a1ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x71a1ec` | **PTRSUB** | `(unique, 0x100011c4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2244 | `0x71a1ec` | **PTRSUB** | `(unique, 0x100011d4, 8)` | `(unique, 0x100011c4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2245 | `0x71a1ec` | **PTRSUB** | `(unique, 0x100011e4, 8)` | `(unique, 0x100011d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2246 | `0x71a1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2247 | `0x71a1f4` | **BRANCH** | `` | `(ram, 0x71a204, 1)` | Unconditional jump to target address |
| 2248 | `0x71a1f4` | **COPY** | `(unique, 0x10001ca2, 4)` | `(stack, 0xfffffffffffffe78, 4)` | Direct copy/assignment of a value |
| 2249 | `0x71a1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2250 | `0x71a1f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x71a1f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x71a1f8` | **PTRSUB** | `(unique, 0x100011fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2253 | `0x71a1f8` | **PTRSUB** | `(unique, 0x1000120c, 8)` | `(unique, 0x100011fc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x71a1f8` | **PTRSUB** | `(unique, 0x1000121c, 8)` | `(unique, 0x1000120c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2255 | `0x71a1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000121c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x71a1fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2257 | `0x71a1fc` | **PTRSUB** | `(unique, 0x10001234, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2258 | `0x71a1fc` | **PTRSUB** | `(unique, 0x10001244, 8)` | `(unique, 0x10001234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2259 | `0x71a1fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001244, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2260 | `0x71a204` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2261 | `0x71a204` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10001c9e, 4), (unique, 0x10001ca2, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x71a204` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x71a204` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x71a204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2265 | `0x71a20c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 2266 | `0x71a20c` | **CBRANCH** | `` | `(ram, 0x71a248, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2267 | `0x71a210` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2268 | `0x71a210` | **CBRANCH** | `` | `(ram, 0x71a250, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2269 | `0x71a214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2270 | `0x71a214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x71a218` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 2272 | `0x71a21c` | **CBRANCH** | `` | `(ram, 0x71a250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2273 | `0x71a220` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2274 | `0x71a220` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 2275 | `0x71a224` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x167, 4)` | Integer subtraction |
| 2276 | `0x71a224` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2277 | `0x71a228` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 2278 | `0x71a22c` | **CBRANCH** | `` | `(ram, 0x71a258, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2279 | `0x71a230` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x175, 4)` | Integer subtraction |
| 2280 | `0x71a234` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 2281 | `0x71a238` | **CBRANCH** | `` | `(ram, 0x71a288, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2282 | `0x71a240` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 2283 | `0x71a244` | **BRANCH** | `` | `(ram, 0x71a294, 1)` | Unconditional jump to target address |
| 2284 | `0x71a244` | **COPY** | `(unique, 0x10001c56, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2285 | `0x71a248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2286 | `0x71a248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2287 | `0x71a24c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2288 | `0x71a24c` | **CBRANCH** | `` | `(ram, 0x71a2dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2289 | `0x71a250` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2290 | `0x71a254` | **BRANCH** | `` | `(ram, 0x71a2d4, 1)` | Unconditional jump to target address |
| 2291 | `0x71a258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2292 | `0x71a258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2293 | `0x71a25c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2294 | `0x71a25c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2295 | `0x71a260` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2296 | `0x71a264` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2297 | `0x71a264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2298 | `0x71a268` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2299 | `0x71a26c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 2300 | `0x71a274` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 2301 | `0x71a274` | **CBRANCH** | `` | `(ram, 0x71a294, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2302 | `0x71a274` | **COPY** | `(unique, 0x10001c5e, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2303 | `0x71a27c` | **BRANCH** | `` | `(ram, 0x71a294, 1)` | Unconditional jump to target address |
| 2304 | `0x71a27c` | **COPY** | `(unique, 0x10001c62, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2305 | `0x71a288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x16b, 2)` | Integer equality comparison (==) |
| 2306 | `0x71a28c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2307 | `0x71a290` | **CBRANCH** | `` | `(ram, 0x71a250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2308 | `0x71a290` | **COPY** | `(unique, 0x10001c5a, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2309 | `0x71a294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2310 | `0x71a294` | **MULTIEQUAL** | `(unique, 0x10001c66, 4)` | `(unique, 0x10001c56, 4), (unique, 0x10001c5a, 4), (unique, 0x10001c5e...` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x71a294` | **PTRSUB** | `(unique, 0x10001294, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2312 | `0x71a294` | **PTRSUB** | `(unique, 0x100012a4, 8)` | `(unique, 0x10001294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2313 | `0x71a294` | **PTRSUB** | `(unique, 0x100012b4, 8)` | `(unique, 0x100012a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2314 | `0x71a294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2315 | `0x71a294` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x10001c66, 4)` | Direct copy/assignment of a value |
| 2316 | `0x71a298` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ac2, 8)` | Load value from memory address |
| 2317 | `0x71a298` | **PTRSUB** | `(unique, 0x100012cc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2318 | `0x71a298` | **PTRSUB** | `(unique, 0x10001a54, 8)` | `(unique, 0x100012cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2319 | `0x71a298` | **PTRSUB** | `(unique, 0x10001aa2, 8)` | `(unique, 0x10001a54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2320 | `0x71a298` | **PTRSUB** | `(unique, 0x10001ac2, 8)` | `(unique, 0x10001aa2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2321 | `0x71a29c` | **PTRSUB** | `(unique, 0x100012d4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2322 | `0x71a29c` | **PTRSUB** | `(unique, 0x100012e4, 8)` | `(unique, 0x100012d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2323 | `0x71a29c` | **PTRSUB** | `(unique, 0x100012f4, 8)` | `(unique, 0x100012e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2324 | `0x71a29c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100012f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2325 | `0x71a2a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x71a2a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2327 | `0x71a2ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2328 | `0x71a2ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001b96, 8), (unique, 0x10001b9e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2329 | `0x71a2ac` | **COPY** | `(unique, 0x10001b96, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2330 | `0x71a2ac` | **COPY** | `(unique, 0x10001b9e, 8)` | `(unique, 0x10001d6a, 8)` | Direct copy/assignment of a value |
| 2331 | `0x71a2ac` | **CAST** | `(unique, 0x10001d6a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2332 | `0x71a2b0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2333 | `0x71a2b0` | **PTRSUB** | `(unique, 0x10001314, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2334 | `0x71a2b0` | **PTRSUB** | `(unique, 0x10001324, 8)` | `(unique, 0x10001314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2335 | `0x71a2b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001324, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2336 | `0x71a2b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2337 | `0x71a2b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x36, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2338 | `0x71a2b8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 2339 | `0x71a2b8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x71a2b8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x71a2b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x71a2b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x71a2b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x71a2b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x71a2b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x71a2bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2387 | `0x71a2bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2388 | `0x71a2c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2389 | `0x71a2c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2390 | `0x71a2cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2391 | `0x71a2d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2392 | `0x71a2d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2393 | `0x71a2d4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x71a2d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x71a2d4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x71a2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x71a2d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x71a2d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x71a2dc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2467 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x71a2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x71a2dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x71a2dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x71a2e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2490 | `0x71a2e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2491 | `0x71a2ec` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x10001d72, 4)` | Unsigned integer less-than (<) |
| 2492 | `0x71a2ec` | **CAST** | `(unique, 0x10001d72, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2493 | `0x71a2f0` | **CBRANCH** | `` | `(ram, 0x71a32c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2494 | `0x71a2f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2495 | `0x71a2f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 2496 | `0x71a2f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 2497 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x71a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x71a2f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x71a2f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x71a2f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x71a2f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x71a2f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x71a2fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2544 | `0x71a2fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2545 | `0x71a30c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2546 | `0x71a30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 2547 | `0x71a310` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Integer subtraction |
| 2548 | `0x71a314` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 2549 | `0x71a314` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2550 | `0x71a318` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x44160000, 4)` | Floating-point division |
| 2551 | `0x71a320` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2552 | `0x71a320` | **CBRANCH** | `` | `(ram, 0x71a340, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2553 | `0x71a324` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001aaa, 8)` | Load value from memory address |
| 2554 | `0x71a324` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2555 | `0x71a324` | **PTRSUB** | `(unique, 0x10001364, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2556 | `0x71a324` | **PTRSUB** | `(unique, 0x1000136c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2557 | `0x71a324` | **PTRSUB** | `(unique, 0x1000137c, 8)` | `(unique, 0x1000136c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2558 | `0x71a324` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000137c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2559 | `0x71a324` | **PTRSUB** | `(unique, 0x10001a5c, 8)` | `(unique, 0x10001364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2560 | `0x71a324` | **PTRSUB** | `(unique, 0x10001aaa, 8)` | `(unique, 0x10001a5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2561 | `0x71a328` | **BRANCH** | `` | `(ram, 0x71a34c, 1)` | Unconditional jump to target address |
| 2562 | `0x71a32c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2563 | `0x71a32c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 2564 | `0x71a334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2565 | `0x71a334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x71a334` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x71a334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 2568 | `0x71a338` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2569 | `0x71a338` | **CBRANCH** | `` | `(ram, 0x71a3c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2570 | `0x71a340` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2571 | `0x71a344` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2572 | `0x71a348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b72, 8), (const, 0x0, 4)` | Store value to memory address |
| 2573 | `0x71a348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x71a348` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x71a348` | **PTRSUB** | `(unique, 0x10001b62, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2576 | `0x71a348` | **PTRSUB** | `(unique, 0x10001b6a, 8)` | `(unique, 0x10001b62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2577 | `0x71a348` | **PTRSUB** | `(unique, 0x10001b72, 8)` | `(unique, 0x10001b6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2578 | `0x71a348` | **PTRSUB** | `(unique, 0x10001b7a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2579 | `0x71a348` | **PTRSUB** | `(unique, 0x10001b82, 8)` | `(unique, 0x10001b7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2580 | `0x71a348` | **PTRSUB** | `(unique, 0x10001b8a, 8)` | `(unique, 0x10001b82, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2581 | `0x71a348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b8a, 8), (const, 0x0, 4)` | Store value to memory address |
| 2582 | `0x71a34c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x71a34c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x71a34c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x71a34c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x71a35c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2587 | `0x71a35c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x40b8, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2588 | `0x71a360` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2589 | `0x71a360` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x40c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2590 | `0x71a364` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 2591 | `0x71a364` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x40c8, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2592 | `0x71a368` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 2593 | `0x71a36c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 2594 | `0x71a37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2595 | `0x71a37c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x71a37c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x71a37c` | **PTRSUB** | `(unique, 0x100013ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2598 | `0x71a37c` | **PTRSUB** | `(unique, 0x100013bc, 8)` | `(unique, 0x100013ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2599 | `0x71a37c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2600 | `0x71a380` | **CBRANCH** | `` | `(ram, 0x71a390, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2601 | `0x71a388` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 2602 | `0x71a38c` | **BRANCH** | `` | `(ram, 0x71a3ac, 1)` | Unconditional jump to target address |
| 2603 | `0x71a398` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 2604 | `0x71a3a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 2605 | `0x71a3a0` | **CBRANCH** | `` | `(ram, 0x71a3b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2606 | `0x71a3a8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 2607 | `0x71a3ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 2608 | `0x71a3ac` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2609 | `0x71a3b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x71a3b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2611 | `0x71a3b8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2612 | `0x71a3bc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2613 | `0x71a3bc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2614 | `0x71a3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2615 | `0x71a3c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x71a3c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x71a3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 2618 | `0x71a3c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2619 | `0x71a3c4` | **CBRANCH** | `` | `(ram, 0x71a56c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2620 | `0x71a3c8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2621 | `0x71a3c8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x5080, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x71a3c8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x5060, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x71a3c8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x50c0, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x71a3c8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2654 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2655 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2656 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2657 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2660 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2661 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2662 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2663 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2664 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2665 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2666 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2667 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2668 | `0x71a3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2669 | `0x71a3c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2670 | `0x71a3c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2671 | `0x71a3c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 2672 | `0x71a3cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x175, 4)` | Integer subtraction |
| 2673 | `0x71a3cc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2674 | `0x71a3d0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2675 | `0x71a3d4` | **CBRANCH** | `` | `(ram, 0x71a600, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2676 | `0x71a3d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x167, 4)` | Integer subtraction |
| 2677 | `0x71a3e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 2678 | `0x71a3e0` | **CBRANCH** | `` | `(ram, 0x71a56c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2679 | `0x71a3e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2680 | `0x71a3e4` | **PTRSUB** | `(unique, 0x100013e4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2681 | `0x71a3e4` | **PTRSUB** | `(unique, 0x100013f4, 8)` | `(unique, 0x100013e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2682 | `0x71a3e4` | **PTRSUB** | `(unique, 0x10001404, 8)` | `(unique, 0x100013f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2683 | `0x71a3e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001404, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2684 | `0x71a3e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 2685 | `0x71a3ec` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2686 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x71a3ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x71a3ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x71a3ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x71a3ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x71a3ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x71a3ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x71a3f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2718 | `0x71a3f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 2719 | `0x71a3f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x16b, 2)` | Integer equality comparison (==) |
| 2720 | `0x71a3f8` | **CBRANCH** | `` | `(ram, 0x71a440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2721 | `0x71a404` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 2722 | `0x71a408` | **COPY** | `(stack, 0xfffffffffffffeb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2723 | `0x71a40c` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2724 | `0x71a410` | **CALL** | `` | `(ram, 0x32f6d0, 8), (unique, 0x23700, 8), (const, 0x40490fdb, 4)` | Direct function call |
| 2725 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x71a410` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x71a410` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x71a410` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x71a410` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x71a410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x71a410` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x71a414` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2757 | `0x71a418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 2758 | `0x71a41c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 2759 | `0x71a420` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 2760 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x71a420` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x71a420` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x71a420` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x71a420` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x71a420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x71a420` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x71a424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 2792 | `0x71a428` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2793 | `0x71a42c` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2794 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x71a42c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x71a42c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x71a42c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x71a42c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x71a42c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x71a42c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x71a430` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2826 | `0x71a434` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 2827 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x71a434` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x71a434` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x71a434` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x71a434` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x71a434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x71a434` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x71a438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 2859 | `0x71a43c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 2860 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x71a43c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x71a43c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x71a43c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x71a43c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x71a43c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x71a43c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2893 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2894 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2895 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2896 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2897 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2898 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2899 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2900 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2901 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2902 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2903 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2904 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2905 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2907 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2908 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2909 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2910 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2911 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2912 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2913 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2914 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2915 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2916 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2917 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2918 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2919 | `0x71a440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2920 | `0x71a440` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2921 | `0x71a440` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2922 | `0x71a440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 2923 | `0x71a444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 2924 | `0x71a448` | **CALL** | `` | `(ram, 0x327150, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2925 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x71a448` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x71a448` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x71a448` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x71a448` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x71a448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x71a448` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x71a44c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 2957 | `0x71a450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 2958 | `0x71a454` | **CALL** | `` | `(ram, 0x31dbf0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2959 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x71a454` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x71a454` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x71a454` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x71a454` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x71a454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x71a454` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x71a458` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2991 | `0x71a458` | **PTRSUB** | `(unique, 0x1000148c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2992 | `0x71a458` | **PTRSUB** | `(unique, 0x1000149c, 8)` | `(unique, 0x1000148c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2993 | `0x71a458` | **PTRSUB** | `(unique, 0x100014ac, 8)` | `(unique, 0x1000149c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2994 | `0x71a458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2995 | `0x71a45c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2996 | `0x71a460` | **CALL** | `` | `(ram, 0x320cc0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 2997 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x71a460` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x71a460` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x71a460` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x71a460` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x71a460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x71a460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x71a464` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 3029 | `0x71a468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde0, 8)` | Pointer subtraction or struct field offset access |
| 3030 | `0x71a46c` | **CALL** | `` | `(ram, 0x327150, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3031 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x71a46c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x71a46c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x71a46c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x71a46c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x71a46c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x71a46c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x71a470` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdd0, 8)` | Pointer subtraction or struct field offset access |
| 3063 | `0x71a474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde0, 8)` | Pointer subtraction or struct field offset access |
| 3064 | `0x71a478` | **CALL** | `` | `(ram, 0x31dbf0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3065 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x71a478` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x71a478` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x71a478` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x71a478` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x71a478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x71a478` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x71a47c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3097 | `0x71a47c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3098 | `0x71a480` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3099 | `0x71a480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3100 | `0x71a484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdd0, 8)` | Pointer subtraction or struct field offset access |
| 3101 | `0x71a488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 3102 | `0x71a48c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3103 | `0x71a48c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3104 | `0x71a490` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 3105 | `0x71a494` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 3106 | `0x71a49c` | **CALL** | `` | `(ram, 0x3255e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 3107 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x71a49c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x71a49c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x71a49c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x71a49c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x71a49c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x71a49c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x71a4a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3139 | `0x71a4a8` | **CBRANCH** | `` | `(ram, 0x71a744, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3140 | `0x71a4b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 3141 | `0x71a4b4` | **CBRANCH** | `` | `(ram, 0x71a76c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3142 | `0x71a4b4` | **COPY** | `(unique, 0x10001bf6, 4)` | `(stack, 0xfffffffffffffe2c, 4)` | Direct copy/assignment of a value |
| 3143 | `0x71a4b4` | **COPY** | `(unique, 0x10001ca6, 4)` | `(stack, 0xfffffffffffffe20, 4)` | Direct copy/assignment of a value |
| 3144 | `0x71a4b4` | **COPY** | `(unique, 0x10001caa, 4)` | `(stack, 0xfffffffffffffe24, 4)` | Direct copy/assignment of a value |
| 3145 | `0x71a4b4` | **COPY** | `(unique, 0x10001cae, 4)` | `(stack, 0xfffffffffffffe28, 4)` | Direct copy/assignment of a value |
| 3146 | `0x71a4bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3147 | `0x71a4c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3148 | `0x71a4c4` | **CBRANCH** | `` | `(ram, 0x71a538, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3149 | `0x71a4f4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffdc8, 4)` | Floating-point multiplication |
| 3150 | `0x71a4f4` | **FLOAT_MULT** | `(register, 0x50e4, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffdc8, 4)` | Floating-point multiplication |
| 3151 | `0x71a4fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3152 | `0x71a4fc` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x50e4, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 3153 | `0x71a500` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (const, 0x2f2ec9d3, 4)` | Floating-point multiplication |
| 3154 | `0x71a500` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (const, 0x2f2ec9d3, 4)` | Floating-point multiplication |
| 3155 | `0x71a500` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x4800, 4), (const, 0xb2d72f34, 4)` | Floating-point addition |
| 3156 | `0x71a500` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x4804, 4), (const, 0xb2d72f34, 4)` | Floating-point addition |
| 3157 | `0x71a510` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3158 | `0x71a510` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 3159 | `0x71a510` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x4800, 4), (const, 0x3638ef1b, 4)` | Floating-point addition |
| 3160 | `0x71a510` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(register, 0x4804, 4), (const, 0x3638ef1b, 4)` | Floating-point addition |
| 3161 | `0x71a520` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3162 | `0x71a520` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 3163 | `0x71a520` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x4800, 4), (const, 0xb9500d01, 4)` | Floating-point addition |
| 3164 | `0x71a520` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x4804, 4), (const, 0xb9500d01, 4)` | Floating-point addition |
| 3165 | `0x71a524` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3166 | `0x71a524` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 3167 | `0x71a524` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x4800, 4), (const, 0x3c088889, 4)` | Floating-point addition |
| 3168 | `0x71a524` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x4804, 4), (const, 0x3c088889, 4)` | Floating-point addition |
| 3169 | `0x71a52c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3170 | `0x71a52c` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x50e4, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 3171 | `0x71a530` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3172 | `0x71a530` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 3173 | `0x71a530` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x4800, 4), (const, 0xbe2aaaab, 4)` | Floating-point addition |
| 3174 | `0x71a530` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x4804, 4), (const, 0xbe2aaaab, 4)` | Floating-point addition |
| 3175 | `0x71a534` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3176 | `0x71a534` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 3177 | `0x71a534` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 3178 | `0x71a534` | **FLOAT_ADD** | `(register, 0x50e4, 4)` | `(register, 0x50e4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 3179 | `0x71a538` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3180 | `0x71a538` | **MULTIEQUAL** | `(register, 0x50e4, 4)` | `(register, 0x5000, 4), (register, 0x50e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x71a544` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffdb8, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3182 | `0x71a548` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(stack, 0xfffffffffffffda8, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 3183 | `0x71a548` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 3184 | `0x71a54c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffdbc, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3185 | `0x71a554` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(stack, 0xfffffffffffffdac, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 3186 | `0x71a554` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 3187 | `0x71a558` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffdc0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3188 | `0x71a55c` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(stack, 0xfffffffffffffdb0, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 3189 | `0x71a55c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 3190 | `0x71a560` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffdc4, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3191 | `0x71a564` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(stack, 0xfffffffffffffdb4, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 3192 | `0x71a564` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 3193 | `0x71a568` | **BRANCH** | `` | `(ram, 0x71a774, 1)` | Unconditional jump to target address |
| 3194 | `0x71a56c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x5080, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x71a56c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x5060, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x71a56c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x50c0, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x71a56c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3198 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3199 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3200 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3201 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3202 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3203 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3205 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3209 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3210 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3211 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3212 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3213 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3214 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3215 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3216 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3217 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3218 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3219 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3220 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3221 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3222 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3223 | `0x71a56c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3224 | `0x71a56c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3225 | `0x71a56c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3226 | `0x71a574` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xbf4ccccd, 4)` | Floating-point less-than-or-equal |
| 3227 | `0x71a574` | **CBRANCH** | `` | `(ram, 0x71a5a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3228 | `0x71a584` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 3229 | `0x71a584` | **CBRANCH** | `` | `(ram, 0x71a5a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3230 | `0x71a588` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3231 | `0x71a588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 3232 | `0x71a58c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 3233 | `0x71a590` | **CBRANCH** | `` | `(ram, 0x71a5a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3234 | `0x71a594` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3235 | `0x71a594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 3236 | `0x71a598` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3237 | `0x71a59c` | **CBRANCH** | `` | `(ram, 0x71a980, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3238 | `0x71a5a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3239 | `0x71a5a0` | **PTRSUB** | `(unique, 0x1000152c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3240 | `0x71a5a0` | **PTRSUB** | `(unique, 0x1000153c, 8)` | `(unique, 0x1000152c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3241 | `0x71a5a0` | **PTRSUB** | `(unique, 0x1000154c, 8)` | `(unique, 0x1000153c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3242 | `0x71a5a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000154c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3243 | `0x71a5a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3244 | `0x71a5a4` | **CBRANCH** | `` | `(ram, 0x71a750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3245 | `0x71a5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 3246 | `0x71a5a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x71a5a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x71a5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3249 | `0x71a5ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3250 | `0x71a5ac` | **PTRSUB** | `(unique, 0x1000156c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3251 | `0x71a5ac` | **PTRSUB** | `(unique, 0x1000157c, 8)` | `(unique, 0x1000156c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3252 | `0x71a5ac` | **PTRSUB** | `(unique, 0x1000158c, 8)` | `(unique, 0x1000157c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3253 | `0x71a5ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000158c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3254 | `0x71a5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 3255 | `0x71a5b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x71a5b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x71a5b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3258 | `0x71a5b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3259 | `0x71a5b4` | **PTRSUB** | `(unique, 0x100015ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3260 | `0x71a5b4` | **PTRSUB** | `(unique, 0x100015bc, 8)` | `(unique, 0x100015ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3261 | `0x71a5b4` | **PTRSUB** | `(unique, 0x100015cc, 8)` | `(unique, 0x100015bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3262 | `0x71a5b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3263 | `0x71a5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 3264 | `0x71a5b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x71a5b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x71a5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3267 | `0x71a5bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3268 | `0x71a5bc` | **PTRSUB** | `(unique, 0x100015ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3269 | `0x71a5bc` | **PTRSUB** | `(unique, 0x100015fc, 8)` | `(unique, 0x100015ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3270 | `0x71a5bc` | **PTRSUB** | `(unique, 0x1000160c, 8)` | `(unique, 0x100015fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3271 | `0x71a5bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000160c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3272 | `0x71a5c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3273 | `0x71a5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 3274 | `0x71a5c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3275 | `0x71a5c4` | **CBRANCH** | `` | `(ram, 0x71a758, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3276 | `0x71a5c8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3277 | `0x71a5c8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3278 | `0x71a5c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3279 | `0x71a5c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3280 | `0x71a5cc` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3281 | `0x71a5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3282 | `0x71a5d8` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 3283 | `0x71a5d8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x71a5d8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x71a5d8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x71a5d8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x71a5d8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x71a5d8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x71a5d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x71a5d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x71a5dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3292 | `0x71a5dc` | **PTRSUB** | `(unique, 0x10001644, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3293 | `0x71a5dc` | **PTRSUB** | `(unique, 0x10001654, 8)` | `(unique, 0x10001644, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3294 | `0x71a5dc` | **PTRSUB** | `(unique, 0x10001664, 8)` | `(unique, 0x10001654, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3295 | `0x71a5dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001664, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3296 | `0x71a5e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3297 | `0x71a5e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3298 | `0x71a5e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3299 | `0x71a5e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3300 | `0x71a5e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3301 | `0x71a5e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3302 | `0x71a5e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 3303 | `0x71a5ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 3304 | `0x71a5f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 3305 | `0x71a5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3306 | `0x71a5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3307 | `0x71a5f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x71a5f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x71a5f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x71a5f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x71a5f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3312 | `0x71a5f4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3313 | `0x71a5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3314 | `0x71a5f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x71a5f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x71a5f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3317 | `0x71a600` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3318 | `0x71a600` | **PTRSUB** | `(unique, 0x100016ac, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3319 | `0x71a600` | **PTRSUB** | `(unique, 0x100016bc, 8)` | `(unique, 0x100016ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3320 | `0x71a600` | **PTRSUB** | `(unique, 0x100016cc, 8)` | `(unique, 0x100016bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3321 | `0x71a600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3322 | `0x71a604` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 3323 | `0x71a608` | **CALL** | `` | `(ram, 0x320cc0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 3324 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x71a608` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x71a608` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x71a608` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x71a608` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x71a608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x71a608` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x71a60c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 3354 | `0x71a610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 3355 | `0x71a614` | **CALL** | `` | `(ram, 0x327150, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3356 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x71a614` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x71a614` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x71a614` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x71a614` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x71a614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x71a614` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x71a618` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 3386 | `0x71a61c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 3387 | `0x71a620` | **CALL** | `` | `(ram, 0x31dbf0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3388 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x71a620` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x71a620` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x71a620` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x71a620` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x71a620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x71a620` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x71a624` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3418 | `0x71a624` | **PTRSUB** | `(unique, 0x1000170c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3419 | `0x71a624` | **PTRSUB** | `(unique, 0x1000171c, 8)` | `(unique, 0x1000170c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3420 | `0x71a624` | **PTRSUB** | `(unique, 0x1000172c, 8)` | `(unique, 0x1000171c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3421 | `0x71a624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000172c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3422 | `0x71a628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 3423 | `0x71a62c` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3424 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x71a62c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x71a62c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x71a62c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x71a62c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x71a62c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x71a62c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x71a630` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3454 | `0x71a630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 3455 | `0x71a634` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 3456 | `0x71a638` | **CALL** | `` | `(ram, 0x328890, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 3457 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x71a638` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x71a638` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x71a638` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x71a638` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x71a638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x71a638` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x71a63c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 3487 | `0x71a640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde0, 8)` | Pointer subtraction or struct field offset access |
| 3488 | `0x71a644` | **CALL** | `` | `(ram, 0x327150, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3489 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x71a644` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x71a644` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x71a644` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x71a644` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x71a644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x71a644` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x71a648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdd0, 8)` | Pointer subtraction or struct field offset access |
| 3519 | `0x71a64c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde0, 8)` | Pointer subtraction or struct field offset access |
| 3520 | `0x71a650` | **CALL** | `` | `(ram, 0x31dbf0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3521 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x71a650` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x71a650` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x71a650` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x71a650` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x71a650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x71a650` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x71a654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3551 | `0x71a654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3552 | `0x71a658` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3553 | `0x71a658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3554 | `0x71a65c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 3555 | `0x71a660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdd0, 8)` | Pointer subtraction or struct field offset access |
| 3556 | `0x71a664` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3557 | `0x71a664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3558 | `0x71a668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 3559 | `0x71a66c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 3560 | `0x71a674` | **CALL** | `` | `(ram, 0x3255e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 3561 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x71a674` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x71a674` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x71a674` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x71a674` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x71a674` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x71a674` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x71a680` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3591 | `0x71a680` | **CBRANCH** | `` | `(ram, 0x71a760, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3592 | `0x71a688` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 3593 | `0x71a68c` | **CBRANCH** | `` | `(ram, 0x71a85c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3594 | `0x71a68c` | **COPY** | `(unique, 0x10001bfa, 4)` | `(stack, 0xfffffffffffffddc, 4)` | Direct copy/assignment of a value |
| 3595 | `0x71a68c` | **COPY** | `(unique, 0x10001cb2, 4)` | `(stack, 0xfffffffffffffdd0, 4)` | Direct copy/assignment of a value |
| 3596 | `0x71a68c` | **COPY** | `(unique, 0x10001cb6, 4)` | `(stack, 0xfffffffffffffdd4, 4)` | Direct copy/assignment of a value |
| 3597 | `0x71a68c` | **COPY** | `(unique, 0x10001cba, 4)` | `(stack, 0xfffffffffffffdd8, 4)` | Direct copy/assignment of a value |
| 3598 | `0x71a694` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3599 | `0x71a69c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3600 | `0x71a69c` | **CBRANCH** | `` | `(ram, 0x71a710, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3601 | `0x71a6cc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffdc8, 4)` | Floating-point multiplication |
| 3602 | `0x71a6cc` | **FLOAT_MULT** | `(register, 0x50e4, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffdc8, 4)` | Floating-point multiplication |
| 3603 | `0x71a6d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3604 | `0x71a6d4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x50e4, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 3605 | `0x71a6d8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (const, 0x2f2ec9d3, 4)` | Floating-point multiplication |
| 3606 | `0x71a6d8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (const, 0x2f2ec9d3, 4)` | Floating-point multiplication |
| 3607 | `0x71a6d8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x4800, 4), (const, 0xb2d72f34, 4)` | Floating-point addition |
| 3608 | `0x71a6d8` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x4804, 4), (const, 0xb2d72f34, 4)` | Floating-point addition |
| 3609 | `0x71a6e8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3610 | `0x71a6e8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 3611 | `0x71a6e8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x4800, 4), (const, 0x3638ef1b, 4)` | Floating-point addition |
| 3612 | `0x71a6e8` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(register, 0x4804, 4), (const, 0x3638ef1b, 4)` | Floating-point addition |
| 3613 | `0x71a6f8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3614 | `0x71a6f8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 3615 | `0x71a6f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x4800, 4), (const, 0xb9500d01, 4)` | Floating-point addition |
| 3616 | `0x71a6f8` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x4804, 4), (const, 0xb9500d01, 4)` | Floating-point addition |
| 3617 | `0x71a6fc` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3618 | `0x71a6fc` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 3619 | `0x71a6fc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x4800, 4), (const, 0x3c088889, 4)` | Floating-point addition |
| 3620 | `0x71a6fc` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x4804, 4), (const, 0x3c088889, 4)` | Floating-point addition |
| 3621 | `0x71a704` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3622 | `0x71a704` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x50e4, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 3623 | `0x71a708` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3624 | `0x71a708` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 3625 | `0x71a708` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x4800, 4), (const, 0xbe2aaaab, 4)` | Floating-point addition |
| 3626 | `0x71a708` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x4804, 4), (const, 0xbe2aaaab, 4)` | Floating-point addition |
| 3627 | `0x71a70c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3628 | `0x71a70c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 3629 | `0x71a70c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 3630 | `0x71a70c` | **FLOAT_ADD** | `(register, 0x50e4, 4)` | `(register, 0x50e4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 3631 | `0x71a710` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3632 | `0x71a710` | **MULTIEQUAL** | `(register, 0x50e4, 4)` | `(register, 0x5000, 4), (register, 0x50e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x71a71c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffdb8, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3634 | `0x71a720` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(stack, 0xfffffffffffffda8, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 3635 | `0x71a720` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 3636 | `0x71a724` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffdbc, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3637 | `0x71a72c` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(stack, 0xfffffffffffffdac, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 3638 | `0x71a72c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 3639 | `0x71a730` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffdc0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3640 | `0x71a734` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(stack, 0xfffffffffffffdb0, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 3641 | `0x71a734` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 3642 | `0x71a738` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffdc4, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3643 | `0x71a73c` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(stack, 0xfffffffffffffdb4, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 3644 | `0x71a73c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 3645 | `0x71a740` | **BRANCH** | `` | `(ram, 0x71a864, 1)` | Unconditional jump to target address |
| 3646 | `0x71a750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ab2, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 3647 | `0x71a750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 3648 | `0x71a750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x71a750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x71a750` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x71a750` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x71a750` | **PTRSUB** | `(unique, 0x100017ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3653 | `0x71a750` | **PTRSUB** | `(unique, 0x100017bc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3654 | `0x71a750` | **PTRSUB** | `(unique, 0x100017c4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3655 | `0x71a750` | **PTRSUB** | `(unique, 0x100017d4, 8)` | `(unique, 0x100017ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3656 | `0x71a750` | **PTRSUB** | `(unique, 0x100017e4, 8)` | `(unique, 0x100017c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3657 | `0x71a750` | **PTRSUB** | `(unique, 0x100017f4, 8)` | `(unique, 0x100017d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3658 | `0x71a750` | **PTRSUB** | `(unique, 0x10001804, 8)` | `(unique, 0x100017e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3659 | `0x71a750` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100017f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3660 | `0x71a750` | **PTRSUB** | `(unique, 0x1000181c, 8)` | `(unique, 0x10001804, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3661 | `0x71a750` | **PTRSUB** | `(unique, 0x1000182c, 8)` | `(unique, 0x1000181c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3662 | `0x71a750` | **PTRSUB** | `(unique, 0x1000183c, 8)` | `(unique, 0x1000182c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3663 | `0x71a750` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000183c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3664 | `0x71a750` | **PTRSUB** | `(unique, 0x10001a6c, 8)` | `(unique, 0x100017bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3665 | `0x71a750` | **PTRSUB** | `(unique, 0x10001ab2, 8)` | `(unique, 0x10001a6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3666 | `0x71a754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 3667 | `0x71a754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x71a754` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x71a754` | **PTRSUB** | `(unique, 0x10001854, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3670 | `0x71a754` | **PTRSUB** | `(unique, 0x10001864, 8)` | `(unique, 0x10001854, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3671 | `0x71a754` | **PTRSUB** | `(unique, 0x10001874, 8)` | `(unique, 0x10001864, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3672 | `0x71a754` | **PTRSUB** | `(unique, 0x10001884, 8)` | `(unique, 0x10001874, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3673 | `0x71a754` | **PTRSUB** | `(unique, 0x10001894, 8)` | `(unique, 0x10001884, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3674 | `0x71a754` | **PTRSUB** | `(unique, 0x100018a4, 8)` | `(unique, 0x10001894, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3675 | `0x71a754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3676 | `0x71a758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3677 | `0x71a758` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x71a758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x71a758` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x71a758` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x71a758` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3682 | `0x71a758` | **PTRSUB** | `(unique, 0x100018bc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3683 | `0x71a758` | **PTRSUB** | `(unique, 0x100018cc, 8)` | `(unique, 0x100018bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3684 | `0x71a758` | **PTRSUB** | `(unique, 0x100018dc, 8)` | `(unique, 0x100018cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3685 | `0x71a758` | **PTRSUB** | `(unique, 0x100018ec, 8)` | `(unique, 0x100018dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3686 | `0x71a758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018ec, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3687 | `0x71a774` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3688 | `0x71a774` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (stack, 0xfffffffffffffddc, 4), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 3689 | `0x71a774` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffdd0, 4), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 3690 | `0x71a774` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffdd4, 4), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 3691 | `0x71a774` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffdd8, 4), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 3692 | `0x71a778` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3693 | `0x71a778` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3694 | `0x71a77c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3695 | `0x71a77c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3696 | `0x71a784` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3697 | `0x71a784` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3698 | `0x71a788` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x40000000, 4), (register, 0x5080, 4)` | Floating-point division |
| 3699 | `0x71a78c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3700 | `0x71a790` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3701 | `0x71a794` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3702 | `0x71a798` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3703 | `0x71a79c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3704 | `0x71a7a0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3705 | `0x71a7a4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3706 | `0x71a7a8` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3707 | `0x71a7ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3708 | `0x71a7b0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3709 | `0x71a7b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3710 | `0x71a7b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3711 | `0x71a7c0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point addition |
| 3712 | `0x71a7c4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 3713 | `0x71a7c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3714 | `0x71a7cc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 3715 | `0x71a7d0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5240, 4)` | Floating-point addition |
| 3716 | `0x71a7d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point addition |
| 3717 | `0x71a7d8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point addition |
| 3718 | `0x71a7dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 3719 | `0x71a7e0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point addition |
| 3720 | `0x71a7e8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 3721 | `0x71a7ec` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3722 | `0x71a7f0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 3723 | `0x71a7f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 3724 | `0x71a7f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd68, 8)` | Pointer subtraction or struct field offset access |
| 3725 | `0x71a7fc` | **COPY** | `(stack, 0xfffffffffffffeb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3726 | `0x71a800` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3727 | `0x71a81c` | **COPY** | `(stack, 0xfffffffffffffd98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3728 | `0x71a820` | **PIECE** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffd9c, 4)` | Concatenate two values into a larger one |
| 3729 | `0x71a820` | **COPY** | `(stack, 0xfffffffffffffd9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3730 | `0x71a820` | **COPY** | `(stack, 0xfffffffffffffda0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3731 | `0x71a824` | **COPY** | `(stack, 0xfffffffffffffd74, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3732 | `0x71a828` | **CALL** | `` | `(ram, 0x31eca0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3733 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(register, 0x50a0, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(register, 0x50e0, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(register, 0x5060, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(register, 0x5000, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(register, 0x5080, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(register, 0x5220, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(register, 0x5040, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(register, 0x5020, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(register, 0x50c0, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x71a828` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x71a828` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x71a828` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x71a828` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x71a828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x71a828` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x71a82c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 3759 | `0x71a840` | **CALL** | `` | `(ram, 0x31e300, 8), (unique, 0x10001d8e, 8), (unique, 0x23700, 8)` | Direct function call |
| 3760 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x10001cfe, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x10001d06, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x10001d0e, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x71a840` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x71a840` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x71a840` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x71a840` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x71a840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x71a840` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x71a840` | **COPY** | `(unique, 0x10001cfe, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 3789 | `0x71a840` | **COPY** | `(unique, 0x10001d06, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 3790 | `0x71a840` | **COPY** | `(unique, 0x10001d0e, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 3791 | `0x71a840` | **CAST** | `(unique, 0x10001d8e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3792 | `0x71a844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 3793 | `0x71a848` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 3794 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x71a848` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x71a848` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x71a848` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x71a848` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x71a848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x71a848` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x71a84c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 3823 | `0x71a850` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 3824 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x71a850` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x71a850` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x71a850` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x71a850` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x71a850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x71a850` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x71a854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 3853 | `0x71a858` | **BRANCH** | `` | `(ram, 0x71a948, 1)` | Unconditional jump to target address |
| 3854 | `0x71a864` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3855 | `0x71a864` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (stack, 0xfffffffffffffe2c, 4), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 3856 | `0x71a864` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffe20, 4), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 3857 | `0x71a864` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffe24, 4), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 3858 | `0x71a864` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffe28, 4), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 3859 | `0x71a868` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3860 | `0x71a868` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3861 | `0x71a86c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3862 | `0x71a86c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3863 | `0x71a874` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3864 | `0x71a874` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3865 | `0x71a878` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x40000000, 4), (register, 0x5080, 4)` | Floating-point division |
| 3866 | `0x71a87c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3867 | `0x71a880` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3868 | `0x71a884` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3869 | `0x71a888` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3870 | `0x71a88c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3871 | `0x71a890` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3872 | `0x71a894` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3873 | `0x71a898` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3874 | `0x71a89c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3875 | `0x71a8a0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3876 | `0x71a8a4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3877 | `0x71a8a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3878 | `0x71a8b0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point addition |
| 3879 | `0x71a8b4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 3880 | `0x71a8b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3881 | `0x71a8bc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 3882 | `0x71a8c0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5240, 4)` | Floating-point addition |
| 3883 | `0x71a8c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point addition |
| 3884 | `0x71a8c8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point addition |
| 3885 | `0x71a8cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 3886 | `0x71a8d0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point addition |
| 3887 | `0x71a8d8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 3888 | `0x71a8dc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3889 | `0x71a8e0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 3890 | `0x71a8e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 3891 | `0x71a8e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd68, 8)` | Pointer subtraction or struct field offset access |
| 3892 | `0x71a8ec` | **COPY** | `(stack, 0xfffffffffffffeb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3893 | `0x71a8f0` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3894 | `0x71a90c` | **COPY** | `(stack, 0xfffffffffffffd98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3895 | `0x71a910` | **PIECE** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffd9c, 4)` | Concatenate two values into a larger one |
| 3896 | `0x71a910` | **COPY** | `(stack, 0xfffffffffffffd9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3897 | `0x71a910` | **COPY** | `(stack, 0xfffffffffffffda0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3898 | `0x71a914` | **COPY** | `(stack, 0xfffffffffffffd74, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3899 | `0x71a918` | **CALL** | `` | `(ram, 0x31eca0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3900 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(register, 0x50a0, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(register, 0x50e0, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(register, 0x5060, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(register, 0x5000, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(register, 0x5080, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(register, 0x5220, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(register, 0x5040, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(register, 0x5020, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(register, 0x50c0, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x71a918` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x71a918` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x71a918` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x71a918` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x71a918` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x71a918` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x71a91c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 3926 | `0x71a930` | **CALL** | `` | `(ram, 0x31e300, 8), (unique, 0x10001d76, 8), (unique, 0x23700, 8)` | Direct function call |
| 3927 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x10001cfa, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x10001d02, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x10001d0a, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x71a930` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x71a930` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x71a930` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x71a930` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x71a930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x71a930` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x71a930` | **COPY** | `(unique, 0x10001cfa, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 3956 | `0x71a930` | **COPY** | `(unique, 0x10001d02, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 3957 | `0x71a930` | **COPY** | `(unique, 0x10001d0a, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 3958 | `0x71a930` | **CAST** | `(unique, 0x10001d76, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3959 | `0x71a934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 3960 | `0x71a938` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 3961 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x71a938` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x71a938` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x71a938` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x71a938` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x71a938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x71a938` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x71a93c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 3990 | `0x71a940` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 3991 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x71a940` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x71a940` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x71a940` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x71a940` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x71a940` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x71a940` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4020 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4021 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4022 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4023 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4024 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4025 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4026 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4027 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4028 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4029 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4030 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4031 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4032 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4033 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4034 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4035 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4036 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4037 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4038 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4039 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4040 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4041 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4042 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x71a944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x71a944` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x71a944` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x71a944` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 4048 | `0x71a948` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 4049 | `0x71a948` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4050 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4052 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4054 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4056 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4058 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4060 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4064 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4072 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4074 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4076 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4078 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4080 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4082 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4084 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4086 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4088 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4090 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4092 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4094 | `0x71a948` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4096 | `0x71a948` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4098 | `0x71a948` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4100 | `0x71a948` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x71a948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4102 | `0x71a948` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x71a948` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4104 | `0x71a948` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x71a948` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4106 | `0x71a94c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4107 | `0x71a94c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 4108 | `0x71a97c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4109 | `0x71a97c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4110 | `0x71a97c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4111 | `0x71a97c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 4112 | `0x71a97c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4113 | `0x71a97c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4114 | `0x71a97c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 4115 | `0x71a97c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4116 | `0x71a97c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4117 | `0x71a97c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4118 | `0x71a97c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 4119 | `0x71a97c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4120 | `0x71a980` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4121 | `0x71a980` | **PTRSUB** | `(unique, 0x10001964, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4122 | `0x71a980` | **PTRSUB** | `(unique, 0x10001974, 8)` | `(unique, 0x10001964, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4123 | `0x71a980` | **PTRSUB** | `(unique, 0x10001984, 8)` | `(unique, 0x10001974, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4124 | `0x71a980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001984, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4125 | `0x71a984` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 4126 | `0x71a988` | **CALL** | `` | `(ram, 0x320cc0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 4127 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x71a988` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x71a988` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x71a988` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x71a988` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x71a988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x71a988` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x71a99c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x71ab08, 8), (register, 0x4000, 8), (register, 0x4010, 8), (co...` | Direct function call |
| 4156 | `0x71a99c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4157 | `0x71a99c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4158 | `0x71a99c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4159 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x71a99c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x71a99c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x71a99c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x71a99c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x71a99c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x71a99c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x71a9a0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 4188 | `0x71a9a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 4189 | `0x71a9b4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10001d7e, 8)` | Direct function call |
| 4190 | `0x71a9b4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4191 | `0x71a9b4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4192 | `0x71a9b4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4193 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5000, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5020, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x71a9b4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5040, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x71a9b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x71a9b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x71a9b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x71a9b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x71a9b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x71a9b4` | **CAST** | `(unique, 0x10001d7e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4222 | `0x71a9bc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 4223 | `0x71a9c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4224 | `0x71a9d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 4225 | `0x71a9dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 4226 | `0x71a9e4` | **CALL** | `` | `(ram, 0x31e300, 8), (unique, 0x10001d86, 8), (register, 0x4008, 8)` | Direct function call |
| 4227 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x71a9e4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x71a9e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x71a9e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x71a9e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x71a9e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x71a9e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x71a9e4` | **CAST** | `(unique, 0x10001d86, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4256 | `0x71a9e8` | **BRANCH** | `` | `(ram, 0x71a944, 1)` | Unconditional jump to target address |
| 4257 | `0x71a9ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4258 | `0x71a9f0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4259 | `0x71a9f4` | **CBRANCH** | `` | `(ram, 0x71aa08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4260 | `0x71a9fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 4261 | `0x71aa00` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 4262 | `0x71aa04` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 4263 | `0x71aa04` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4264 | `0x71aa04` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4265 | `0x71aa08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4266 | `0x71aa08` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001c6a, 4), (register, 0x5040, 4), (register, 0x5040, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 4267 | `0x71aa08` | **PTRSUB** | `(unique, 0x100019bc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4268 | `0x71aa08` | **PTRSUB** | `(unique, 0x100019cc, 8)` | `(unique, 0x100019bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4269 | `0x71aa08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100019cc, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4270 | `0x71aa0c` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 4271 | `0x71aa10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x241, 2)` | Integer inequality comparison (!=) |
| 4272 | `0x71aa14` | **CBRANCH** | `` | `(ram, 0x71aa18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4273 | `0x71aa14` | **COPY** | `(unique, 0x10001c3e, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 4274 | `0x71aa14` | **COPY** | `(unique, 0x10001c42, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4275 | `0x71aa1c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 4276 | `0x71aa20` | **CBRANCH** | `` | `(ram, 0x71aa3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4277 | `0x71aa20` | **COPY** | `(unique, 0x10001c7a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4278 | `0x71aa24` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4279 | `0x71aa2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4280 | `0x71aa30` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 4281 | `0x71aa34` | **BRANCH** | `` | `(ram, 0x71aa3c, 1)` | Unconditional jump to target address |
| 4282 | `0x71aa38` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4283 | `0x71aa38` | **COPY** | `(unique, 0x10001c76, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4284 | `0x71aa3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4285 | `0x71aa3c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001c6e, 4), (unique, 0x10001c72, 4), (unique, 0x10001c76...` | SSA phi-node: merge values from multiple control-flow paths |
| 4286 | `0x71aa3c` | **PTRSUB** | `(unique, 0x100019e4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4287 | `0x71aa3c` | **PTRSUB** | `(unique, 0x100019f4, 8)` | `(unique, 0x100019e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4288 | `0x71aa3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100019f4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4289 | `0x71aa40` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4290 | `0x71aa40` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4291 | `0x71aa44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x241, 2)` | Integer inequality comparison (!=) |
| 4292 | `0x71aa48` | **CBRANCH** | `` | `(ram, 0x71aa4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4293 | `0x71aa48` | **COPY** | `(unique, 0x10001c4e, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 4294 | `0x71aa48` | **COPY** | `(unique, 0x10001c52, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| INT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 2881 | 15878 | 12997 |
| fVar11 | (unique, 0x48f00, 4) | ? | — | 2758 | 15936 | 13178 |
| fVar11 | (unique, 0x48f00, 4) | ? | — | 15778 | 23150 | 7372 |
| fVar11 | (unique, 0x10001c6a, 4) | ? | — | 15606 | 23108 | 7502 |
| fVar11 | (unique, 0x10001c6e, 4) | ? | — | 15656 | 23109 | 7453 |
| fVar11 | (unique, 0x10001c72, 4) | ? | — | 15656 | 23110 | 7454 |
| fVar11 | (unique, 0x10001c76, 4) | ? | — | 15656 | 23111 | 7455 |
| fVar11 | (unique, 0x10001c7a, 4) | ? | — | 15656 | 23112 | 7456 |
| fVar11 | (unique, 0x10001c8e, 4) | ? | — | 15778 | 23117 | 7339 |
| fVar11 | (unique, 0x10001c92, 4) | ? | — | 15778 | 23118 | 7340 |
| fVar11 | (unique, 0x10001c9e, 4) | ? | — | 15936 | 23121 | 7185 |
| fVar11 | (unique, 0x10001ca2, 4) | ? | — | 15936 | 23122 | 7186 |
| fVar11 | (register, 0x40c8, 4) | ? | — | 1768 | 15745 | 13977 |
| fVar11 | (register, 0x40c8, 4) | ? | — | 15744 | 23149 | 7405 |
| fVar11 | (register, 0x40c8, 4) | ? | — | 763 | 15745 | 14982 |
| fVar11 | (register, 0x5000, 4) | ? | — | 3508 | 15643 | 12135 |
| fVar11 | (register, 0x5000, 4) | ? | — | 15695 | 23100 | 7405 |
| fVar11 | (register, 0x5000, 4) | ? | — | 7201 | 15695 | 8494 |
| fVar11 | (register, 0x5000, 4) | ? | — | 15695 | 15696 | 1 |
| fVar11 | (register, 0x5000, 4) | ? | — | 648 | 15956 | 15308 |
| fVar11 | (register, 0x5000, 4) | ? | — | 640 | 15956 | 15316 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2695 | 15956 | 13261 |
| fVar11 | (register, 0x5000, 4) | ? | — | 649 | 15743 | 15094 |
| fVar11 | (register, 0x5000, 4) | ? | — | 468 | 2756 | 2288 |
| fVar11 | (register, 0x5020, 4) | ? | — | 15656 | 23102 | 7446 |
| fVar11 | (register, 0x5020, 4) | ? | — | 4067 | 15656 | 11589 |
| fVar11 | (register, 0x5040, 4) | ? | — | 15606 | 23098 | 7492 |
| fVar11 | (register, 0x5040, 4) | ? | — | 3752 | 15606 | 11854 |
| fVar11 | (register, 0x5040, 4) | ? | — | 15606 | 15607 | 1 |
| fVar11 | (register, 0x5040, 4) | ? | — | 15605 | 15606 | 1 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 763 | 15745 | 14982 |
| fVar11 | (register, 0x5120, 4) | ? | — | 609 | 625 | 16 |
| fVar11 | (register, 0x5140, 4) | ? | — | 1792 | 1841 | 49 |
| fVar11 | (register, 0x5160, 4) | ? | — | 515 | 15936 | 15421 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 625 | 15982 | 15357 |
| fVar12 | (unique, 0x10001bfe, 4) | ? | — | 15497 | 23081 | 7584 |
| fVar12 | (unique, 0x10001c02, 4) | ? | — | 15497 | 23082 | 7585 |
| fVar12 | (unique, 0x10001c06, 4) | ? | — | 15497 | 23083 | 7586 |
| fVar12 | (unique, 0x10001c0a, 4) | ? | — | 15497 | 23084 | 7587 |
| fVar12 | (unique, 0x10001c0e, 4) | ? | — | 15497 | 23085 | 7588 |
| fVar12 | (unique, 0x10001c12, 4) | ? | — | 15518 | 23086 | 7568 |
| fVar12 | (unique, 0x10001c16, 4) | ? | — | 15518 | 23087 | 7569 |
| fVar12 | (unique, 0x10001c1a, 4) | ? | — | 15519 | 23089 | 7570 |
| fVar12 | (unique, 0x10001c1e, 4) | ? | — | 15520 | 23089 | 7569 |
| fVar12 | (register, 0x5000, 4) | ? | — | 3338 | 15486 | 12148 |
| fVar12 | (register, 0x5000, 4) | ? | — | 3329 | 15486 | 12157 |
| fVar12 | (register, 0x5000, 4) | ? | — | 3344 | 15486 | 12142 |
| fVar12 | (register, 0x5000, 4) | ? | — | 168 | 15497 | 15329 |
| fVar12 | (register, 0x5000, 4) | ? | — | 3383 | 23082 | 19699 |
| fVar12 | (register, 0x5000, 4) | ? | — | 3604 | 3630 | 26 |
| fVar12 | (register, 0x5000, 4) | ? | — | 3901 | 3945 | 44 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2116 | 16273 | 14157 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1094 | 16133 | 15039 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 2358 | 2408 | 50 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 1336 | 1386 | 50 |
| fVar12 | (register, 0x50e4, 4) | ? | — | 2162 | 2240 | 78 |
| fVar12 | (register, 0x50e4, 4) | ? | — | 2285 | 16273 | 13988 |
| fVar12 | (register, 0x50e4, 4) | ? | — | 2240 | 16273 | 14033 |
| fVar12 | (register, 0x50e4, 4) | ? | — | 1140 | 1218 | 78 |
| fVar12 | (register, 0x50e4, 4) | ? | — | 1263 | 16133 | 14870 |
| fVar12 | (register, 0x50e4, 4) | ? | — | 1218 | 16133 | 14915 |
| fVar12 | (register, 0x5120, 4) | ? | — | 1786 | 1836 | 50 |
| fVar12 | (register, 0x5180, 4) | ? | — | 569 | 15519 | 14950 |
| fVar12 | (register, 0x5180, 4) | ? | — | 15518 | 15519 | 1 |
| fVar12 | (register, 0x5180, 4) | ? | — | 3462 | 15520 | 12058 |
| fVar12 | (register, 0x5180, 4) | ? | — | 15518 | 15531 | 13 |
| fVar12 | (register, 0x5180, 4) | ? | — | 4087 | 15518 | 11431 |
| fVar12 | (register, 0x5180, 4) | ? | — | 15519 | 15520 | 1 |
| fVar12 | (register, 0x5180, 4) | ? | — | 15519 | 15529 | 10 |
| fVar12 | (register, 0x5180, 4) | ? | — | 3724 | 15519 | 11795 |
| fVar12 | (register, 0x5180, 4) | ? | — | 15519 | 15527 | 8 |
| fVar12 | (register, 0x5180, 4) | ? | — | 15519 | 15526 | 7 |
| fVar13 | (register, 0x5020, 4) | ? | — | 2874 | 15869 | 12995 |
| fVar13 | (register, 0x5020, 4) | ? | — | 2856 | 15869 | 13013 |
| fVar13 | (register, 0x5020, 4) | ? | — | 8104 | 15869 | 7765 |
| fVar14 | (register, 0x5020, 4) | ? | — | 2919 | 15883 | 12964 |
| fVar14 | (register, 0x5020, 4) | ? | — | 2889 | 15883 | 12994 |
| fVar14 | (register, 0x5020, 4) | ? | — | 15883 | 15884 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 3752 | 15634 | 11882 |
| fVar15 | (register, 0x5000, 4) | ? | — | 3695 | 16403 | 12708 |
| fVar15 | (register, 0x5000, 4) | ? | — | 3782 | 15634 | 11852 |
| fVar15 | (register, 0x5000, 4) | ? | — | 810 | 15999 | 15189 |
| fVar15 | (register, 0x5000, 4) | ? | — | 800 | 15999 | 15199 |
| fVar15 | (register, 0x5000, 4) | ? | — | 678 | 16037 | 15359 |
| fVar15 | (register, 0x5004, 4) | ? | — | 2170 | 2231 | 61 |
| fVar15 | (register, 0x5004, 4) | ? | — | 1148 | 1209 | 61 |
| fVar15 | (register, 0x5020, 4) | ? | — | 649 | 15992 | 15343 |
| fVar15 | (register, 0x5020, 4) | ? | — | 620 | 15992 | 15372 |
| fVar15 | (register, 0x5020, 4) | ? | — | 497 | 15992 | 15495 |
| fVar15 | (register, 0x5100, 4) | ? | — | 2831 | 2869 | 38 |
| fVar16 | (unique, 0x10001c56, 4) | ? | — | 15547 | 23103 | 7556 |
| fVar16 | (unique, 0x10001c5a, 4) | ? | — | 15547 | 23104 | 7557 |
| fVar16 | (unique, 0x10001c5e, 4) | ? | — | 15547 | 23105 | 7558 |
| fVar16 | (unique, 0x10001c62, 4) | ? | — | 15547 | 23106 | 7559 |
| fVar16 | (unique, 0x10001c66, 4) | ? | — | 15547 | 23107 | 7560 |
| fVar16 | (register, 0x5040, 4) | ? | — | 706 | 815 | 109 |
| fVar16 | (register, 0x5180, 4) | ? | — | 2816 | 2881 | 65 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17769 | 17850 | 81 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17771 | 17849 | 78 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17770 | 17848 | 78 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17769 | 17847 | 78 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17847 | 17849 | 2 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17847 | 17848 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17847 | 17850 | 3 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17772 | 17850 | 78 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17772 | 17773 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17773 | 17846 | 73 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17774 | 17775 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17775 | 17844 | 69 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17844 | 17845 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17778 | 17779 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17779 | 17844 | 65 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17776 | 17777 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17777 | 17844 | 67 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17844 | 17846 | 2 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17780 | 17844 | 64 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17780 | 17781 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17781 | 17782 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17782 | 17783 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17783 | 17843 | 60 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17784 | 17843 | 59 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17792 | 17842 | 50 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17792 | 17838 | 46 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17784 | 17785 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17785 | 17786 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17786 | 17787 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17787 | 17840 | 53 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17840 | 17842 | 2 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17788 | 17841 | 53 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17788 | 17789 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17789 | 17839 | 50 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17790 | 17839 | 49 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17790 | 17791 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17791 | 17838 | 47 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17793 | 17838 | 45 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17793 | 17833 | 40 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17833 | 17836 | 3 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17794 | 17836 | 42 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17794 | 17834 | 40 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17795 | 17834 | 39 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17812 | 17832 | 20 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17813 | 17814 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17814 | 17815 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17815 | 17816 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17816 | 17817 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17817 | 17832 | 15 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17818 | 17832 | 14 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17818 | 17819 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17819 | 17820 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17820 | 17821 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17821 | 17822 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17822 | 17823 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 1263 | 17823 | 16560 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17795 | 17796 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17796 | 17797 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17797 | 17798 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17798 | 17799 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17799 | 17800 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17800 | 17801 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 17801 | 17802 | 1 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | ? | — | 2285 | 17802 | 15517 |
| fVar17 | (register, 0x5060, 4) | ? | — | 760 | 9421 | 8661 |
| fVar17 | (register, 0x5060, 4) | ? | — | 734 | 9421 | 8687 |
| fVar17 | (register, 0x5060, 4) | ? | — | 2651 | 9421 | 6770 |
| fVar17 | (register, 0x5060, 4) | ? | — | 800 | 9413 | 8613 |
| fVar17 | (register, 0x5060, 4) | ? | — | 794 | 9413 | 8619 |
| fVar17 | (register, 0x5060, 4) | ? | — | 2645 | 9413 | 6768 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 2836 | 2874 | 38 |
| fVar18 | (unique, 0x10001c86, 4) | ? | — | 15735 | 23115 | 7380 |
| fVar18 | (unique, 0x10001c8a, 4) | ? | — | 15735 | 23116 | 7381 |
| fVar18 | (register, 0x40c0, 4) | ? | — | 1764 | 15737 | 13973 |
| fVar18 | (register, 0x40c0, 4) | ? | — | 15736 | 23147 | 7411 |
| fVar18 | (register, 0x40c0, 4) | ? | — | 761 | 23152 | 22391 |
| fVar18 | (register, 0x5020, 4) | ? | — | 3752 | 15614 | 11862 |
| fVar18 | (register, 0x5020, 4) | ? | — | 3641 | 16403 | 12762 |
| fVar18 | (register, 0x5020, 4) | ? | — | 3787 | 15614 | 11827 |
| fVar18 | (register, 0x5060, 4) | ? | — | 761 | 15737 | 14976 |
| local_230 | (unique, 0x10001bf6, 4) | ? | — | 9408 | 23079 | 13671 |
| local_230 | (register, 0x5060, 4) | ? | — | 1329 | 9408 | 8079 |
| local_230 | (register, 0x5060, 4) | ? | — | 1309 | 9408 | 8099 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18835 | 18916 | 81 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18837 | 18915 | 78 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18836 | 18914 | 78 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18835 | 18913 | 78 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18913 | 18915 | 2 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18913 | 18914 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18913 | 18916 | 3 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18838 | 18916 | 78 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18838 | 18839 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18839 | 18912 | 73 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18840 | 18841 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18841 | 18910 | 69 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18910 | 18911 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18844 | 18845 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18845 | 18910 | 65 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18842 | 18843 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18843 | 18910 | 67 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18910 | 18912 | 2 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18846 | 18910 | 64 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18846 | 18847 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18847 | 18848 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18848 | 18849 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18849 | 18909 | 60 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18850 | 18909 | 59 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18858 | 18908 | 50 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18858 | 18904 | 46 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18850 | 18851 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18851 | 18852 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18852 | 18853 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18853 | 18906 | 53 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18906 | 18908 | 2 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18854 | 18907 | 53 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18854 | 18855 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18855 | 18905 | 50 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18856 | 18905 | 49 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18856 | 18857 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18857 | 18904 | 47 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18859 | 18904 | 45 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18859 | 18899 | 40 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18899 | 18902 | 3 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18860 | 18902 | 42 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18860 | 18900 | 40 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18861 | 18900 | 39 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18878 | 18898 | 20 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18879 | 18880 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18880 | 18881 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18881 | 18882 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18882 | 18883 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18883 | 18898 | 15 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18884 | 18898 | 14 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18884 | 18885 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18885 | 18886 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18886 | 18887 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18887 | 18888 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18888 | 18889 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 9408 | 18889 | 9481 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18861 | 18862 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18862 | 18863 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18863 | 18864 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18864 | 18865 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18865 | 18866 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18866 | 18867 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18867 | 18868 | 1 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | ? | — | 18868 | 23080 | 4212 |
| fVar19 | (register, 0x5080, 4) | ? | — | 758 | 9877 | 9119 |
| fVar19 | (register, 0x5080, 4) | ? | — | 728 | 9877 | 9149 |
| fVar19 | (register, 0x5080, 4) | ? | — | 2657 | 9877 | 7220 |
| fVar19 | (register, 0x51c0, 4) | ? | — | 2826 | 2864 | 38 |
| fVar20 | (unique, 0x10001c7e, 4) | ? | — | 15728 | 23113 | 7385 |
| fVar20 | (unique, 0x10001c82, 4) | ? | — | 15728 | 23114 | 7386 |
| fVar20 | (register, 0x40b8, 4) | ? | — | 1760 | 15730 | 13970 |
| fVar20 | (register, 0x40b8, 4) | ? | — | 15729 | 23145 | 7416 |
| fVar20 | (register, 0x40b8, 4) | ? | — | 759 | 23151 | 22392 |
| fVar20 | (register, 0x5020, 4) | ? | — | 3484 | 15643 | 12159 |
| fVar20 | (register, 0x5020, 4) | ? | — | 3610 | 3630 | 20 |
| fVar20 | (register, 0x5040, 4) | ? | — | 3974 | 16418 | 12444 |
| fVar20 | (register, 0x5080, 4) | ? | — | 759 | 15730 | 14971 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2991 | 15856 | 12865 |
| fVar21 | (register, 0x5120, 4) | ? | — | 2864 | 15856 | 12992 |
| fVar21 | (register, 0x5120, 4) | ? | — | 2844 | 15856 | 13012 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 3191 | 4227 | 1036 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 3207 | 4231 | 1024 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 3050 | 4235 | 1185 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 3066 | 4239 | 1173 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 1879 | 4243 | 2364 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 1895 | 4247 | 2352 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19737 | 19818 | 81 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19739 | 19817 | 78 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19738 | 19816 | 78 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19737 | 19815 | 78 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19815 | 19817 | 2 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19815 | 19816 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19815 | 19818 | 3 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19740 | 19818 | 78 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19740 | 19741 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19741 | 19814 | 73 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19742 | 19743 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19743 | 19812 | 69 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19812 | 19813 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19746 | 19747 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19747 | 19812 | 65 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19744 | 19745 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19745 | 19812 | 67 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19812 | 19814 | 2 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19748 | 19812 | 64 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19748 | 19749 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19749 | 19750 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19750 | 19751 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19751 | 19811 | 60 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19752 | 19811 | 59 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19760 | 19810 | 50 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19760 | 19806 | 46 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19752 | 19753 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19753 | 19754 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19754 | 19755 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19755 | 19808 | 53 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19808 | 19810 | 2 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19756 | 19809 | 53 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19756 | 19757 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19757 | 19807 | 50 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19758 | 19807 | 49 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19758 | 19759 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19759 | 19806 | 47 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19761 | 19806 | 45 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19761 | 19800 | 39 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19800 | 19804 | 4 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19762 | 19804 | 42 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19762 | 19803 | 41 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19780 | 19803 | 23 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19780 | 19801 | 21 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 900 | 19781 | 18881 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19781 | 19782 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19782 | 19783 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19783 | 19784 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19784 | 19785 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19785 | 19801 | 16 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19786 | 19801 | 15 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19786 | 19787 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19787 | 19788 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19788 | 19789 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19789 | 19790 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19790 | 19791 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19791 | 19791 | 0 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19775 | 19803 | 28 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1478 | 19792 | 18314 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19792 | 19793 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19793 | 19794 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19794 | 19795 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19795 | 19798 | 3 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2500 | 19771 | 17271 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19771 | 19772 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19772 | 19773 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19773 | 19774 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19774 | 19797 | 23 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19797 | 19798 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19796 | 19796 | 0 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19796 | 19798 | 2 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19775 | 19776 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19776 | 19777 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19777 | 19778 | 1 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 19778 | 19797 | 19 |
| local_1e0 | (unique, 0x10001bfa, 4) | ? | — | 9411 | 23080 | 13669 |
| local_1e0 | (register, 0x5060, 4) | ? | — | 2351 | 9411 | 7060 |
| local_1e0 | (register, 0x5060, 4) | ? | — | 2331 | 9411 | 7080 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19163 | 19244 | 81 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19165 | 19243 | 78 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19164 | 19242 | 78 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19163 | 19241 | 78 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19241 | 19243 | 2 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19241 | 19242 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19241 | 19244 | 3 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19166 | 19244 | 78 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19166 | 19167 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19167 | 19240 | 73 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19168 | 19169 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19169 | 19238 | 69 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19238 | 19239 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19172 | 19173 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19173 | 19238 | 65 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19170 | 19171 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19171 | 19238 | 67 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19238 | 19240 | 2 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19174 | 19238 | 64 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19174 | 19175 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19175 | 19176 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19176 | 19177 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19177 | 19237 | 60 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19178 | 19237 | 59 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19186 | 19236 | 50 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19186 | 19232 | 46 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19178 | 19179 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19179 | 19180 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19180 | 19181 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19181 | 19234 | 53 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19234 | 19236 | 2 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19182 | 19235 | 53 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19182 | 19183 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19183 | 19233 | 50 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19184 | 19233 | 49 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19184 | 19185 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19185 | 19232 | 47 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19187 | 19232 | 45 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19187 | 19227 | 40 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19227 | 19230 | 3 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19188 | 19230 | 42 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19188 | 19228 | 40 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19189 | 19228 | 39 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19206 | 19226 | 20 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19207 | 19208 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19208 | 19209 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19209 | 19210 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19210 | 19211 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19211 | 19226 | 15 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19212 | 19226 | 14 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19212 | 19213 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19213 | 19214 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19214 | 19215 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19215 | 19216 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19216 | 19217 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19217 | 23079 | 3862 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19189 | 19190 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19190 | 19191 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19191 | 19192 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19192 | 19193 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19193 | 19194 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19194 | 19195 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 19195 | 19196 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 9411 | 19196 | 9785 |
| CStack_f0 | (register, 0x5000, 4) | ? | — | 1904 | 20188 | 18284 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20147 | 20228 | 81 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20149 | 20227 | 78 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20148 | 20226 | 78 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20147 | 20225 | 78 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20225 | 20227 | 2 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20225 | 20226 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20225 | 20228 | 3 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20150 | 20228 | 78 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20150 | 20151 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20151 | 20224 | 73 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20152 | 20153 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20153 | 20222 | 69 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20222 | 20223 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20156 | 20157 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20157 | 20222 | 65 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20154 | 20155 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20155 | 20222 | 67 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20222 | 20224 | 2 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20158 | 20222 | 64 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20158 | 20159 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20159 | 20160 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20160 | 20161 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20161 | 20221 | 60 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20162 | 20221 | 59 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20170 | 20220 | 50 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20170 | 20216 | 46 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20162 | 20163 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20163 | 20164 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20164 | 20165 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20165 | 20218 | 53 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20218 | 20220 | 2 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20166 | 20219 | 53 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20166 | 20167 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20167 | 20217 | 50 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20168 | 20217 | 49 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20168 | 20169 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20169 | 20216 | 47 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20171 | 20216 | 45 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20171 | 20211 | 40 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20211 | 20214 | 3 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20172 | 20214 | 42 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20172 | 20213 | 41 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20173 | 20213 | 40 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20190 | 20210 | 20 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20191 | 20192 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20192 | 20193 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20193 | 20194 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20194 | 20195 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20195 | 20210 | 15 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20196 | 20210 | 14 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20196 | 20197 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20197 | 20198 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20198 | 20199 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20199 | 20200 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20200 | 20201 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20201 | 20202 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20185 | 20213 | 28 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20173 | 20174 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20174 | 20175 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20175 | 20176 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20176 | 20177 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20177 | 20178 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20178 | 20179 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20179 | 20180 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20180 | 20181 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20202 | 20203 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20203 | 20204 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20204 | 20205 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20205 | 20208 | 3 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20181 | 20182 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20182 | 20183 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20183 | 20184 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20184 | 20207 | 23 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20207 | 20208 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20206 | 20206 | 0 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20206 | 20208 | 2 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20185 | 20186 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20186 | 20187 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1904 | 20187 | 18283 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20188 | 20207 | 19 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4769 | 22580 | 17811 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4771 | 22543 | 17772 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4762 | 22625 | 17863 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4766 | 22656 | 17890 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4760 | 22730 | 17970 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4757 | 22758 | 18001 |
| pCVar1 | (unique, 0x10001b96, 8) | ? | — | 4757 | 23067 | 18310 |
| pCVar1 | (unique, 0x10001b9e, 8) | ? | — | 4757 | 23068 | 18311 |
| pCVar1 | (unique, 0x10001ba6, 8) | ? | — | 4760 | 23069 | 18309 |
| pCVar1 | (unique, 0x10001bae, 8) | ? | — | 4760 | 23070 | 18310 |
| pCVar1 | (unique, 0x10001bb6, 8) | ? | — | 4762 | 23071 | 18309 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskUtilityLineUpPedWithCar * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar6 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar11 | (unique, 0x48f00, 4) | 0x719f80 | COPY@0x719fa0, COPY@0x71a1a0 |
| fVar11 | (register, 0x40c8, 4) | 0x71a56c | STORE@0x71a754, STORE@0x71a5b8 |
| fVar11 | (register, 0x40c8, 4) | 0x71a3c8 | COPY@0x71a930, MULTIEQUAL@0x71a56c, COPY@0x71a840 |
| fVar11 | (register, 0x40c8, 4) | 0x71a2dc | FLOAT_SUB@0x71a364, MULTIEQUAL@0x71a3c8, MULTIEQUAL@0x71a56c |
| fVar11 | (register, 0x5000, 4) | 0x719e60 | COPY@0x719e64 |
| fVar11 | (register, 0x5000, 4) | 0x71a2d4 | FLOAT_MULT@0x71a2d4 |
| fVar11 | (register, 0x5020, 4) | 0x71aa3c | COPY@0x71aa48 |
| fVar11 | (register, 0x5040, 4) | 0x71aa08 | COPY@0x71aa14 |
| fVar11 | (register, 0x5160, 4) | 0x71a204 | FLOAT_LESSEQUAL@0x71a20c, FLOAT_SUB@0x71a250, MULTIEQUAL@0x71a2dc |
| fVar12 | (register, 0x5000, 4) | 0x719c48 | FLOAT_ADD@0x719c50 |
| fVar12 | (register, 0x5000, 4) | 0x719c54 | STORE@0x719c54 |
| fVar12 | (register, 0x50e4, 4) | 0x71a710 | FLOAT_MULT@0x71a720, FLOAT_MULT@0x71a72c, FLOAT_MULT@0x71a734, FLOAT_MULT@0x71a73c |
| fVar12 | (register, 0x50e4, 4) | 0x71a538 | FLOAT_MULT@0x71a548, FLOAT_MULT@0x71a554, FLOAT_MULT@0x71a55c, FLOAT_MULT@0x71a564 |
| fVar12 | (register, 0x5180, 4) | 0x719ed0 | CALL@0x719f18, FLOAT_SUB@0x71a240, FLOAT_LESS@0x71a584 |
| fVar12 | (register, 0x5180, 4) | 0x719ecc | MULTIEQUAL@0x719ed0 |
| fVar12 | (register, 0x5180, 4) | 0x719d8c | MULTIEQUAL@0x719ed0 |
| fVar13 | (register, 0x5020, 4) | 0x71a118 | FLOAT_MULT@0x71a12c |
| fVar14 | (register, 0x5020, 4) | 0x71a14c | FLOAT_MULT@0x71a15c |
| fVar15 | (register, 0x5000, 4) | 0x71aa04 | FLOAT_DIV@0x71aa04 |
| fVar15 | (register, 0x5000, 4) | 0x71a3b0 | FLOAT_SUB@0x71a3b4 |
| fVar15 | (register, 0x5020, 4) | 0x71a2d4 | FLOAT_ADD@0x71a2d4 |
| fVar16 | (unique, 0x10001c66, 4) | 0x71a294 | COPY@0x71a294 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x719c2c | MULTIEQUAL@0x719c54, MULTIEQUAL@0x719c54 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x719c48 | MULTIEQUAL@0x719c54 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x719c54 | MULTIEQUAL@0x719c58 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x719c58 | INDIRECT@0x719cb8, MULTIEQUAL@0x719d8c, INDIRECT@0x719d38, INDIRECT@0x719e34, INDIRECT@... |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x719d8c | MULTIEQUAL@0x719ed0 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x719ecc | MULTIEQUAL@0x719ed0 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x719ed0 | INDIRECT@0x719f04, MULTIEQUAL@0x719f80 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x719f80 | INDIRECT@0x71a010, MULTIEQUAL@0x71a0a4, MULTIEQUAL@0x719fbc, MULTIEQUAL@0x71a0ac |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x719fbc | INDIRECT@0x719fcc, MULTIEQUAL@0x71a190 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x71a0a4 | MULTIEQUAL@0x719fbc, MULTIEQUAL@0x71a0ac |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x71a0ac | INDIRECT@0x71a100, MULTIEQUAL@0x71a118 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x71a118 | INDIRECT@0x71a130 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x71a190 | INDIRECT@0x71a2b8, MULTIEQUAL@0x71a2d4, MULTIEQUAL@0x71a2dc |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x71a2d4 | MULTIEQUAL@0x71a2dc |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x71a2dc | INDIRECT@0x71a2f8, MULTIEQUAL@0x71a3c8 |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x71a3c8 | INDIRECT@0x71a608, INDIRECT@0x71a3ec |
| local_258 | (stack, 0xfffffffffffffda8, 4) | 0x71a440 | INDIRECT@0x71a448 |
| fVar17 | (register, 0x5060, 4) | 0x71a34c | FLOAT_MULT@0x71a360 |
| fVar17 | (register, 0x5060, 4) | 0x71a3ac | FLOAT_ADD@0x71a3ac |
| fVar18 | (register, 0x40c0, 4) | 0x71a56c | STORE@0x71a750, STORE@0x71a5b0 |
| fVar18 | (register, 0x40c0, 4) | 0x71a3c8 | COPY@0x71a930, MULTIEQUAL@0x71a56c, COPY@0x71a840 |
| fVar18 | (register, 0x40c0, 4) | 0x719f80 | COPY@0x719fa0, FLOAT_SUB@0x71a360, MULTIEQUAL@0x71a3c8, MULTIEQUAL@0x71a56c |
| fVar18 | (register, 0x5020, 4) | 0x71aa04 | FLOAT_DIV@0x71aa04 |
| local_230 | (register, 0x5060, 4) | 0x71a774 | FLOAT_MULT@0x71a784, FLOAT_MULT@0x71a784, FLOAT_MULT@0x71a798, FLOAT_MULT@0x71a79c, FLO... |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x719c2c | MULTIEQUAL@0x719c54, MULTIEQUAL@0x719c54 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x719c48 | MULTIEQUAL@0x719c54 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x719c54 | MULTIEQUAL@0x719c58 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x719c58 | INDIRECT@0x719cb8, MULTIEQUAL@0x719d8c, INDIRECT@0x719d38, INDIRECT@0x719e34, INDIRECT@... |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x719d8c | MULTIEQUAL@0x719ed0 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x719ecc | MULTIEQUAL@0x719ed0 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x719ed0 | INDIRECT@0x719f04, MULTIEQUAL@0x719f80 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x719f80 | INDIRECT@0x71a010, MULTIEQUAL@0x71a0a4, MULTIEQUAL@0x719fbc, MULTIEQUAL@0x71a0ac |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x719fbc | INDIRECT@0x719fcc, MULTIEQUAL@0x71a190 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x71a0a4 | MULTIEQUAL@0x719fbc, MULTIEQUAL@0x71a0ac |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x71a0ac | INDIRECT@0x71a100, MULTIEQUAL@0x71a118 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x71a118 | INDIRECT@0x71a130 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x71a190 | INDIRECT@0x71a2b8, MULTIEQUAL@0x71a2d4, MULTIEQUAL@0x71a2dc |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x71a2d4 | MULTIEQUAL@0x71a2dc |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x71a2dc | INDIRECT@0x71a2f8, MULTIEQUAL@0x71a3c8 |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x71a3c8 | INDIRECT@0x71a608, INDIRECT@0x71a3ec |
| local_230 | (stack, 0xfffffffffffffddc, 4) | 0x71a440 | INDIRECT@0x71a448 |
| fVar19 | (register, 0x5080, 4) | 0x71a34c | FLOAT_MULT@0x71a35c |
| fVar20 | (register, 0x40b8, 4) | 0x71a56c | STORE@0x71a750, STORE@0x71a5a8 |
| fVar20 | (register, 0x40b8, 4) | 0x71a3c8 | COPY@0x71a930, MULTIEQUAL@0x71a56c, COPY@0x71a840 |
| fVar20 | (register, 0x40b8, 4) | 0x719f80 | COPY@0x719fa0, FLOAT_SUB@0x71a35c, MULTIEQUAL@0x71a3c8, MULTIEQUAL@0x71a56c |
| fVar21 | (register, 0x5120, 4) | 0x71a118 | FLOAT_MULT@0x71a11c |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x719c2c | MULTIEQUAL@0x719c54, MULTIEQUAL@0x719c54 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x719c48 | MULTIEQUAL@0x719c54 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x719c54 | MULTIEQUAL@0x719c58 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x719c58 | INDIRECT@0x719cb8, MULTIEQUAL@0x719d8c, INDIRECT@0x719d38, INDIRECT@0x719e34, INDIRECT@... |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x719d8c | MULTIEQUAL@0x719ed0 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x719ecc | MULTIEQUAL@0x719ed0 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x719ed0 | INDIRECT@0x719f04, MULTIEQUAL@0x719f80 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x719f80 | INDIRECT@0x71a010, MULTIEQUAL@0x71a0a4, MULTIEQUAL@0x719fbc, MULTIEQUAL@0x71a0ac |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x719fbc | INDIRECT@0x719fcc, MULTIEQUAL@0x71a190 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x71a0a4 | MULTIEQUAL@0x719fbc, MULTIEQUAL@0x71a0ac |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x71a0ac | INDIRECT@0x71a100, MULTIEQUAL@0x71a118 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x71a118 | INDIRECT@0x71a130 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x71a190 | INDIRECT@0x71a2b8, MULTIEQUAL@0x71a2d4, MULTIEQUAL@0x71a2dc |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x71a2d4 | MULTIEQUAL@0x71a2dc |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x71a2dc | INDIRECT@0x71a2f8, MULTIEQUAL@0x71a3c8, MULTIEQUAL@0x71a56c |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x71a3c8 | MULTIEQUAL@0x71a56c, INDIRECT@0x71a3ec |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x71a440 | INDIRECT@0x71a448 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x71a56c | INDIRECT@0x71a988 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x71a944 | MULTIEQUAL@0x71a948 |
| local_190 | (stack, 0xfffffffffffffeb0, 8) | 0x71a948 | INDIRECT@0x71a948 |
| local_1e0 | (register, 0x5060, 4) | 0x71a864 | FLOAT_MULT@0x71a874, FLOAT_MULT@0x71a874, FLOAT_MULT@0x71a888, FLOAT_MULT@0x71a88c, FLO... |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x719c2c | MULTIEQUAL@0x719c54, MULTIEQUAL@0x719c54 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x719c48 | MULTIEQUAL@0x719c54 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x719c54 | MULTIEQUAL@0x719c58 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x719c58 | INDIRECT@0x719cb8, MULTIEQUAL@0x719d8c, INDIRECT@0x719d38, INDIRECT@0x719e34, INDIRECT@... |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x719d8c | MULTIEQUAL@0x719ed0 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x719ecc | MULTIEQUAL@0x719ed0 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x719ed0 | INDIRECT@0x719f04, MULTIEQUAL@0x719f80 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x719f80 | INDIRECT@0x71a010, MULTIEQUAL@0x71a0a4, MULTIEQUAL@0x719fbc, MULTIEQUAL@0x71a0ac |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x719fbc | INDIRECT@0x719fcc, MULTIEQUAL@0x71a190 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x71a0a4 | MULTIEQUAL@0x719fbc, MULTIEQUAL@0x71a0ac |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x71a0ac | INDIRECT@0x71a100, MULTIEQUAL@0x71a118 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x71a118 | INDIRECT@0x71a130 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x71a190 | INDIRECT@0x71a2b8, MULTIEQUAL@0x71a2d4, MULTIEQUAL@0x71a2dc |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x71a2d4 | MULTIEQUAL@0x71a2dc |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x71a2dc | INDIRECT@0x71a2f8, MULTIEQUAL@0x71a3c8 |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x71a3c8 | INDIRECT@0x71a608, INDIRECT@0x71a3ec |
| local_1e0 | (stack, 0xfffffffffffffe2c, 4) | 0x71a440 | INDIRECT@0x71a448 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x719c2c | MULTIEQUAL@0x719c54, MULTIEQUAL@0x719c54 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x719c48 | MULTIEQUAL@0x719c54 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x719c54 | MULTIEQUAL@0x719c58 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x719c58 | INDIRECT@0x719cb8, MULTIEQUAL@0x719d8c, INDIRECT@0x719d38, INDIRECT@0x719e34, INDIRECT@... |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x719d8c | MULTIEQUAL@0x719ed0 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x719ecc | MULTIEQUAL@0x719ed0 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x719ed0 | INDIRECT@0x719f04, MULTIEQUAL@0x719f80 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x719f80 | INDIRECT@0x71a010, MULTIEQUAL@0x71a0a4, MULTIEQUAL@0x719fbc, MULTIEQUAL@0x71a0ac |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x719fbc | INDIRECT@0x719fcc, MULTIEQUAL@0x71a190 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x71a0a4 | MULTIEQUAL@0x719fbc, MULTIEQUAL@0x71a0ac |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x71a0ac | INDIRECT@0x71a100, MULTIEQUAL@0x71a118 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x71a118 | INDIRECT@0x71a130 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x71a190 | INDIRECT@0x71a2b8, MULTIEQUAL@0x71a2d4, MULTIEQUAL@0x71a2dc |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x71a2d4 | MULTIEQUAL@0x71a2dc |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x71a2dc | INDIRECT@0x71a2f8, MULTIEQUAL@0x71a3c8, MULTIEQUAL@0x71a56c |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x71a3c8 | INDIRECT@0x71a608, MULTIEQUAL@0x71a56c, INDIRECT@0x71a3ec |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x71a440 | INDIRECT@0x71a448 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x71a56c | INDIRECT@0x71a988 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x71a944 | MULTIEQUAL@0x71a948 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x71a948 | INDIRECT@0x71a948 |
| pCVar1 | (unique, 0x3b500, 8) | 0x719f4c | PTRSUB@0x719f50, PTRSUB@0x719f50, PTRSUB@0x719f54 |
| pCVar1 | (unique, 0x3b500, 8) | 0x719eec | PTRSUB@0x719ef0, PTRSUB@0x719ef0, PTRSUB@0x719ef4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x71a058 | PTRSUB@0x71a05c, PTRSUB@0x71a05c, PTRSUB@0x71a060 |
| pCVar1 | (unique, 0x3b500, 8) | 0x71a0c4 | PTRSUB@0x71a0c8, PTRSUB@0x71a0c8, PTRSUB@0x71a0cc |
| pCVar1 | (unique, 0x3b500, 8) | 0x71a1c8 | PTRSUB@0x71a1d0, PTRSUB@0x71a1fc |
| pCVar1 | (unique, 0x3b500, 8) | 0x71a2ac | PTRSUB@0x71a2b0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x719c2c | MULTIEQUAL@0x719c54, MULTIEQUAL@0x719c54 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x719c48 | MULTIEQUAL@0x719c54 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x719c54 | MULTIEQUAL@0x719c58 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x719c58 | INDIRECT@0x719cb8, MULTIEQUAL@0x719d8c, INDIRECT@0x719d38, INDIRECT@0x719e34, INDIRECT@... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x719d8c | MULTIEQUAL@0x719ed0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x719ecc | MULTIEQUAL@0x719ed0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x719ed0 | MULTIEQUAL@0x719f80 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x719f80 | INDIRECT@0x71a010, MULTIEQUAL@0x71a0a4, MULTIEQUAL@0x719fbc, MULTIEQUAL@0x71a0ac |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x719fbc | INDIRECT@0x719fcc, MULTIEQUAL@0x71a190 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x71a0a4 | MULTIEQUAL@0x719fbc, MULTIEQUAL@0x71a0ac |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x71a0ac | INDIRECT@0x71a100, MULTIEQUAL@0x71a118 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x71a118 | INDIRECT@0x71a130 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x71a190 | INDIRECT@0x71a2b8, MULTIEQUAL@0x71a2d4, MULTIEQUAL@0x71a2dc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x71a2d4 | MULTIEQUAL@0x71a2dc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x71a2dc | INDIRECT@0x71a2f8, MULTIEQUAL@0x71a3c8, MULTIEQUAL@0x71a56c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x71a3c8 | INDIRECT@0x71a608, MULTIEQUAL@0x71a56c, INDIRECT@0x71a3ec |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x71a440 | INDIRECT@0x71a448 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x71a56c | INDIRECT@0x71a5d8, INDIRECT@0x71a988 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x71a944 | MULTIEQUAL@0x71a948 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x71a948 | INDIRECT@0x71a948 |
| pCVar7 | (register, 0x4000, 8) | 0x71a948 | CALL@0x71a948 |
| fVar8 | (register, 0x50e0, 4) | 0x71a710 | FLOAT_MULT@0x71a71c, FLOAT_MULT@0x71a724, FLOAT_MULT@0x71a730, FLOAT_MULT@0x71a738 |
| fVar8 | (register, 0x50e0, 4) | 0x71a538 | FLOAT_MULT@0x71a544, FLOAT_MULT@0x71a54c, FLOAT_MULT@0x71a558, FLOAT_MULT@0x71a560 |
| fVar9 | (register, 0x5000, 4) | 0x719c2c | FLOAT_ADD@0x719c38, COPY@0x719c3c |
| fVar9 | (register, 0x5040, 4) | 0x71a758 | STORE@0x71a758 |
| fVar9 | (register, 0x5040, 4) | 0x71a56c | MULTIEQUAL@0x71a758 |
| fVar9 | (register, 0x5040, 4) | 0x71a3c8 | MULTIEQUAL@0x71a56c |
| fVar9 | (register, 0x5120, 4) | 0x71a2d4 | FLOAT_MULT@0x71a2d4 |
| fVar9 | (register, 0x5120, 4) | 0x719ed0 | MULTIEQUAL@0x71a2d4 |
| fVar10 | (register, 0x5000, 4) | 0x71a118 | FLOAT_MULT@0x71a120 |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x719c2c | MULTIEQUAL@0x719c54, MULTIEQUAL@0x719c54 |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x719c48 | MULTIEQUAL@0x719c54 |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x719c54 | MULTIEQUAL@0x719c58 |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x719c58 | INDIRECT@0x719cb8, MULTIEQUAL@0x719d8c, INDIRECT@0x719d38, INDIRECT@0x719e34, INDIRECT@... |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x719d8c | MULTIEQUAL@0x719ed0 |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x719ecc | MULTIEQUAL@0x719ed0 |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x719ed0 | INDIRECT@0x719f04, MULTIEQUAL@0x719f80 |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x719f80 | INDIRECT@0x71a010, MULTIEQUAL@0x71a0a4, MULTIEQUAL@0x719fbc, MULTIEQUAL@0x71a0ac |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x719fbc | INDIRECT@0x719fcc, MULTIEQUAL@0x71a190 |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x71a0a4 | MULTIEQUAL@0x719fbc, MULTIEQUAL@0x71a0ac |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x71a0ac | INDIRECT@0x71a100, MULTIEQUAL@0x71a118 |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x71a118 | INDIRECT@0x71a130 |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x71a190 | INDIRECT@0x71a2b8, MULTIEQUAL@0x71a2d4, MULTIEQUAL@0x71a2dc |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x71a2d4 | MULTIEQUAL@0x71a2dc |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x71a2dc | INDIRECT@0x71a2f8, MULTIEQUAL@0x71a3c8, MULTIEQUAL@0x71a56c |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x71a3c8 | MULTIEQUAL@0x71a56c |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x71a56c | INDIRECT@0x71a988 |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x71a944 | MULTIEQUAL@0x71a948 |
| local_298 | (stack, 0xfffffffffffffd9c, 8) | 0x71a948 | INDIRECT@0x71a948 |

### SSA Def-Use Graph

Nodes: 735 | Edges: 2067

## Decompiler AST

Nodes: 8731 | Edges: 8730


---

[Next part →](CTaskUtilityLineUpPedWithCar_ProcessPed_0x719b64_2.md)