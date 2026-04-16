# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68d894` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 417 |
| **Body Range** | `0x68d894` .. `0x68df17` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:549
DWARF DIE: d0d4fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68d894
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * Signature: CTask * ControlSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: DettachPedFromEntity @ 0x328c00 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * CALLEE: CTaskComplexFollowNodeRoute @ 0x320910 | CTaskComplexFollowNodeRoute
 * CALLEE: CTaskSimpleTired @ 0x325010 | CTaskSimpleTired
 * CALLEE: SetTarget @ 0x329ac0 | CTaskComplexFollowNodeRoute
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: FindZCoorForPed @ 0x32e3c0 | CPedPlacement
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: FromMultiply3X3 @ 0x32c440 | CVector
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: AttachPedToEntity @ 0x32d870 | CPed
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsMember @ 0x31d530 | CPedGroupMembership
 * CALLEE: Say @ 0x325d10 | CPed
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
 * TYPE: CTaskSimpleTired * | CTaskSimpleTired
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculator> * | CTaskComplexSeekEntity<CEntitySeekPosCalculator>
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
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEntity * | CEntity
 * TYPE: CPhysical * | CPhysical
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:549
   DWARF DIE: d0d4fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator>
   * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculator> *this,CPed *pPed)

{
  CTaskSimpleTired *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  uint32 uVar5;
  byte bVar6;
  uint32 uVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  CTask *pCVar11;
  CTaskComplexGoToPointAndStandStill *this_00;
  CTaskComplexFollowNodeRoute *this_01;
  CTaskSimpleStandStill *this_02;
  CPed *pCVar12;
  CPlayerPed *pCVar13;
  CPhysical *pEnt;
  CEntity *pCVar14;
  CMatrix *pCVar15;
  CMatrix *pCVar16;
  CTaskSimpleTired *this_03;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  RwV3d local_e0;
  CMatrix CStack_d0;
  RwV3d local_80;
  RwV3d local_70;
  RwV3d local_60;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  this_03 = (CTaskSimpleTired *)(this->super_CTaskComplex).m_pSubTask;
  pCVar12 = (CPed *)this->m_pEntity;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CVehicle * pBoatStandingOn@[???]
                       Unresolved local var: CPed * pTargetPed@[???] */
  if (((pCVar12 != (CPed *)0x0) &&
      (((byte)(pCVar12->super_CPhysical).super_CEntity.m_info & 7) == 3)) &&
     (bVar8 = CPedGroups::AreInSameGroup(pPed,pCVar12), bVar8)) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((((pCVar12->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) == 0) &&
       ((((pEnt = pCVar12->m_pGroundPhysical, pEnt != (CPhysical *)0x0 &&
          (((byte)(pEnt->super_CEntity).m_info & 7) == 2)) &&
         ((pPed->m_pGroundPhysical == pEnt || ((CPhysical *)pPed->m_pEntityStandingOn == pEnt)))) ||
        (((pEnt = (CPhysical *)pCVar12->m_pEntityStandingOn, pEnt != (CPhysical *)0x0 &&
          (((byte)(pEnt->super_CEntity).m_info & 7) == 2)) &&
         ((pPed->m_pGroundPhysical == pEnt || ((CPhysical *)pPed->m_pEntityStandingOn == pEnt)))))))
       ) {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: CVehicle * pVehicleStandingOn@[???]
                       Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
      if (*(int *)&pEnt[4].field_0xd4 != 5) {
        pEnt = (CPhysical *)0x0;
      }
      pCVar14 = (pPed->super_CPhysical).m_pAttachToEntity;
      if (pEnt == (CPhysical *)0x0) goto LAB_0068d954;
    }
    else {
      pEnt = (CPhysical *)0x0;
      pCVar14 = (pPed->super_CPhysical).m_pAttachToEntity;
LAB_0068d954:
      bVar8 = pCVar14 != (CEntity *)0x0;
      pCVar14 = (CEntity *)0x0;
      if (bVar8) {
        CPed::DettachPedFromEntity(pPed);
        goto LAB_0068d960;
      }
    }
    if ((((pEnt != (CPhysical *)0x0) && (pCVar14 == (CEntity *)0x0)) &&
        (iVar9 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar9 != 0xcb)) &&
       (pCVar11 = (this->super_CTaskComplex).m_pSubTask,
       uVar10 = (*pCVar11->_vptr_CTask[7])(pCVar11,pPed,1,0), (uVar10 & 1) != 0)) {
                    /* Begin: lexical_block_1_3
                       Unresolved local var: CVector v1Norm@[???]
                       Unresolved local var: CVector v2@[???]
                       Unresolved local var: CMatrix matInverse@[???]
                       Unresolved local var: CVector v1@[???]
                       Unresolved local var: CVector vPos@[???]
                       Unresolved local var: float fDesiredHeading@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar15 = (pEnt->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar16 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar4 = &(pEnt->super_CEntity).super_CPlaceable.m_transform;
      pCVar3 = pCVar4;
      if (pCVar15 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar15->tx;
      }
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar16 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar16->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar17 = (pCVar3->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      fVar20 = (pCVar3->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
      local_60.y = fVar20;
      local_60.x = fVar17;
      fVar18 = (pCVar3->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
      local_70.x = fVar17;
      local_70.y = fVar20;
      local_70.z = fVar18;
      local_60.z = fVar18;
      CVector::Normalise((CVector *)&local_70);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar15 = (pEnt->super_CEntity).super_CPlaceable.m_pMat;
      pCVar3 = pCVar4;
      if (pCVar15 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar15->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar19 = (pCVar3->m_translate).super_RwV3d.x - (fVar17 - local_70.x * 0.25);
      fVar20 = (pCVar3->m_translate).super_RwV3d.y - (fVar20 - local_70.y * 0.25);
      local_60.y = fVar20;
      local_60.x = fVar19;
      fVar17 = (pCVar3->m_translate).super_RwV3d.z - (fVar18 - local_70.z * 0.25);
      local_80.x = fVar19;
      local_80.y = fVar20;
      local_80.z = fVar17;
      local_60.z = fVar17;
      bVar8 = CPedPlacement::FindZCoorForPed((CVector *)&local_80);
      if (bVar8) {
        local_60.x = local_80.x;
        local_60.y = local_80.y;
        fVar17 = local_80.z;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar15 = (pEnt->super_CEntity).super_CPlaceable.m_pMat;
      if (pCVar15 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar15->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      local_60.y = local_60.y - (pCVar4->m_translate).super_RwV3d.y;
      local_60.x = local_60.x - (pCVar4->m_translate).super_RwV3d.x;
                    /* Begin: inline void CMatrix(CMatrix * this) */
      CStack_d0.m_pRwMat = (RwMatrix *)0x0;
      CStack_d0.m_owner = 0;
      local_60.z = fVar17 - (pCVar4->m_translate).super_RwV3d.z;
      Invert((pEnt->super_CEntity).super_CPlaceable.m_pMat,&CStack_d0);
      CVector::FromMultiply3X3((CVector *)&local_e0,&CStack_d0,(CVector *)&local_60);
      fVar17 = CGeneral::GetRadianAngleBetweenPoints(local_70.x,local_70.y,0.0,0.0);
      fVar17 = CGeneral::LimitRadianAngle(fVar17);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      CPed::AttachPedToEntity
                (pPed,&pEnt->super_CEntity,(CVector)local_e0,(uint16)(int)fVar17,0.2,
                 pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType);
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_02 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_02,2000,false,false,8.0);
      CMatrix::~CMatrix(&CStack_d0);
      return (CTask *)this_02;
    }
  }
LAB_0068d960:
  iVar9 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if ((iVar9 == 0x38a) ||
     (iVar9 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar9 == 0x387)) {
    uVar7 = CTimer::m_snTimeInMilliseconds;
    if (this->m_pEntity == (CEntity *)0x0) {
      pCVar11 = (this->super_CTaskComplex).m_pSubTask;
      uVar10 = (*pCVar11->_vptr_CTask[7])(pCVar11,pPed,1,0);
      pCVar1 = (CTaskSimpleTired *)0x0;
      if ((uVar10 & 1) == 0) {
        pCVar1 = this_03;
      }
      pCVar12 = (CPed *)this->m_pEntity;
      this_03 = pCVar1;
      goto joined_r0x0068da70;
    }
    if ((this->m_seekTimer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
      if ((this->m_seekTimer).m_bIsStopped == '\0') {
        uVar5 = (this->m_seekTimer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_seekTimer).m_bIsStopped = '\0';
        (this->m_seekTimer).m_iStartTime = uVar7;
        uVar5 = uVar7;
      }
      if ((this->m_seekTimer).m_iDuration + uVar5 <= uVar7) {
        pCVar11 = (this->super_CTaskComplex).m_pSubTask;
        uVar10 = (*pCVar11->_vptr_CTask[7])(pCVar11,pPed,1,0);
        if ((uVar10 & 1) != 0) {
          if ((this->field_0x5c & 1) == 0) {
            pCVar12 = (CPed *)this->m_pEntity;
            this_03 = (CTaskSimpleTired *)0x0;
          }
          else {
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
            this_03 = CTask::operator_new(0x28);
            CTaskSimpleTired::CTaskSimpleTired(this_03,1000);
            pCVar12 = (CPed *)this->m_pEntity;
          }
          goto joined_r0x0068da70;
        }
        goto LAB_0068de58;
      }
    }
    uVar7 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_scanTimer).m_bIsActive != '\0') {
      if ((this->m_scanTimer).m_bIsStopped == '\0') {
        uVar5 = (this->m_scanTimer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_scanTimer).m_bIsStopped = '\0';
        (this->m_scanTimer).m_iStartTime = uVar7;
        uVar5 = uVar7;
      }
      if ((this->m_scanTimer).m_iDuration + uVar5 <= uVar7) {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vSeekPos@[???]
                       Unresolved local var: CVector vecDiff@[???] */
        iVar9 = this->m_iPeriod;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        (this->m_scanTimer).m_bIsActive = '\x01';
        pCVar11 = (this->super_CTaskComplex).m_pSubTask;
        (this->m_scanTimer).m_iStartTime = uVar7;
        (this->m_scanTimer).m_iDuration = iVar9;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar15 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar4 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar15 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar15->tx;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        fVar17 = (pCVar4->m_translate).super_RwV3d.x;
        fVar17 = fVar17 - fVar17;
        fVar18 = (pCVar4->m_translate).super_RwV3d.y - fVar17;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar17 = fVar18 * fVar18 + fVar17 * fVar17 + 0.0;
        iVar9 = (*pCVar11->_vptr_CTask[5])();
        if (iVar9 == 0x38a) {
          if ((this->m_fGoToPointDistance == 0.0) ||
             (fVar18 = this->m_fGoToPointDistance + -1.0, fVar18 * fVar18 <= fVar17)) {
                    /* Begin: lexical_block_5_2
                       Unresolved local var: CTaskComplexFollowNodeRoute * p@[???] */
            CTaskComplexFollowNodeRoute::SetTarget
                      ((CTaskComplexFollowNodeRoute *)(this->super_CTaskComplex).m_pSubTask,pPed,
                       (CVector *)&local_60,this->m_fTargetRadius,this->m_fSlowDownDistance,
                       this->m_fFollowNodeThresholdHeightChange,false);
          }
          else {
            pCVar11 = (this->super_CTaskComplex).m_pSubTask;
            uVar10 = (*pCVar11->_vptr_CTask[7])(pCVar11,pPed,1,0);
            if ((uVar10 & 1) != 0) {
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
              this_00 = CTask::operator_new(0x38);
              CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                        (this_00,this->m_iMoveState,(CVector *)&CStack_d0,this->m_fTargetRadius,
                         this->m_fSlowDownDistance,false,false);
                    /* Begin: inline void SetTrackingEntity(CTaskComplexGoToPointAndStandStill *
                       this, bool b) */
              this_00->field_0x30 = this_00->field_0x30 & 0xf7 | this->field_0x5c & 8;
              return (CTask *)this_00;
            }
          }
        }
        else {
          pCVar11 = (this->super_CTaskComplex).m_pSubTask;
          bVar6 = *(byte *)&pCVar11[3]._vptr_CTask;
          if ((bVar6 >> 4 & 1) == 0) {
            if ((this->m_fGoToPointDistance == 0.0) ||
               (fVar18 = this->m_fGoToPointDistance + 1.0, fVar17 <= fVar18 * fVar18)) {
                    /* Begin: lexical_block_5_5
                       Unresolved local var: CTaskComplexGoToPointAndStandStill * p@[???]
                       Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                        */
              fVar17 = this->m_fTargetRadius;
              fVar18 = this->m_fSlowDownDistance;
              *(RwReal *)((long)&pCVar11[2]._vptr_CTask + 4) = local_60.z;
              *(float *)&pCVar11[2].m_pParent = fVar17;
              *(float *)((long)&pCVar11[2].m_pParent + 4) = fVar18;
              *(byte *)&pCVar11[3]._vptr_CTask = bVar6 | 4;
              *(undefined8 *)((long)&pCVar11[1].m_pParent + 4) = local_60._0_8_;
            }
            else {
              uVar10 = (*pCVar11->_vptr_CTask[7])(pCVar11,pPed,1,0);
              if ((uVar10 & 1) != 0) {
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
                this_01 = CTask::operator_new(0x78);
                CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute
                          (this_01,this->m_iMoveState,(CVector *)&CStack_d0,this->m_fTargetRadius,
                           this->m_fSlowDownDistance,this->m_fFollowNodeThresholdHeightChange,false,
                           -1,true);
                return (CTask *)this_01;
              }
            }
          }
        }
        this_03 = (CTaskSimpleTired *)(this->super_CTaskComplex).m_pSubTask;
      }
    }
  }
LAB_0068de58:
  pCVar12 = (CPed *)this->m_pEntity;
joined_r0x0068da70:
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((pCVar12 != (CPed *)0x0) &&
      (((byte)(pCVar12->super_CPhysical).super_CEntity.m_info & 7) == 3)) &&
     (bVar8 = CPed::IsPlayer(pCVar12), bVar8)) {
    pCVar13 = FindPlayerPed(-1);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    bVar8 = CPedGroupMembership::IsMember
                      (&CPedGroups::ms_groups[((pCVar13->super_CPed).m_pPlayerData)->m_PlayerGroup].
                        m_membership,pPed);
    if (((bVar8) && (pPed->m_eMoveState - PEDMOVE_JOG < 3)) &&
       ((CTimer::m_FrameCounter + (pPed->super_CPhysical).super_CEntity.RandomSeed & 0x3fff) == 0))
    {
      CPed::Say(pPed,0x5b,0,1.0,'\0','\0','\0');
    }
  }
  return (CTask *)this_03;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68d894` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x68d8b4` | **LOAD** | `(unique, 0x10000d48, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x68d8b4` | **LOAD** | `(unique, 0x10000d50, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x68d8b4` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x68d8b4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x68d8b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000271, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x68d8b4` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000d48, 8)` | Type cast without changing bit representation |
| 7 | `0x68d8b4` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x10000d50, 8)` | Type cast without changing bit representation |
| 8 | `0x68d8bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x68d8bc` | **CBRANCH** | `` | `(ram, 0x68d960, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x68d8c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x68d8c0` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x68d8c0` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x68d8c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008bb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x68d8c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000d58, 1), (const, 0x7, 1)` | Bitwise AND |
| 15 | `0x68d8c4` | **CAST** | `(unique, 0x10000d58, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 16 | `0x68d8c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 17 | `0x68d8cc` | **CBRANCH** | `` | `(ram, 0x68d960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x68d8d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (unique, 0x48700, 8)` | Direct function call |
| 19 | `0x68d8d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x68d8d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x68d8d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x68d8d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x68d8d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x68d8dc` | **CBRANCH** | `` | `(ram, 0x68d960, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x68d8e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x68d8e0` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x68d8e0` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x10000299, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x68d8e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008cb, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x68d8e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001fb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x68d8e4` | **CBRANCH** | `` | `(ram, 0x68d948, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x68d8e4` | **INT_AND** | `(unique, 0x100001fb, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x68d8e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x68d8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x68d8ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x68d8ec` | **CBRANCH** | `` | `(ram, 0x68d918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x68d8f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x68d8f0` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x68d8f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b1, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x68d8f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000d59, 1), (const, 0x7, 1)` | Bitwise AND |
| 40 | `0x68d8f4` | **CAST** | `(unique, 0x10000d59, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 41 | `0x68d8f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 42 | `0x68d8fc` | **CBRANCH** | `` | `(ram, 0x68d918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x68d900` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x68d900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x68d904` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 46 | `0x68d908` | **CBRANCH** | `` | `(ram, 0x68dc2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x68d90c` | **LOAD** | `(unique, 0x10000d5a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x68d90c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x68d90c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000d5a, 8)` | Type cast without changing bit representation |
| 50 | `0x68d910` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 51 | `0x68d914` | **CBRANCH** | `` | `(ram, 0x68dc2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x68d918` | **LOAD** | `(unique, 0x10000d62, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x68d918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x68d918` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000d62, 8)` | Type cast without changing bit representation |
| 55 | `0x68d91c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x68d91c` | **CBRANCH** | `` | `(ram, 0x68d948, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x68d920` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x68d920` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x68d920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d9, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x68d924` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000d6a, 1), (const, 0x7, 1)` | Bitwise AND |
| 61 | `0x68d924` | **CAST** | `(unique, 0x10000d6a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 62 | `0x68d928` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 63 | `0x68d92c` | **CBRANCH** | `` | `(ram, 0x68d948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x68d930` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x68d930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x68d934` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 67 | `0x68d938` | **CBRANCH** | `` | `(ram, 0x68dc2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x68d93c` | **LOAD** | `(unique, 0x10000d6b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x68d93c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x68d93c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000d6b, 8)` | Type cast without changing bit representation |
| 71 | `0x68d940` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 72 | `0x68d944` | **CBRANCH** | `` | `(ram, 0x68dc2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x68d948` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x68d94c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x68d94c` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x68d94c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f9, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x68d954` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x68d954` | **CBRANCH** | `` | `(ram, 0x68dc40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x68d954` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x68d954` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x68d954` | **COPY** | `(unique, 0x10000251, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x68d95c` | **CALL** | `` | `(ram, 0x328c00, 8), (register, 0x4008, 8)` | Direct function call |
| 83 | `0x68d95c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x68d95c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x68d95c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x68d95c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x68d960` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x68d960` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x68d960` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x68d960` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x68d960` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x68d960` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x68d960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000309, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x68d964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000319, 8)` | Load value from memory address |
| 95 | `0x68d964` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x68d968` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x68d968` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x68d96c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x68d96c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x68d96c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x68d96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x68d96c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x68d970` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 104 | `0x68d974` | **CBRANCH** | `` | `(ram, 0x68d990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x68d978` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x68d978` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x68d978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000321, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x68d97c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 109 | `0x68d97c` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x68d980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x68d980` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x68d984` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 113 | `0x68d984` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x68d984` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x68d984` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x68d984` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x68d988` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 118 | `0x68d98c` | **CBRANCH** | `` | `(ram, 0x68de58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x68d990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x68d990` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x68d990` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x68d990` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x68d990` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x68d990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x68d990` | **COPY** | `(unique, 0x10000ca8, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 126 | `0x68d994` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 127 | `0x68d994` | **CBRANCH** | `` | `(ram, 0x68d9c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x68d998` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x68d998` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x68d998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000341, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x68d99c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 132 | `0x68d99c` | **CBRANCH** | `` | `(ram, 0x68da14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 133 | `0x68d9a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x68d9a0` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x68d9a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000351, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x68d9a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 137 | `0x68d9a4` | **CBRANCH** | `` | `(ram, 0x68d9f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 138 | `0x68d9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 139 | `0x68d9b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x68d9b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x68d9b4` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x68d9b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000361, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x68d9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x10000ca8, 4)` | Store value to memory address |
| 144 | `0x68d9bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x68d9bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x68d9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x68d9bc` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x68d9c0` | **BRANCH** | `` | `(ram, 0x68da04, 1)` | Unconditional jump to target address |
| 149 | `0x68d9c0` | **COPY** | `(unique, 0x10000d10, 4)` | `(unique, 0x10000ca8, 4)` | Direct copy/assignment of a value |
| 150 | `0x68d9c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x68d9c4` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x68d9c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000381, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x68d9d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000391, 8)` | Load value from memory address |
| 154 | `0x68d9d4` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x68d9d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x68d9d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x68d9dc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 158 | `0x68d9dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x68d9dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x68d9e0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 161 | `0x68d9e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 162 | `0x68d9e4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 163 | `0x68d9e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x68d9e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d00, 8), (unique, 0x10000d08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x68d9e4` | **COPY** | `(unique, 0x10000d00, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 166 | `0x68d9e4` | **COPY** | `(unique, 0x10000d08, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 167 | `0x68d9e8` | **LOAD** | `(unique, 0x10000e6f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x68d9e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x68d9e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e6f, 8)` | Type cast without changing bit representation |
| 170 | `0x68d9ec` | **COPY** | `(unique, 0x10000d40, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 171 | `0x68d9f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8)` | Load value from memory address |
| 172 | `0x68d9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x68d9f8` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x68da04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x68da04` | **MULTIEQUAL** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000d10, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x68da04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x68da04` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x68da04` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x68da04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x68da08` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000017c, 4)` | Integer addition |
| 181 | `0x68da10` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000ca8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 182 | `0x68da10` | **CBRANCH** | `` | `(ram, 0x68da40, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 183 | `0x68da14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x68da14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x68da14` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x68da14` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x68da14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x68da14` | **COPY** | `(unique, 0x10000cac, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 189 | `0x68da18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 190 | `0x68da18` | **CBRANCH** | `` | `(ram, 0x68de58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 191 | `0x68da1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x68da1c` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x68da1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d1, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x68da20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 195 | `0x68da20` | **CBRANCH** | `` | `(ram, 0x68da78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x68da30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 197 | `0x68da30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x68da30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x68da30` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x68da30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e1, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x68da38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8), (unique, 0x10000cac, 4)` | Store value to memory address |
| 202 | `0x68da38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x68da38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x68da38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x68da38` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x68da3c` | **BRANCH** | `` | `(ram, 0x68da88, 1)` | Unconditional jump to target address |
| 207 | `0x68da3c` | **COPY** | `(unique, 0x10000d14, 4)` | `(unique, 0x10000cac, 4)` | Direct copy/assignment of a value |
| 208 | `0x68da40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x68da40` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x68da40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000401, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x68da50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000411, 8)` | Load value from memory address |
| 212 | `0x68da50` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x68da54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x68da54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x68da58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 216 | `0x68da58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x68da58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x68da5c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 219 | `0x68da5c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 220 | `0x68da5c` | **CBRANCH** | `` | `(ram, 0x68de58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 221 | `0x68da60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 222 | `0x68da60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x68da64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001fc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 224 | `0x68da64` | **CBRANCH** | `` | `(ram, 0x68dbec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 225 | `0x68da64` | **INT_AND** | `(unique, 0x100001fc, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 226 | `0x68da68` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 227 | `0x68da6c` | **LOAD** | `(unique, 0x10000dd7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x68da6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x68da6c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000dd7, 8)` | Type cast without changing bit representation |
| 230 | `0x68da70` | **INT_NOTEQUAL** | `(unique, 0x10000b73, 1)` | `(unique, 0x10000b6b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 231 | `0x68da70` | **CBRANCH** | `` | `(ram, 0x68de60, 1), (unique, 0x10000b73, 1)` | Conditional branch based on boolean condition |
| 232 | `0x68da70` | **MULTIEQUAL** | `(unique, 0x10000b63, 8)` | `(unique, 0x10000d38, 8), (unique, 0x10000d40, 8), (register, 0x4000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x68da70` | **MULTIEQUAL** | `(unique, 0x10000b6b, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x68da70` | **MULTIEQUAL** | `(unique, 0x10000b74, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x68da70` | **MULTIEQUAL** | `(unique, 0x10000b78, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x68da70` | **COPY** | `(unique, 0x10000d38, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 237 | `0x68da7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000431, 8)` | Load value from memory address |
| 238 | `0x68da7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x68da7c` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x68da88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x68da88` | **MULTIEQUAL** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000d14, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x68da88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x68da88` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x68da88` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x68da88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000439, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x68da8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000018c, 4)` | Integer addition |
| 247 | `0x68da94` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000cac, 4)` | Unsigned integer less-than-or-equal (<=) |
| 248 | `0x68da94` | **CBRANCH** | `` | `(ram, 0x68de58, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 249 | `0x68da98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x68da98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x68daa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 252 | `0x68daa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x68daa0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x68daa0` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x68daa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000451, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x68daa4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x68daa4` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x68daa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000461, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x68daa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000479, 8), (unique, 0x10000cac, 4)` | Store value to memory address |
| 260 | `0x68daa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 261 | `0x68daa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x68daa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x68daa8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x68daa8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x68daa8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x68daa8` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x68daa8` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x68daa8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000481, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x68daac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x68daac` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x68daac` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(unique, 0x10000491, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x68daac` | **PTRSUB** | `(unique, 0x10000b93, 8)` | `(unique, 0x1000098b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x68daac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b93, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x68dab0` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x68dab0` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(unique, 0x100004a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x68dab0` | **PTRSUB** | `(unique, 0x10000ba3, 8)` | `(unique, 0x1000099b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x68dab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ba3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x68dab4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 279 | `0x68dab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x68dabc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 281 | `0x68dabc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cf0, 8), (unique, 0x10000cf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x68dabc` | **COPY** | `(unique, 0x10000cf0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 283 | `0x68dabc` | **COPY** | `(unique, 0x10000cf8, 8)` | `(unique, 0x10000de7, 8)` | Direct copy/assignment of a value |
| 284 | `0x68dabc` | **CAST** | `(unique, 0x10000de7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 285 | `0x68dac0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8)` | Load value from memory address |
| 286 | `0x68dac0` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x68dac4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb3, 8)` | Load value from memory address |
| 288 | `0x68dac4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 289 | `0x68dac4` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x68dac4` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x68dac4` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x68dac4` | **PTRSUB** | `(unique, 0x100009b3, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x68dac4` | **PTRSUB** | `(unique, 0x10000bb3, 8)` | `(unique, 0x100009ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x68dac4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x68dac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x68dac8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x68dacc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 298 | `0x68dad0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 299 | `0x68dad4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 300 | `0x68dad8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 301 | `0x68dad8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 302 | `0x68dae0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 303 | `0x68dae4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 304 | `0x68dae4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x68dae4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x68dae4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x68dae4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x68dae8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 309 | `0x68daec` | **CBRANCH** | `` | `(ram, 0x68db74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x68daf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 311 | `0x68daf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x68daf4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 313 | `0x68daf8` | **CBRANCH** | `` | `(ram, 0x68dc0c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 314 | `0x68db00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 315 | `0x68db04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 316 | `0x68db08` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 317 | `0x68db0c` | **CBRANCH** | `` | `(ram, 0x68dc0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 318 | `0x68db10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x68db10` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x68db10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x68db20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f1, 8)` | Load value from memory address |
| 322 | `0x68db20` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x68db24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x68db24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x68db28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 326 | `0x68db28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x68db28` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x68db2c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 329 | `0x68db2c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 330 | `0x68db2c` | **CBRANCH** | `` | `(ram, 0x68de54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 331 | `0x68db34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 332 | `0x68db34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x68db34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x68db38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x68db38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x68db3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 337 | `0x68db3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 338 | `0x68db3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x68db3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x68db40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x68db50` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 342 | `0x68db50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x68db50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x68db50` | **CAST** | `(unique, 0x10000e57, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 345 | `0x68db54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 346 | `0x68db54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x68db58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 348 | `0x68db58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x68db60` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise AND |
| 350 | `0x68db64` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 351 | `0x68db68` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 352 | `0x68db6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 353 | `0x68db6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x68db6c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x68db6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x68db74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x68db74` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x68db74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000531, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x68db78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000def, 8)` | Load value from memory address |
| 360 | `0x68db78` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x68db78` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x68db78` | **CAST** | `(unique, 0x10000def, 8)` | `(unique, 0x10000549, 8)` | Type cast without changing bit representation |
| 363 | `0x68db7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001fe, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 364 | `0x68db7c` | **CBRANCH** | `` | `(ram, 0x68de54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 365 | `0x68db7c` | **INT_RIGHT** | `(unique, 0x100001fd, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 366 | `0x68db7c` | **INT_AND** | `(unique, 0x100001fe, 1)` | `(unique, 0x100001fd, 1), (const, 0x1, 1)` | Bitwise AND |
| 367 | `0x68db80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 368 | `0x68db80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x68db84` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 370 | `0x68db88` | **CBRANCH** | `` | `(ram, 0x68de34, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 371 | `0x68db90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 372 | `0x68db94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 373 | `0x68db9c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 374 | `0x68db9c` | **CBRANCH** | `` | `(ram, 0x68de34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 375 | `0x68dba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000559, 8)` | Load value from memory address |
| 376 | `0x68dba0` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x68dbb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x68dbb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x68dbb4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 380 | `0x68dbb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x68dbb4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x68dbb8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 383 | `0x68dbb8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 384 | `0x68dbb8` | **CBRANCH** | `` | `(ram, 0x68de54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 385 | `0x68dbc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 386 | `0x68dbc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x68dbc0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x68dbc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 389 | `0x68dbc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x68dbc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 391 | `0x68dbc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 392 | `0x68dbc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x68dbc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x68dbcc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 395 | `0x68dbcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x68dbd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x68dbe4` | **CALL** | `` | `(ram, 0x320910, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 398 | `0x68dbe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x68dbe4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x68dbe4` | **CAST** | `(unique, 0x10000e37, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 401 | `0x68dbf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 402 | `0x68dbf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x68dbf0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x68dbfc` | **CALL** | `` | `(ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x3e8, 4)` | Direct function call |
| 405 | `0x68dbfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x68dbfc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x68dc00` | **LOAD** | `(unique, 0x10000ddf, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 408 | `0x68dc00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x68dc00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ddf, 8)` | Type cast without changing bit representation |
| 410 | `0x68dc0c` | **LOAD** | `(unique, 0x10000e47, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 411 | `0x68dc0c` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x68dc0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000591, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x68dc0c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e47, 8)` | Type cast without changing bit representation |
| 414 | `0x68dc10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 415 | `0x68dc10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 416 | `0x68dc10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x68dc10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x68dc14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 419 | `0x68dc14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x68dc18` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x68dc24` | **CALL** | `` | `(ram, 0x329ac0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 422 | `0x68dc24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x68dc24` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x68dc24` | **CAST** | `(unique, 0x10000e4f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 425 | `0x68dc28` | **BRANCH** | `` | `(ram, 0x68de54, 1)` | Unconditional jump to target address |
| 426 | `0x68dc2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d73, 8)` | Load value from memory address |
| 427 | `0x68dc2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x68dc2c` | **PTRADD** | `(unique, 0x100005c1, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x68dc2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c1, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x68dc2c` | **CAST** | `(unique, 0x10000d73, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 431 | `0x68dc30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 432 | `0x68dc34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 433 | `0x68dc34` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 434 | `0x68dc34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x68dc38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 436 | `0x68dc38` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x68dc38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d1, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x68dc3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 439 | `0x68dc3c` | **CBRANCH** | `` | `(ram, 0x68d954, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 440 | `0x68dc40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 441 | `0x68dc40` | **CBRANCH** | `` | `(ram, 0x68d960, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 442 | `0x68dc40` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000251, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x68dc40` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x68dc44` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 445 | `0x68dc44` | **CBRANCH** | `` | `(ram, 0x68d960, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 446 | `0x68dc48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 447 | `0x68dc48` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x68dc48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x68dc4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f1, 8)` | Load value from memory address |
| 450 | `0x68dc4c` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x68dc50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 452 | `0x68dc50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x68dc54` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 454 | `0x68dc54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x68dc54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x68dc54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x68dc54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x68dc54` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x68dc58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 460 | `0x68dc5c` | **CBRANCH** | `` | `(ram, 0x68d960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 461 | `0x68dc60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 462 | `0x68dc60` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x68dc60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x68dc70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000609, 8)` | Load value from memory address |
| 465 | `0x68dc70` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x68dc74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 467 | `0x68dc74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x68dc78` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 469 | `0x68dc78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x68dc78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x68dc78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x68dc78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x68dc78` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x68dc7c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 475 | `0x68dc7c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 476 | `0x68dc7c` | **CBRANCH** | `` | `(ram, 0x68d960, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 477 | `0x68dc80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 478 | `0x68dc80` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x68dc80` | **PTRSUB** | `(unique, 0x10000a1b, 8)` | `(unique, 0x10000611, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x68dc80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a1b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x68dc84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 482 | `0x68dc84` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x68dc84` | **PTRSUB** | `(unique, 0x10000a2b, 8)` | `(unique, 0x10000621, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x68dc84` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(unique, 0x10000a2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x68dc84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bcb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x68dc88` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x68dc88` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(unique, 0x10000631, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x68dc88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a3b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x68dc8c` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x68dc8c` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(unique, 0x10000641, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x68dc8c` | **PTRSUB** | `(unique, 0x10000be3, 8)` | `(unique, 0x10000a4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x68dc8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000be3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x68dc90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x68dc94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 495 | `0x68dc98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x68dc9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 497 | `0x68dc9c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ce0, 8), (unique, 0x10000ce8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x68dc9c` | **COPY** | `(unique, 0x10000ce0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 499 | `0x68dc9c` | **COPY** | `(unique, 0x10000ce8, 8)` | `(unique, 0x10000d7b, 8)` | Direct copy/assignment of a value |
| 500 | `0x68dc9c` | **CAST** | `(unique, 0x10000d7b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 501 | `0x68dca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 502 | `0x68dca4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 503 | `0x68dca4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cd0, 8), (unique, 0x10000cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x68dca4` | **COPY** | `(unique, 0x10000cd0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 505 | `0x68dca4` | **COPY** | `(unique, 0x10000cd8, 8)` | `(unique, 0x10000d83, 8)` | Direct copy/assignment of a value |
| 506 | `0x68dca4` | **CAST** | `(unique, 0x10000d83, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 507 | `0x68dca8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bf3, 8)` | Load value from memory address |
| 508 | `0x68dca8` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x68dca8` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x68dca8` | **PTRSUB** | `(unique, 0x10000bf3, 8)` | `(unique, 0x10000a5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x68dcac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bfb, 8)` | Load value from memory address |
| 512 | `0x68dcac` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x68dcac` | **PTRSUB** | `(unique, 0x10000a63, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x68dcac` | **PTRSUB** | `(unique, 0x10000bfb, 8)` | `(unique, 0x10000a63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x68dcb0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x68dcb4` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 517 | `0x68dcb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 518 | `0x68dcb8` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x68dcb8` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(unique, 0x10000679, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x68dcb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a6b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x68dcbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 522 | `0x68dcbc` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x68dcbc` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(unique, 0x10000689, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x68dcbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a7b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x68dcc0` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 526 | `0x68dcc4` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 527 | `0x68dcc4` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 528 | `0x68dcc4` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 529 | `0x68dcc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 530 | `0x68dcc8` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x68dcc8` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(unique, 0x10000699, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x68dcc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a8b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x68dccc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 534 | `0x68dccc` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x68dccc` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(unique, 0x100006a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x68dccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a9b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x68dcd4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 538 | `0x68dce0` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 539 | `0x68dce0` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 540 | `0x68dce0` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 541 | `0x68dce8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000d8b, 8)` | Direct function call |
| 542 | `0x68dce8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x68dce8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x68dce8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000d2c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x68dce8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x68dce8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000d30, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x68dce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x68dce8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x68dce8` | **COPY** | `(unique, 0x10000d2c, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 550 | `0x68dce8` | **COPY** | `(unique, 0x10000d30, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 551 | `0x68dce8` | **CAST** | `(unique, 0x10000d8b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 552 | `0x68dcec` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 553 | `0x68dcf4` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 554 | `0x68dcf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x68dcfc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 556 | `0x68dcfc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 557 | `0x68dd04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 558 | `0x68dd04` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x68dd04` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(unique, 0x100006c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x68dd04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x68dd08` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 562 | `0x68dd08` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 563 | `0x68dd0c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 564 | `0x68dd0c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 565 | `0x68dd10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x68dd14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 567 | `0x68dd18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 568 | `0x68dd18` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cc0, 8), (unique, 0x10000cc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x68dd18` | **COPY** | `(unique, 0x10000cc0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 570 | `0x68dd18` | **COPY** | `(unique, 0x10000cc8, 8)` | `(unique, 0x10000d93, 8)` | Direct copy/assignment of a value |
| 571 | `0x68dd18` | **CAST** | `(unique, 0x10000d93, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 572 | `0x68dd1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c2b, 8)` | Load value from memory address |
| 573 | `0x68dd1c` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x68dd1c` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(unique, 0x100006d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x68dd1c` | **PTRSUB** | `(unique, 0x10000c2b, 8)` | `(unique, 0x10000abb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x68dd20` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 577 | `0x68dd24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 578 | `0x68dd24` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x68dd24` | **PTRSUB** | `(unique, 0x10000ac3, 8)` | `(unique, 0x100006e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x68dd24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x68dd28` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 582 | `0x68dd2c` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 583 | `0x68dd2c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 584 | `0x68dd2c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 585 | `0x68dd30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 586 | `0x68dd30` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x68dd30` | **PTRSUB** | `(unique, 0x10000ad3, 8)` | `(unique, 0x100006f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x68dd30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x68dd38` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 590 | `0x68dd44` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 591 | `0x68dd44` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 592 | `0x68dd44` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 593 | `0x68dd4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e3c0, 8), (unique, 0x10000d9b, 8)` | Direct function call |
| 594 | `0x68dd4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x68dd4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x68dd4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000d28, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x68dd4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x68dd4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x68dd4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x68dd4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000d34, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x68dd4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x68dd4c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x68dd4c` | **COPY** | `(unique, 0x10000d28, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 604 | `0x68dd4c` | **COPY** | `(unique, 0x10000d34, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 605 | `0x68dd4c` | **CAST** | `(unique, 0x10000d9b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 606 | `0x68dd50` | **CBRANCH** | `` | `(ram, 0x68dd6c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 607 | `0x68dd50` | **COPY** | `(unique, 0x10000d18, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 608 | `0x68dd50` | **COPY** | `(unique, 0x10000d1c, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 609 | `0x68dd50` | **COPY** | `(unique, 0x10000d20, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 610 | `0x68dd64` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 611 | `0x68dd64` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 612 | `0x68dd68` | **COPY** | `(unique, 0x10000d24, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 613 | `0x68dd6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 614 | `0x68dd6c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000d18, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x68dd6c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000d1c, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x68dd6c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000d20, 4), (unique, 0x10000d24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x68dd6c` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x68dd6c` | **PTRSUB** | `(unique, 0x10000ae3, 8)` | `(unique, 0x10000701, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x68dd6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ae3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x68dd70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x68dd74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x68dd78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 623 | `0x68dd7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 624 | `0x68dd7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cb0, 8), (unique, 0x10000cb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x68dd7c` | **COPY** | `(unique, 0x10000cb0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 626 | `0x68dd7c` | **COPY** | `(unique, 0x10000cb8, 8)` | `(unique, 0x10000da3, 8)` | Direct copy/assignment of a value |
| 627 | `0x68dd7c` | **CAST** | `(unique, 0x10000da3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 628 | `0x68dd80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c4b, 8)` | Load value from memory address |
| 629 | `0x68dd80` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x68dd80` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(unique, 0x10000721, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x68dd80` | **PTRSUB** | `(unique, 0x10000c4b, 8)` | `(unique, 0x10000af3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x68dd84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 633 | `0x68dd8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 634 | `0x68dd8c` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x68dd8c` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(unique, 0x10000729, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x68dd8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000afb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x68dd90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 638 | `0x68dd94` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 639 | `0x68dd94` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 640 | `0x68dd94` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 641 | `0x68dd98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 642 | `0x68dd98` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x68dd98` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(unique, 0x10000739, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x68dd98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b0b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x68dd9c` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 646 | `0x68dda0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 647 | `0x68dda4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 648 | `0x68ddac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 649 | `0x68ddac` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x68ddac` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(unique, 0x10000749, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x68ddac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b1b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x68ddb0` | **CALL** | `` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 653 | `0x68ddb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x68ddb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x68ddb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x68ddb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x68ddb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x68ddb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x68ddb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x68ddb0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x68ddb0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x68ddb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x68ddb0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x68ddb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x68ddbc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x68ddc0` | **CALL** | `` | `(ram, 0x32c440, 8), (unique, 0x10000dab, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 667 | `0x68ddc0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x68ddc0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x68ddc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x68ddc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x68ddc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x68ddc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x68ddc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x68ddc0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x68ddc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x68ddc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x68ddc0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x68ddc0` | **CAST** | `(unique, 0x10000dab, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 679 | `0x68ddc0` | **CAST** | `(unique, 0x10000db3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 680 | `0x68ddc4` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 681 | `0x68ddc4` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 682 | `0x68ddd0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffff90, 4), (stack, 0xfffffff...` | Direct function call |
| 683 | `0x68ddd0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x68ddd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x68ddd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x68ddd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x68ddd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x68ddd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x68ddd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x68ddd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x68ddd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x68ddd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x68ddd0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x68ddd4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 695 | `0x68ddd4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x68ddd4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x68ddd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x68ddd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x68ddd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x68ddd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x68ddd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x68ddd4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x68ddd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x68ddd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x68ddd4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x68ddd8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 707 | `0x68ddd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 708 | `0x68ddd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x68dde4` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 710 | `0x68ddec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c6b, 8)` | Load value from memory address |
| 711 | `0x68ddec` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x68ddec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000781, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x68ddec` | **PTRSUB** | `(unique, 0x10000c6b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x68de04` | **CALL** | `` | `(ram, 0x32d870, 8), (register, 0x4008, 8), (unique, 0x10000dbb, 8), (...` | Direct function call |
| 715 | `0x68de04` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 716 | `0x68de04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x68de04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x68de04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x68de04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x68de04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x68de04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x68de04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x68de04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x68de04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x68de04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x68de04` | **PTRSUB** | `(unique, 0x10000dbb, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 727 | `0x68de04` | **CAST** | `(unique, 0x10000dc3, 12)` | `(stack, 0xffffffffffffff20, 12)` | Type cast without changing bit representation |
| 728 | `0x68de0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 729 | `0x68de0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x68de0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x68de0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x68de0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x68de0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x68de0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x68de0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x68de0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x68de0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x68de0c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x68de24` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const,...` | Direct function call |
| 740 | `0x68de24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x68de24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x68de24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x68de24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x68de24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x68de24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x68de24` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x68de24` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x68de24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x68de24` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x68de28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x68de2c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 752 | `0x68de2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x68de2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x68de2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x68de2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x68de2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x68de2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x68de2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x68de2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x68de2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x68de2c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x68de38` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 763 | `0x68de38` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 764 | `0x68de38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x68de38` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x68de3c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 767 | `0x68de40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 768 | `0x68de40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e07, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 769 | `0x68de40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x68de40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x68de40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x68de40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x68de40` | **PTRADD** | `(unique, 0x100007a9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 774 | `0x68de40` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x100007a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x68de40` | **INT_ADD** | `(unique, 0x10000dff, 8)` | `(unique, 0x10000df7, 8), (const, 0x4, 8)` | Integer addition |
| 776 | `0x68de40` | **PTRADD** | `(unique, 0x100007c1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 777 | `0x68de40` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100007c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x68de40` | **CAST** | `(unique, 0x10000df7, 8)` | `(unique, 0x100007b1, 8)` | Type cast without changing bit representation |
| 779 | `0x68de40` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000dff, 8)` | Type cast without changing bit representation |
| 780 | `0x68de40` | **CAST** | `(unique, 0x10000e07, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 781 | `0x68de48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 782 | `0x68de48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x68de48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x68de48` | **PTRADD** | `(unique, 0x100007d1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 785 | `0x68de48` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0x100007d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x68de48` | **INT_ADD** | `(unique, 0x10000e17, 8)` | `(unique, 0x10000e0f, 8), (const, 0x4, 8)` | Integer addition |
| 787 | `0x68de48` | **CAST** | `(unique, 0x10000e0f, 8)` | `(unique, 0x100007d9, 8)` | Type cast without changing bit representation |
| 788 | `0x68de48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e17, 8)` | Type cast without changing bit representation |
| 789 | `0x68de4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e1f, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 790 | `0x68de4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x68de4c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x68de4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 793 | `0x68de4c` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x68de4c` | **CAST** | `(unique, 0x10000e1f, 8)` | `(unique, 0x100007f1, 8)` | Type cast without changing bit representation |
| 795 | `0x68de50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffffa0, 8)` | Store value to memory address |
| 796 | `0x68de50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x68de50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x68de50` | **PTRADD** | `(unique, 0x100007f9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 799 | `0x68de50` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x100007f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x68de50` | **INT_ADD** | `(unique, 0x10000e2f, 8)` | `(unique, 0x10000e27, 8), (const, 0x4, 8)` | Integer addition |
| 801 | `0x68de50` | **CAST** | `(unique, 0x10000e27, 8)` | `(unique, 0x10000801, 8)` | Type cast without changing bit representation |
| 802 | `0x68de50` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000e2f, 8)` | Type cast without changing bit representation |
| 803 | `0x68de54` | **LOAD** | `(unique, 0x10000e67, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 804 | `0x68de54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x68de54` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x68de54` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x68de54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000811, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x68de54` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000e67, 8)` | Type cast without changing bit representation |
| 809 | `0x68de58` | **LOAD** | `(unique, 0x10000e77, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 810 | `0x68de58` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x48400, 8), (unique, 0x48400, 8), (unique, 0x48400, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x68de58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x68de58` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x68de58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x68de58` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e77, 8)` | Type cast without changing bit representation |
| 815 | `0x68de60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 816 | `0x68de60` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(unique, 0x10000b6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x68de60` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(unique, 0x10000829, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x68de60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b3b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x68de64` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000e7f, 1), (const, 0x7, 1)` | Bitwise AND |
| 820 | `0x68de64` | **CAST** | `(unique, 0x10000e7f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 821 | `0x68de68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 822 | `0x68de6c` | **CBRANCH** | `` | `(ram, 0x68def8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 823 | `0x68de70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x10000b6b, 8)` | Direct function call |
| 824 | `0x68de70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000b74, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x68de70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000b78, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x68de74` | **CBRANCH** | `` | `(ram, 0x68def8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 827 | `0x68de7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 828 | `0x68de7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x68de7c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x68de80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 831 | `0x68de80` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x68de80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000839, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x68de90` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 834 | `0x68de90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 835 | `0x68de90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x68dea0` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x68dea0` | **PTRADD** | `(unique, 0x10000871, 8)` | `(unique, 0x10000259, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x68dea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000871, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x68dea4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 840 | `0x68dea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x68dea4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x68dea8` | **CBRANCH** | `` | `(ram, 0x68def8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 843 | `0x68deac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 844 | `0x68deac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x68deb0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer subtraction |
| 846 | `0x68deb8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 847 | `0x68deb8` | **CBRANCH** | `` | `(ram, 0x68def8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 848 | `0x68dec4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 849 | `0x68dec4` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x68dec4` | **PTRSUB** | `(unique, 0x10000b53, 8)` | `(unique, 0x10000861, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x68dec4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b53, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x68decc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 853 | `0x68decc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 854 | `0x68ded0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 855 | `0x68ded4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 856 | `0x68ded4` | **CBRANCH** | `` | `(ram, 0x68def8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 857 | `0x68def4` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x5b, 2), (const, ...` | Direct function call |
| 858 | `0x68def4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x68def4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x68def8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000b63, 8)` | Direct copy/assignment of a value |
| 861 | `0x68def8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000b74, 4), (unique, 0x10000b74, 4), (ram, 0xcdc558, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x68def8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000b78, 4), (unique, 0x10000b78, 4), (ram, 0xcdc590, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x68def8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 864 | `0x68def8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 865 | `0x68def8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 866 | `0x68df14` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000e80, 8)` | Return from current function |
| 867 | `0x68df14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 868 | `0x68df14` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 869 | `0x68df14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 870 | `0x68df14` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 871 | `0x68df14` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000dcf, 8)` | Return from current function |
| 872 | `0x68df14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 873 | `0x68df14` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 874 | `0x68df14` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000e3f, 8)` | Return from current function |
| 875 | `0x68df14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 876 | `0x68df14` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 877 | `0x68df14` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000e5f, 8)` | Return from current function |
| 878 | `0x68df14` | **CAST** | `(unique, 0x10000dcf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 879 | `0x68df14` | **CAST** | `(unique, 0x10000e3f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 880 | `0x68df14` | **CAST** | `(unique, 0x10000e5f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 881 | `0x68df14` | **CAST** | `(unique, 0x10000e80, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1812 | 5640 | 3828 |
| pCVar2 | (unique, 0x10000cd0, 8) | ? | — | 1812 | 5891 | 4079 |
| pCVar2 | (unique, 0x10000cd8, 8) | ? | — | 1812 | 5892 | 4080 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4912 | 4949 | 37 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4912 | 4949 | 37 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4925 | 4949 | 24 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4926 | 4949 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4926 | 4950 | 24 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4927 | 4950 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4932 | 4950 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 862 | 4932 | 4070 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4913 | 4949 | 36 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4914 | 4949 | 35 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4907 | 4915 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4915 | 4915 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4909 | 4916 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4916 | 4916 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4911 | 4917 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4917 | 4918 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4918 | 4919 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4919 | 4920 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4920 | 4921 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4921 | 4922 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4922 | 4923 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4923 | 4924 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4924 | 4924 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1820 | 5910 | 4090 |
| pCVar1 | (unique, 0x10000d00, 8) | ? | — | 1820 | 5897 | 4077 |
| pCVar1 | (unique, 0x10000d08, 8) | ? | — | 1820 | 5898 | 4078 |
| this | (register, 0x4000, 8) | ? | — | 5505 | 5687 | 182 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1335 | 4671 | 3336 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4671 | 4672 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4672 | 4673 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4673 | 4674 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4674 | 4675 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4675 | 4676 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4676 | 4677 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4677 | 4678 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4678 | 4678 | 0 |
| bVar8 | (unique, 0x31600, 1) | ? | — | 171 | 172 | 1 |
| bVar8 | (register, 0x4000, 1) | ? | — | 62 | 67 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1236 | 1241 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 601 | 606 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 630 | 635 | 5 |
| uVar7 | (unique, 0x10000ca8, 4) | ? | — | 243 | 5899 | 5656 |
| uVar7 | (unique, 0x10000cac, 4) | ? | — | 289 | 5900 | 5611 |
| uVar10 | (register, 0x4000, 4) | ? | — | 989 | 991 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 883 | 885 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 787 | 789 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 477 | 479 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 935 | 936 | 1 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 314 | 327 | 13 |
| iVar9 | (register, 0x4000, 4) | ? | — | 966 | 972 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 184 | 190 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 204 | 210 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 404 | 410 | 6 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 5818 | 5893 | 75 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1809 | 5658 | 3849 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1814 | 5580 | 3766 |
| pCVar4 | (unique, 0x10000cb0, 8) | ? | — | 1809 | 5887 | 4078 |
| pCVar4 | (unique, 0x10000cb8, 8) | ? | — | 1809 | 5888 | 4079 |
| pCVar4 | (unique, 0x10000cf0, 8) | ? | — | 1814 | 5895 | 4081 |
| pCVar4 | (unique, 0x10000cf8, 8) | ? | — | 1814 | 5896 | 4082 |
| pPed | (register, 0x4008, 8) | ? | — | 62 | 5695 | 5633 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1813 | 5638 | 3825 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1811 | 5649 | 3838 |
| pCVar3 | (unique, 0x10000cc0, 8) | ? | — | 1811 | 5889 | 4078 |
| pCVar3 | (unique, 0x10000cc8, 8) | ? | — | 1811 | 5890 | 4079 |
| pCVar3 | (unique, 0x10000ce0, 8) | ? | — | 1813 | 5893 | 4080 |
| pCVar3 | (unique, 0x10000ce8, 8) | ? | — | 1813 | 5894 | 4081 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 721 | 4622 | 3901 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 917 | 4437 | 3520 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 865 | 4447 | 3582 |
| uVar5 | (unique, 0x1000017c, 4) | ? | — | 251 | 4437 | 4186 |
| uVar5 | (unique, 0x1000018c, 4) | ? | — | 297 | 4447 | 4150 |
| uVar5 | (unique, 0x10000d10, 4) | ? | — | 4437 | 5899 | 1462 |
| uVar5 | (unique, 0x10000d14, 4) | ? | — | 4447 | 5900 | 1453 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 609 | 5690 | 5081 |
| pCVar12 | (unique, 0x48700, 8) | ? | — | 40 | 5912 | 5872 |
| pCVar12 | (unique, 0x10000b6b, 8) | ? | — | 601 | 5796 | 5195 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 5796 | 5931 | 135 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 5796 | 5950 | 154 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 5796 | 5932 | 136 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 5796 | 5951 | 155 |
| pCVar14 | (unique, 0x10000251, 8) | ? | — | 2728 | 5391 | 2663 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 956 | 2728 | 1772 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 171 | 2727 | 2556 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 168 | 2727 | 2559 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1481 | 2728 | 1247 |
| pEnt | (unique, 0x3b500, 8) | ? | — | 1482 | 2899 | 1417 |
| pEnt | (unique, 0x3b500, 8) | ? | — | 1478 | 1816 | 338 |
| pEnt | (register, 0x4040, 8) | ? | — | 1816 | 5611 | 3795 |
| pEnt | (register, 0x4040, 8) | ? | — | 77 | 5513 | 5436 |
| pEnt | (register, 0x4040, 8) | ? | — | 123 | 5916 | 5793 |
| pEnt | (register, 0x40b0, 8) | ? | — | 954 | 5928 | 4974 |
| pEnt | (register, 0x40b0, 8) | ? | — | 2898 | 2899 | 1 |
| pEnt | (register, 0x40b0, 8) | ? | — | 166 | 2898 | 2732 |
| this_00 | (register, 0x4000, 8) | ? | — | 487 | 5863 | 5376 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 979 | 5620 | 4641 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 873 | 5557 | 4684 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 321 | 5578 | 5257 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 719 | 5682 | 4963 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 467 | 5585 | 5118 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 925 | 5541 | 4616 |
| this_02 | (register, 0x4000, 8) | ? | — | 1439 | 5849 | 4410 |
| this_01 | (register, 0x4000, 8) | ? | — | 797 | 5856 | 5059 |
| fVar19 | (register, 0x5120, 4) | ? | — | 1193 | 5901 | 4708 |
| fVar18 | (unique, 0x48000, 4) | ? | — | 841 | 856 | 15 |
| fVar18 | (register, 0x5000, 4) | ? | — | 753 | 758 | 5 |
| fVar18 | (register, 0x5000, 4) | ? | — | 442 | 447 | 5 |
| fVar18 | (register, 0x5020, 4) | ? | — | 379 | 384 | 5 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1108 | 5907 | 4799 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1085 | 5875 | 4790 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1204 | 5902 | 4698 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 998 | 5630 | 4632 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 996 | 5629 | 4633 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1161 | 5645 | 4484 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1272 | 5654 | 4382 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 329 | 5577 | 5248 |
| fVar17 | (unique, 0x47c00, 4) | ? | — | 838 | 852 | 14 |
| fVar17 | (unique, 0x10000d20, 4) | ? | — | 4567 | 5903 | 1336 |
| fVar17 | (unique, 0x10000d24, 4) | ? | — | 4567 | 5904 | 1337 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1386 | 1388 | 2 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1388 | 1410 | 22 |
| fVar17 | (register, 0x5000, 4) | ? | — | 374 | 389 | 15 |
| fVar17 | (register, 0x5000, 4) | ? | — | 361 | 374 | 13 |
| fVar17 | (register, 0x5100, 4) | ? | — | 1068 | 5874 | 4806 |
| fVar17 | (register, 0x5100, 4) | ? | — | 1339 | 4567 | 3228 |
| fVar17 | (register, 0x5100, 4) | ? | — | 1221 | 5908 | 4687 |
| fVar17 | (register, 0x5100, 4) | ? | — | 397 | 4473 | 4076 |
| this_03 | (unique, 0x48400, 8) | ? | — | 2896 | 5911 | 3015 |
| this_03 | (unique, 0x10000b63, 8) | ? | — | 534 | 5795 | 5261 |
| this_03 | (unique, 0x10000d38, 8) | ? | — | 5795 | 5909 | 114 |
| this_03 | (unique, 0x10000d40, 8) | ? | — | 5795 | 5910 | 115 |
| this_03 | (register, 0x4000, 8) | ? | — | 905 | 5795 | 4890 |
| this_03 | (register, 0x40a8, 8) | ? | — | 2896 | 5795 | 2899 |
| this_03 | (register, 0x40a8, 8) | ? | — | 2896 | 5949 | 3053 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4628 | 4628 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4628 | 4629 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4629 | 4630 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4630 | 4631 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4631 | 4632 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4632 | 4633 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4633 | 4634 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4634 | 4635 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4635 | 4636 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4636 | 5929 | 1293 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4825 | 5873 | 1048 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4818 | 4826 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4826 | 4827 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4827 | 4828 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4819 | 4829 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4829 | 4830 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4830 | 4831 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4831 | 4832 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4832 | 4833 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4833 | 4834 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4834 | 4834 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4746 | 5880 | 1134 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4746 | 4899 | 153 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4747 | 4748 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4748 | 4749 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4749 | 4750 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4750 | 4751 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4751 | 4752 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4752 | 4753 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4753 | 4754 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4754 | 4754 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculator> * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x68dca4 | PTRSUB@0x68dcac, PTRSUB@0x68dcbc, PTRSUB@0x68dccc |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x68d960 | INDIRECT@0x68d96c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x68d990 | INDIRECT@0x68dae4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x68d9e4 | COPY@0x68d9ec |
| pCVar4 | (unique, 0x3b500, 8) | 0x68dd7c | PTRSUB@0x68dd80, PTRSUB@0x68dd8c, PTRSUB@0x68dd98 |
| pCVar4 | (unique, 0x3b500, 8) | 0x68dabc | PTRSUB@0x68dac4, PTRSUB@0x68dac4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x68dc9c | PTRSUB@0x68dca8, PTRSUB@0x68dcb8, PTRSUB@0x68dcc8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x68dd18 | PTRSUB@0x68dd1c, PTRSUB@0x68dd24, PTRSUB@0x68dd30 |
| uVar5 | (unique, 0x1000017c, 4) | 0x68da04 | INT_ADD@0x68da08 |
| uVar5 | (unique, 0x1000018c, 4) | 0x68da88 | INT_ADD@0x68da8c |
| pCVar12 | (unique, 0x10000b6b, 8) | 0x68da70 | INT_NOTEQUAL@0x68da70, PTRSUB@0x68de60, CALL@0x68de70 |
| pCVar14 | (register, 0x4040, 8) | 0x68dc40 | INT_EQUAL@0x68dc44 |
| pCVar14 | (register, 0x4040, 8) | 0x68d954 | INT_NOTEQUAL@0x68d954 |
| pEnt | (unique, 0x3b500, 8) | 0x68dc34 | INT_EQUAL@0x68dc3c, MULTIEQUAL@0x68d954, MULTIEQUAL@0x68dc40 |
| pEnt | (register, 0x4040, 8) | 0x68dc2c | PTRADD@0x68dc2c, MULTIEQUAL@0x68dc34 |
| pEnt | (register, 0x40b0, 8) | 0x68dc40 | INT_NOTEQUAL@0x68dc40, PTRSUB@0x68dc80, PTRSUB@0x68dc88, PTRSUB@0x68dd04, PTRSUB@0x68dd... |
| pEnt | (register, 0x40b0, 8) | 0x68d954 | MULTIEQUAL@0x68dc40 |
| fVar17 | (register, 0x5100, 4) | 0x68dd6c | FLOAT_SUB@0x68dda4 |
| this_03 | (unique, 0x10000b63, 8) | 0x68da70 | COPY@0x68def8 |
| this_03 | (register, 0x40a8, 8) | 0x68de58 | MULTIEQUAL@0x68da70 |

### SSA Def-Use Graph

Nodes: 168 | Edges: 502

## Decompiler AST

Nodes: 1842 | Edges: 1841

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68d894 | — |
| block_1 | BlockNode | B1 | 0x68d8c0 | — |
| block_2 | BlockNode | B2 | 0x68d8d0 | — |
| block_3 | BlockNode | B3 | 0x68d8e0 | — |
| block_4 | BlockNode | B4 | 0x68d8e8 | — |
| block_5 | BlockNode | B5 | 0x68d8f0 | — |
| block_6 | BlockNode | B6 | 0x68d900 | — |
| block_7 | BlockNode | B7 | 0x68d90c | — |
| block_8 | BlockNode | B8 | 0x68d918 | — |
| block_9 | BlockNode | B9 | 0x68d920 | — |
| block_10 | BlockNode | B10 | 0x68d930 | — |
| block_11 | BlockNode | B11 | 0x68d93c | — |
| block_12 | BlockNode | B12 | 0x68d948 | — |
| block_13 | BlockNode | B13 | 0x68dc2c | — |
| block_14 | BlockNode | B14 | 0x68dc34 | — |
| block_15 | BlockNode | B15 | 0x68dc34 | — |
| block_16 | BlockNode | B16 | 0x68d954 | — |
| block_17 | BlockNode | B17 | 0x68d958 | — |
| block_18 | BlockNode | B18 | 0x68dc40 | — |
| block_19 | BlockNode | B19 | 0x68dc44 | — |
| block_20 | BlockNode | B20 | 0x68dc48 | — |
| block_21 | BlockNode | B21 | 0x68dc60 | — |
| block_22 | BlockNode | B22 | 0x68dc80 | — |
| block_23 | BlockNode | B23 | 0x68dc9c | — |
| block_24 | BlockNode | B24 | 0x68dc9c | — |
| block_25 | BlockNode | B25 | 0x68dca4 | — |
| block_26 | BlockNode | B26 | 0x68dca4 | — |
| block_27 | BlockNode | B27 | 0x68dd18 | — |
| block_28 | BlockNode | B28 | 0x68dd18 | — |
| block_29 | BlockNode | B29 | 0x68dd54 | — |
| block_30 | BlockNode | B30 | 0x68dd6c | — |
| block_31 | BlockNode | B31 | 0x68dd7c | — |
| block_32 | BlockNode | B32 | 0x68dd7c | — |
| block_33 | BlockNode | B33 | 0x68d960 | — |
| block_34 | BlockNode | B34 | 0x68d978 | — |
| block_35 | BlockNode | B35 | 0x68d990 | — |
| block_36 | BlockNode | B36 | 0x68d998 | — |
| block_37 | BlockNode | B37 | 0x68d9a0 | — |
| block_38 | BlockNode | B38 | 0x68d9f4 | — |
| block_39 | BlockNode | B39 | 0x68d9a8 | — |
| block_40 | BlockNode | B40 | 0x68da04 | — |
| block_41 | BlockNode | B41 | 0x68da40 | — |
| block_42 | BlockNode | B42 | 0x68da60 | — |
| block_43 | BlockNode | B43 | 0x68da68 | — |
| block_44 | BlockNode | B44 | 0x68dbec | — |
| block_45 | BlockNode | B45 | 0x68da14 | — |
| block_46 | BlockNode | B46 | 0x68da1c | — |
| block_47 | BlockNode | B47 | 0x68da78 | — |
| block_48 | BlockNode | B48 | 0x68da24 | — |
| block_49 | BlockNode | B49 | 0x68da88 | — |
| block_50 | BlockNode | B50 | 0x68da98 | — |
| block_51 | BlockNode | B51 | 0x68dabc | — |
| block_52 | BlockNode | B52 | 0x68dabc | — |
| block_53 | BlockNode | B53 | 0x68db74 | — |
| block_54 | BlockNode | B54 | 0x68db80 | — |
| block_55 | BlockNode | B55 | 0x68db8c | — |
| block_56 | BlockNode | B56 | 0x68de34 | — |
| block_57 | BlockNode | B57 | 0x68dba0 | — |
| block_58 | BlockNode | B58 | 0x68dbbc | — |
| block_59 | BlockNode | B59 | 0x68daf0 | — |
| block_60 | BlockNode | B60 | 0x68dafc | — |
| block_61 | BlockNode | B61 | 0x68dc0c | — |
| block_62 | BlockNode | B62 | 0x68db10 | — |
| block_63 | BlockNode | B63 | 0x68db30 | — |
| block_64 | BlockNode | B64 | 0x68de54 | — |
| block_65 | BlockNode | B65 | 0x68d9c4 | — |
| block_66 | BlockNode | B66 | 0x68d9e4 | — |
| block_67 | BlockNode | B67 | 0x68d9e4 | — |
| block_68 | BlockNode | B68 | 0x68de58 | — |
| block_69 | BlockNode | B69 | 0x68da70 | — |
| block_70 | BlockNode | B70 | 0x68de60 | — |
| block_71 | BlockNode | B71 | 0x68de70 | — |
| block_72 | BlockNode | B72 | 0x68de78 | — |
| block_73 | BlockNode | B73 | 0x68deac | — |
| block_74 | BlockNode | B74 | 0x68debc | — |
| block_75 | BlockNode | B75 | 0x68ded8 | — |
| block_76 | BlockNode | B76 | 0x68def8 | — |
| stmt_0 | StmtNode | assignment | 0x68d894 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x68d8b4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000d48, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x68d8b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000d50, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68d8b4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x68d8b4 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68d8b4 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000271, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x68d8b4 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (unique, 0x10000d48, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x68d8b4 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (unique, 0x10000d50, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x68d8bc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x68d8bc | 9 |
| expr_19 | ExprNode | None (ram, 0x68d960, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x68d8c0 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x68d8c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000289, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x68d8c0 | 12 |
| expr_25 | ExprNode | (unique, 0x100008bb, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x68d8c0 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008bb, 8), (const, 0x5a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x68d8c4 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000d58, 1), (const, 0x7, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x68d8c4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000d58, 1) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x68d8c8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x68d8cc | 17 |
| expr_35 | ExprNode | None (ram, 0x68d960, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x68d8d8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4008, 8), (unique, 0x4... | — | — |
| stmt_38 | StmtNode | assignment | 0x68d8d8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff20, 12) (stack, 0xffffffffffffff20, 12), (const, 0x3e... | — | — |
| stmt_40 | StmtNode | assignment | 0x68d8d8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x68d8d8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x68d8d8 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x68d8d8 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x68d8dc | 24 |
| expr_49 | ExprNode | None (ram, 0x68d960, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | load | 0x68d8e0 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x68d8e0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000299, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x68d8e0 | 27 |
| expr_55 | ExprNode | (unique, 0x100008cb, 8) (unique, 0x10000299, 8), (const, 0x64, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x68d8e0 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008cb, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x68d8e4 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001fb, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x68d8e4 | 30 |
| expr_61 | ExprNode | None (ram, 0x68d948, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x68d8e4 | 31 |
| expr_63 | ExprNode | (unique, 0x100001fb, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | load | 0x68d8e8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x68d8e8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x6d8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x68d8ec | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x68d8ec | 35 |
| expr_71 | ExprNode | None (ram, 0x68d918, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x68d8f0 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x68d8f0 | 37 |
| expr_75 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x68d8f0 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b1, 8), (const, 0x5a, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x68d8f4 | 39 |
| expr_79 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000d59, 1), (const, 0x7, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x68d8f4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000d59, 1) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x68d8f8 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x68d8fc | 42 |
| expr_85 | ExprNode | None (ram, 0x68d918, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x68d900 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x68d900 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x68d904 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x68d908 | 46 |
| expr_93 | ExprNode | None (ram, 0x68dc2c, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x68d90c | 47 |
| expr_95 | ExprNode | (unique, 0x10000d5a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x68d90c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6f8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x68d90c | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (unique, 0x10000d5a, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x68d910 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x68d914 | 51 |
| expr_103 | ExprNode | None (ram, 0x68dc2c, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x68d918 | 52 |
| expr_105 | ExprNode | (unique, 0x10000d62, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x68d918 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x6f8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x68d918 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x10000d62, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x68d91c | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x68d91c | 56 |
| expr_113 | ExprNode | None (ram, 0x68d948, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | load | 0x68d920 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x68d920 | 58 |
| expr_117 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x68d920 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d9, 8), (const, 0x5a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x68d924 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000d6a, 1), (const, 0x7, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x68d924 | 61 |
| expr_123 | ExprNode | (unique, 0x10000d6a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x68d928 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x68d92c | 63 |
| expr_127 | ExprNode | None (ram, 0x68d948, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x68d930 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x68d930 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x68d934 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x68d938 | 67 |
| expr_135 | ExprNode | None (ram, 0x68dc2c, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x68d93c | 68 |
| expr_137 | ExprNode | (unique, 0x10000d6b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x68d93c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6f8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x68d93c | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (unique, 0x10000d6b, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x68d940 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x68d944 | 72 |
| expr_145 | ExprNode | None (ram, 0x68dc2c, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x68d948 | 73 |
| expr_147 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x68d94c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x68d94c | 75 |
| expr_151 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x68d94c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f9, 8), (const, 0x150, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x68d954 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x68d954 | 78 |
| expr_157 | ExprNode | None (ram, 0x68dc40, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x68d954 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x68d954 | 80 |
| expr_161 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x68d954 | 81 |
| expr_163 | ExprNode | (unique, 0x10000251, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | call | 0x68d95c | 82 |
| expr_165 | ExprNode | None (ram, 0x328c00, 8), (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x68d95c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xaf, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x68d95c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x68d95c | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaf, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x68d95c | 86 |
| expr_173 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xaf, 4) | — | — |
| stmt_174 | StmtNode | load | 0x68d960 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x68d960 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x68d960 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x68d960 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_182 | StmtNode | assignment | 0x68d960 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_184 | StmtNode | assignment | 0x68d960 | 92 |
| expr_185 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x68d960 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000309, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | load | 0x68d964 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000319, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x68d964 | 95 |
| expr_191 | ExprNode | (unique, 0x10000319, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x68d968 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x68d968 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x68d96c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x68d96c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xb8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x68d96c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x68d96c | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x68d96c | 102 |
| expr_205 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xb8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x68d970 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38a, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x68d974 | 104 |
| expr_209 | ExprNode | None (ram, 0x68d990, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | load | 0x68d978 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x68d978 | 106 |
| expr_213 | ExprNode | (unique, 0x10000321, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x68d978 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000321, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | load | 0x68d97c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000331, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x68d97c | 109 |
| expr_219 | ExprNode | (unique, 0x10000331, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x68d980 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x68d980 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x68d984 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x68d984 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x68d984 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x68d984 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x68d984 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xcc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x68d988 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x68d98c | 118 |
| expr_237 | ExprNode | None (ram, 0x68de58, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | load | 0x68d990 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x68d990 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x68d990 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x68d990 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x68d990 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x68d990 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x68d990 | 125 |
| expr_251 | ExprNode | (unique, 0x10000ca8, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x68d994 | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x68d994 | 127 |
| expr_255 | ExprNode | None (ram, 0x68d9c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | load | 0x68d998 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x68d998 | 129 |
| expr_259 | ExprNode | (unique, 0x10000341, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x68d998 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000341, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x68d99c | 131 |
| expr_263 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x68d99c | 132 |
| expr_265 | ExprNode | None (ram, 0x68da14, 1), (unique, 0x31500, 1) | — | — |
| stmt_266 | StmtNode | load | 0x68d9a0 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x68d9a0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000351, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x68d9a0 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000351, 8), (const, 0x9, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x68d9a4 | 136 |
| expr_273 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x68d9a4 | 137 |
| expr_275 | ExprNode | None (ram, 0x68d9f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_276 | StmtNode | store | 0x68d9b4 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x68d9b4 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x68d9b4 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xf0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x68d9b4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000361, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x68d9b4 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000361, 8), (const, 0x9, 8) | — | — |
| stmt_286 | StmtNode | store | 0x68d9bc | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x10000ca8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x68d9bc | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x68d9bc | 145 |
| expr_291 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xf3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x68d9bc | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x68d9bc | 147 |
| expr_295 | ExprNode | (unique, 0x10000379, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x68d9c0 | 148 |
| expr_297 | ExprNode | None (ram, 0x68da04, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x68d9c0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000d10, 4) (unique, 0x10000ca8, 4) | — | — |
| stmt_300 | StmtNode | load | 0x68d9c4 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x68d9c4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000381, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x68d9c4 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000381, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | load | 0x68d9d4 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000391, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x68d9d4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000391, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | load | 0x68d9d8 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x68d9d8 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | call | 0x68d9dc | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_316 | StmtNode | assignment | 0x68d9dc | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x68d9dc | 159 |
| expr_319 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x3a7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x68d9e0 | 160 |
| expr_321 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x68d9e0 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x68d9e4 | 162 |
| expr_325 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x68d9e4 | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x68d9e4 | 164 |
| expr_329 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d00, 8), (unique, 0x10000d08, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x68d9e4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000d00, 8) (unique, 0x3b500, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x68d9e4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000d08, 8) (unique, 0x48400, 8) | — | — |
| stmt_334 | StmtNode | load | 0x68d9e8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000e6f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x68d9e8 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x68d9e8 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (unique, 0x10000e6f, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x68d9ec | 170 |
| expr_341 | ExprNode | (unique, 0x10000d40, 8) (unique, 0x3b500, 8) | — | — |
| stmt_342 | StmtNode | load | 0x68d9f8 | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003a9, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x68d9f8 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x68d9f8 | 173 |
| expr_347 | ExprNode | (unique, 0x100003a9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | load | 0x68da04 | 174 |
| expr_349 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x68da04 | 175 |
| expr_351 | ExprNode | (unique, 0x1000017c, 4) (unique, 0x10000d10, 4), (unique, 0x48f00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x68da04 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x68da04 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x68da04 | 178 |
| expr_357 | ExprNode | (unique, 0x100003b1, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x68da04 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b1, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x68da08 | 180 |
| expr_361 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x1000017c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x68da10 | 181 |
| expr_363 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (unique, 0x10000ca8, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x68da10 | 182 |
| expr_365 | ExprNode | None (ram, 0x68da40, 1), (unique, 0x2000, 1) | — | — |
| stmt_366 | StmtNode | load | 0x68da14 | 183 |
| expr_367 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x68da14 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x68da14 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x68da14 | 186 |
| expr_373 | ExprNode | (unique, 0x100003c1, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x68da14 | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c1, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x68da14 | 188 |
| expr_377 | ExprNode | (unique, 0x10000cac, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x68da18 | 189 |
| expr_379 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x68da18 | 190 |
| expr_381 | ExprNode | None (ram, 0x68de58, 1), (unique, 0x31500, 1) | — | — |
| stmt_382 | StmtNode | load | 0x68da1c | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x68da1c | 192 |
| expr_385 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x68da1c | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d1, 8), (const, 0x9, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x68da20 | 194 |
| expr_389 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x68da20 | 195 |
| expr_391 | ExprNode | None (ram, 0x68da78, 1), (unique, 0x31500, 1) | — | — |
| stmt_392 | StmtNode | store | 0x68da30 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x68da30 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x68da30 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x11e, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x68da30 | 199 |
| expr_399 | ExprNode | (unique, 0x100003e1, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x68da30 | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e1, 8), (const, 0x9, 8) | — | — |
| stmt_402 | StmtNode | store | 0x68da38 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f9, 8), (unique, 0x10000cac, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x68da38 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x121, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x68da38 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x121, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x68da38 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x68da38 | 205 |
| expr_411 | ExprNode | (unique, 0x100003f9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x68da3c | 206 |
| expr_413 | ExprNode | None (ram, 0x68da88, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x68da3c | 207 |
| expr_415 | ExprNode | (unique, 0x10000d14, 4) (unique, 0x10000cac, 4) | — | — |
| stmt_416 | StmtNode | load | 0x68da40 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x68da40 | 209 |
| expr_419 | ExprNode | (unique, 0x10000401, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x68da40 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000401, 8), (const, 0x10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68d894 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 1 | 0x68d8b4 | (unique, 0x10000d48, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000d48, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x68d8b4 | (unique, 0x10000d50, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000d50, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x68d8b4 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x68d8b4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x68d8b4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000271, 8), (const, 0x10, 8) | inferred |
| 6 | 0x68d8b4 | (unique, 0x48400, 8) = cast((unique, 0x10000d48, 8)) | (unique, 0x48400, 8) | (unique, 0x10000d48, 8) | inferred |
| 7 | 0x68d8b4 | (unique, 0x48700, 8) = cast((unique, 0x10000d50, 8)) | (unique, 0x48700, 8) | (unique, 0x10000d50, 8) | inferred |
| 8 | 0x68d8bc | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 9 | 0x68d8bc | if ((unique, 0x31600, 1)) goto (ram, 0x68d960, 1) |  | (ram, 0x68d960, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x68d8c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x68d8c0 | (unique, 0x10000289, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 12 | 0x68d8c0 | (unique, 0x100008bb, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x100008bb, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 13 | 0x68d8c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008bb, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008bb, 8), (const, 0x5a, 8) | inferred |
| 14 | 0x68d8c4 | (unique, 0x24300, 1) = int_and((unique, 0x10000d58, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000d58, 1), (const, 0x7, 1) | inferred |
| 15 | 0x68d8c4 | (unique, 0x10000d58, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000d58, 1) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x68d8c8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 17 | 0x68d8cc | if ((register, 0x108, 1)) goto (ram, 0x68d960, 1) |  | (ram, 0x68d960, 1), (register, 0x108, 1) | inferred |
| 18 | 0x68d8d8 | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4008, 8), (unique, 0x48700, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4008, 8), (unique, 0x48700, 8) | inferred |
| 19 | 0x68d8d8 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x3e, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x3e, 4) | inferred |
| 20 | 0x68d8d8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x3e, 4) | inferred |
| 21 | 0x68d8d8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4) | inferred |
| 22 | 0x68d8d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 23 | 0x68d8d8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3e, 4) | inferred |
| 24 | 0x68d8dc | if ((register, 0x4000, 1)) goto (ram, 0x68d960, 1) |  | (ram, 0x68d960, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x68d8e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x68d8e0 | (unique, 0x10000299, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 27 | 0x68d8e0 | (unique, 0x100008cb, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x64, 8)) | (unique, 0x100008cb, 8) | (unique, 0x10000299, 8), (const, 0x64, 8) | inferred |
| 28 | 0x68d8e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008cb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008cb, 8), (const, 0x1, 8) | inferred |
| 29 | 0x68d8e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001fb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001fb, 1), (const, 0x0, 1) | inferred |
| 30 | 0x68d8e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x68d948, 1) |  | (ram, 0x68d948, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x68d8e4 | (unique, 0x100001fb, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001fb, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 32 | 0x68d8e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x68d8e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x6d8, 8) | inferred |
| 34 | 0x68d8ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x68d8ec | if ((unique, 0x31600, 1)) goto (ram, 0x68d918, 1) |  | (ram, 0x68d918, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x68d8f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x68d8f0 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x68d8f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b1, 8), (const, 0x5a, 8) | inferred |
| 39 | 0x68d8f4 | (unique, 0x24300, 1) = int_and((unique, 0x10000d59, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000d59, 1), (const, 0x7, 1) | inferred |
| 40 | 0x68d8f4 | (unique, 0x10000d59, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000d59, 1) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x68d8f8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 42 | 0x68d8fc | if ((register, 0x108, 1)) goto (ram, 0x68d918, 1) |  | (ram, 0x68d918, 1), (register, 0x108, 1) | inferred |
| 43 | 0x68d900 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x68d900 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 45 | 0x68d904 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 46 | 0x68d908 | if ((register, 0x108, 1)) goto (ram, 0x68dc2c, 1) |  | (ram, 0x68dc2c, 1), (register, 0x108, 1) | inferred |
| 47 | 0x68d90c | (unique, 0x10000d5a, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000d5a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x68d90c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6f8, 8) | inferred |
| 49 | 0x68d90c | (register, 0x4048, 8) = cast((unique, 0x10000d5a, 8)) | (register, 0x4048, 8) | (unique, 0x10000d5a, 8) | inferred |
| 50 | 0x68d910 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 51 | 0x68d914 | if ((register, 0x108, 1)) goto (ram, 0x68dc2c, 1) |  | (ram, 0x68dc2c, 1), (register, 0x108, 1) | inferred |
| 52 | 0x68d918 | (unique, 0x10000d62, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000d62, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x68d918 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x6f8, 8) | inferred |
| 54 | 0x68d918 | (register, 0x4040, 8) = cast((unique, 0x10000d62, 8)) | (register, 0x4040, 8) | (unique, 0x10000d62, 8) | inferred |
| 55 | 0x68d91c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x68d91c | if ((unique, 0x31600, 1)) goto (ram, 0x68d948, 1) |  | (ram, 0x68d948, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x68d920 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x68d920 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x68d920 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d9, 8), (const, 0x5a, 8) | inferred |
| 60 | 0x68d924 | (unique, 0x24300, 1) = int_and((unique, 0x10000d6a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000d6a, 1), (const, 0x7, 1) | inferred |
| 61 | 0x68d924 | (unique, 0x10000d6a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000d6a, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x68d928 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 63 | 0x68d92c | if ((register, 0x108, 1)) goto (ram, 0x68d948, 1) |  | (ram, 0x68d948, 1), (register, 0x108, 1) | inferred |
| 64 | 0x68d930 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x68d930 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 66 | 0x68d934 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 67 | 0x68d938 | if ((register, 0x108, 1)) goto (ram, 0x68dc2c, 1) |  | (ram, 0x68dc2c, 1), (register, 0x108, 1) | inferred |
| 68 | 0x68d93c | (unique, 0x10000d6b, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000d6b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x68d93c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6f8, 8) | inferred |
| 70 | 0x68d93c | (register, 0x4048, 8) = cast((unique, 0x10000d6b, 8)) | (register, 0x4048, 8) | (unique, 0x10000d6b, 8) | inferred |
| 71 | 0x68d940 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 72 | 0x68d944 | if ((register, 0x108, 1)) goto (ram, 0x68dc2c, 1) |  | (ram, 0x68dc2c, 1), (register, 0x108, 1) | inferred |
| 73 | 0x68d948 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x68d94c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x68d94c | (unique, 0x100002f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x68d94c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f9, 8), (const, 0x150, 8) | inferred |
| 77 | 0x68d954 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x68d954 | if ((unique, 0x31600, 1)) goto (ram, 0x68dc40, 1) |  | (ram, 0x68dc40, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x68d954 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 80 | 0x68d954 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x3b500, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x3b500, 8) | inferred |
| 81 | 0x68d954 | (unique, 0x10000251, 8) = copy((const, 0x0, 8)) | (unique, 0x10000251, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x68d95c | (ram, 0x328c00, 8)((register, 0x4008, 8)) |  | (ram, 0x328c00, 8), (register, 0x4008, 8) | inferred |
| 83 | 0x68d95c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xaf, 4) | inferred |
| 84 | 0x68d95c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4) | inferred |
| 85 | 0x68d95c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 86 | 0x68d95c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xaf, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xaf, 4) | inferred |
| 87 | 0x68d960 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x68d960 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 89 | 0x68d960 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 90 | 0x68d960 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 91 | 0x68d960 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 92 | 0x68d960 | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x68d960 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000309, 8), (const, 0x10, 8) | inferred |
| 94 | 0x68d964 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000319, 8) | exact |
| 95 | 0x68d964 | (unique, 0x10000319, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x68d968 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x68d968 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 98 | 0x68d96c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 99 | 0x68d96c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb8, 4) | inferred |
| 100 | 0x68d96c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4) | inferred |
| 101 | 0x68d96c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 102 | 0x68d96c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xb8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xb8, 4) | inferred |
| 103 | 0x68d970 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38a, 4) | inferred |
| 104 | 0x68d974 | if ((register, 0x108, 1)) goto (ram, 0x68d990, 1) |  | (ram, 0x68d990, 1), (register, 0x108, 1) | inferred |
| 105 | 0x68d978 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x68d978 | (unique, 0x10000321, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x68d978 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000321, 8), (const, 0x10, 8) | inferred |
| 108 | 0x68d97c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 109 | 0x68d97c | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x68d980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x68d980 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 112 | 0x68d984 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 113 | 0x68d984 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4) | inferred |
| 114 | 0x68d984 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4) | inferred |
| 115 | 0x68d984 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 116 | 0x68d984 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xcc, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xcc, 4) | inferred |
| 117 | 0x68d988 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 118 | 0x68d98c | if ((register, 0x108, 1)) goto (ram, 0x68de58, 1) |  | (ram, 0x68de58, 1), (register, 0x108, 1) | inferred |
| 119 | 0x68d990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x68d990 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 121 | 0x68d990 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 122 | 0x68d990 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 123 | 0x68d990 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 124 | 0x68d990 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 125 | 0x68d990 | (unique, 0x10000ca8, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000ca8, 4) | (ram, 0xcdc558, 4) | inferred |
| 126 | 0x68d994 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 127 | 0x68d994 | if ((unique, 0x31600, 1)) goto (ram, 0x68d9c4, 1) |  | (ram, 0x68d9c4, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x68d998 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x68d998 | (unique, 0x10000341, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000341, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 130 | 0x68d998 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000341, 8), (const, 0x8, 8) | inferred |
| 131 | 0x68d99c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 132 | 0x68d99c | if ((unique, 0x31500, 1)) goto (ram, 0x68da14, 1) |  | (ram, 0x68da14, 1), (unique, 0x31500, 1) | inferred |
| 133 | 0x68d9a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x68d9a0 | (unique, 0x10000351, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000351, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 135 | 0x68d9a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000351, 8), (const, 0x9, 8) | inferred |
| 136 | 0x68d9a4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 137 | 0x68d9a4 | if ((unique, 0x31500, 1)) goto (ram, 0x68d9f4, 1) |  | (ram, 0x68d9f4, 1), (unique, 0x31500, 1) | inferred |
| 138 | 0x68d9b4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 139 | 0x68d9b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 140 | 0x68d9b4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf0, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf0, 4) | inferred |
| 141 | 0x68d9b4 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 142 | 0x68d9b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000361, 8), (const, 0x9, 8) | inferred |
| 143 | 0x68d9bc | *((unique, 0x10000379, 8)) = (unique, 0x10000ca8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x10000ca8, 4) | exact |
| 144 | 0x68d9bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 145 | 0x68d9bc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf3, 4) | inferred |
| 146 | 0x68d9bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 147 | 0x68d9bc | (unique, 0x10000379, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x68d9c0 | branch((ram, 0x68da04, 1)) |  | (ram, 0x68da04, 1) | inferred |
| 149 | 0x68d9c0 | (unique, 0x10000d10, 4) = copy((unique, 0x10000ca8, 4)) | (unique, 0x10000d10, 4) | (unique, 0x10000ca8, 4) | inferred |
| 150 | 0x68d9c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x68d9c4 | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x68d9c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000381, 8), (const, 0x10, 8) | inferred |
| 153 | 0x68d9d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000391, 8) | exact |
| 154 | 0x68d9d4 | (unique, 0x10000391, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x68d9d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x68d9d8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 157 | 0x68d9dc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 158 | 0x68d9dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a7, 4) | inferred |
| 159 | 0x68d9dc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3a7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3a7, 4) | inferred |
| 160 | 0x68d9e0 | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 161 | 0x68d9e0 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 162 | 0x68d9e4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 163 | 0x68d9e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 164 | 0x68d9e4 | (unique, 0x3b500, 8) = phi((unique, 0x10000d00, 8), (unique, 0x10000d08, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d00, 8), (unique, 0x10000d08, 8) | inferred |
| 165 | 0x68d9e4 | (unique, 0x10000d00, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000d00, 8) | (unique, 0x3b500, 8) | inferred |
| 166 | 0x68d9e4 | (unique, 0x10000d08, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000d08, 8) | (unique, 0x48400, 8) | inferred |
| 167 | 0x68d9e8 | (unique, 0x10000e6f, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e6f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x68d9e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 169 | 0x68d9e8 | (register, 0x4000, 8) = cast((unique, 0x10000e6f, 8)) | (register, 0x4000, 8) | (unique, 0x10000e6f, 8) | inferred |
| 170 | 0x68d9ec | (unique, 0x10000d40, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000d40, 8) | (unique, 0x3b500, 8) | inferred |
| 171 | 0x68d9f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003a9, 8) | exact |
| 172 | 0x68d9f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 173 | 0x68d9f8 | (unique, 0x100003a9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x68da04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x68da04 | (unique, 0x1000017c, 4) = phi((unique, 0x10000d10, 4), (unique, 0x48f00, 4)) | (unique, 0x1000017c, 4) | (unique, 0x10000d10, 4), (unique, 0x48f00, 4) | inferred |
| 176 | 0x68da04 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 177 | 0x68da04 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 178 | 0x68da04 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100003b1, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 179 | 0x68da04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b1, 8), (const, 0x4, 8) | inferred |
| 180 | 0x68da08 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000017c, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000017c, 4) | exact |
| 181 | 0x68da10 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000ca8, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x10000ca8, 4) | inferred |
| 182 | 0x68da10 | if ((unique, 0x2000, 1)) goto (ram, 0x68da40, 1) |  | (ram, 0x68da40, 1), (unique, 0x2000, 1) | inferred |
| 183 | 0x68da14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x68da14 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 185 | 0x68da14 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 186 | 0x68da14 | (unique, 0x100003c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100003c1, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 187 | 0x68da14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c1, 8), (const, 0x8, 8) | inferred |
| 188 | 0x68da14 | (unique, 0x10000cac, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000cac, 4) | (ram, 0xcdc558, 4) | inferred |
| 189 | 0x68da18 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 190 | 0x68da18 | if ((unique, 0x31500, 1)) goto (ram, 0x68de58, 1) |  | (ram, 0x68de58, 1), (unique, 0x31500, 1) | inferred |
| 191 | 0x68da1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x68da1c | (unique, 0x100003d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100003d1, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 193 | 0x68da1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d1, 8), (const, 0x9, 8) | inferred |
| 194 | 0x68da20 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 195 | 0x68da20 | if ((unique, 0x31500, 1)) goto (ram, 0x68da78, 1) |  | (ram, 0x68da78, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x68da30 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 197 | 0x68da30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11e, 4) | inferred |
| 198 | 0x68da30 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x11e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x11e, 4) | inferred |
| 199 | 0x68da30 | (unique, 0x100003e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100003e1, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 200 | 0x68da30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e1, 8), (const, 0x9, 8) | inferred |
| 201 | 0x68da38 | *((unique, 0x100003f9, 8)) = (unique, 0x10000cac, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f9, 8), (unique, 0x10000cac, 4) | exact |
| 202 | 0x68da38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x121, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x121, 4) | inferred |
| 203 | 0x68da38 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x121, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x121, 4) | inferred |
| 204 | 0x68da38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 205 | 0x68da38 | (unique, 0x100003f9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x68da3c | branch((ram, 0x68da88, 1)) |  | (ram, 0x68da88, 1) | inferred |
| 207 | 0x68da3c | (unique, 0x10000d14, 4) = copy((unique, 0x10000cac, 4)) | (unique, 0x10000d14, 4) | (unique, 0x10000cac, 4) | inferred |
| 208 | 0x68da40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x68da40 | (unique, 0x10000401, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x68da40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000401, 8), (const, 0x10, 8) | inferred |
| 211 | 0x68da50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000411, 8) | exact |
| 212 | 0x68da50 | (unique, 0x10000411, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x68da54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x68da54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 215 | 0x68da58 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 216 | 0x68da58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x373, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x373, 4) | inferred |
| 217 | 0x68da58 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x373, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x373, 4) | inferred |
| 218 | 0x68da5c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 219 | 0x68da5c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 220 | 0x68da5c | if ((unique, 0x30c00, 1)) goto (ram, 0x68de58, 1) |  | (ram, 0x68de58, 1), (unique, 0x30c00, 1) | inferred |
| 221 | 0x68da60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 222 | 0x68da60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 223 | 0x68da64 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001fc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001fc, 1), (const, 0x0, 1) | inferred |
| 224 | 0x68da64 | if ((unique, 0x30c00, 1)) goto (ram, 0x68dbec, 1) |  | (ram, 0x68dbec, 1), (unique, 0x30c00, 1) | inferred |
| 225 | 0x68da64 | (unique, 0x100001fc, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001fc, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 226 | 0x68da68 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 227 | 0x68da6c | (unique, 0x10000dd7, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000dd7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x68da6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 229 | 0x68da6c | (register, 0x4000, 8) = cast((unique, 0x10000dd7, 8)) | (register, 0x4000, 8) | (unique, 0x10000dd7, 8) | inferred |
| 230 | 0x68da70 | (unique, 0x10000b73, 1) = int_notequal((unique, 0x10000b6b, 8), (const, 0x0, 8)) | (unique, 0x10000b73, 1) | (unique, 0x10000b6b, 8), (const, 0x0, 8) | inferred |
| 231 | 0x68da70 | if ((unique, 0x10000b73, 1)) goto (ram, 0x68de60, 1) |  | (ram, 0x68de60, 1), (unique, 0x10000b73, 1) | inferred |
| 232 | 0x68da70 | (unique, 0x10000b63, 8) = phi((unique, 0x10000d38, 8), (unique, 0x10000d40, 8), (register, 0x4000, 8), (register, 0x40a8, 8)) | (unique, 0x10000b63, 8) | (unique, 0x10000d38, 8), (unique, 0x10000d40, 8), (register, 0x4000... | inferred |
| 233 | 0x68da70 | (unique, 0x10000b6b, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000b6b, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 234 | 0x68da70 | (unique, 0x10000b74, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000b74, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 235 | 0x68da70 | (unique, 0x10000b78, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (unique, 0x10000b78, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 236 | 0x68da70 | (unique, 0x10000d38, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000d38, 8) | (register, 0x40a8, 8) | inferred |
| 237 | 0x68da7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000431, 8) | exact |
| 238 | 0x68da7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 239 | 0x68da7c | (unique, 0x10000431, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x68da88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x68da88 | (unique, 0x1000018c, 4) = phi((unique, 0x10000d14, 4), (unique, 0x48f00, 4)) | (unique, 0x1000018c, 4) | (unique, 0x10000d14, 4), (unique, 0x48f00, 4) | inferred |
| 242 | 0x68da88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 243 | 0x68da88 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 244 | 0x68da88 | (unique, 0x10000439, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000439, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 245 | 0x68da88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000439, 8), (const, 0x4, 8) | inferred |
| 246 | 0x68da8c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000018c, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000018c, 4) | exact |
| 247 | 0x68da94 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000cac, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000cac, 4) | inferred |
| 248 | 0x68da94 | if ((unique, 0x1d00, 1)) goto (ram, 0x68de58, 1) |  | (ram, 0x68de58, 1), (unique, 0x1d00, 1) | inferred |
| 249 | 0x68da98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x68da98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 251 | 0x68daa0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 252 | 0x68daa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 253 | 0x68daa0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x13f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x13f, 4) | inferred |
| 254 | 0x68daa0 | (unique, 0x10000451, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000451, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 255 | 0x68daa0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000451, 8), (const, 0x8, 8) | inferred |
| 256 | 0x68daa4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x68daa4 | (unique, 0x10000461, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x68daa4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000461, 8), (const, 0x10, 8) | inferred |
| 259 | 0x68daa8 | *((unique, 0x10000479, 8)) = (unique, 0x10000cac, 4) |  | (const, 0x1b1, 4), (unique, 0x10000479, 8), (unique, 0x10000cac, 4) | exact |
| 260 | 0x68daa8 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 261 | 0x68daa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 262 | 0x68daa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x147, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x147, 4) | inferred |
| 263 | 0x68daa8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x145, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x145, 4) | inferred |
| 264 | 0x68daa8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x147, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x147, 4) | inferred |
| 265 | 0x68daa8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 266 | 0x68daa8 | (unique, 0x10000479, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 267 | 0x68daa8 | (unique, 0x10000481, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000481, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 268 | 0x68daa8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000481, 8), (const, 0x4, 8) | inferred |
| 269 | 0x68daac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x68daac | (unique, 0x10000491, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 271 | 0x68daac | (unique, 0x1000098b, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x0, 8)) | (unique, 0x1000098b, 8) | (unique, 0x10000491, 8), (const, 0x0, 8) | inferred |
| 272 | 0x68daac | (unique, 0x10000b93, 8) = ptrsub((unique, 0x1000098b, 8), (const, 0x0, 8)) | (unique, 0x10000b93, 8) | (unique, 0x1000098b, 8), (const, 0x0, 8) | inferred |
| 273 | 0x68daac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b93, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b93, 8), (const, 0x18, 8) | inferred |
| 274 | 0x68dab0 | (unique, 0x100004a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 275 | 0x68dab0 | (unique, 0x1000099b, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x0, 8)) | (unique, 0x1000099b, 8) | (unique, 0x100004a1, 8), (const, 0x0, 8) | inferred |
| 276 | 0x68dab0 | (unique, 0x10000ba3, 8) = ptrsub((unique, 0x1000099b, 8), (const, 0x0, 8)) | (unique, 0x10000ba3, 8) | (unique, 0x1000099b, 8), (const, 0x0, 8) | inferred |
| 277 | 0x68dab0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000ba3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ba3, 8), (const, 0x8, 8) | inferred |
| 278 | 0x68dab4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 279 | 0x68dab8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 280 | 0x68dabc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 281 | 0x68dabc | (unique, 0x3b500, 8) = phi((unique, 0x10000cf0, 8), (unique, 0x10000cf8, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000cf0, 8), (unique, 0x10000cf8, 8) | inferred |
| 282 | 0x68dabc | (unique, 0x10000cf0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000cf0, 8) | (unique, 0x23700, 8) | inferred |
| 283 | 0x68dabc | (unique, 0x10000cf8, 8) = copy((unique, 0x10000de7, 8)) | (unique, 0x10000cf8, 8) | (unique, 0x10000de7, 8) | inferred |
| 284 | 0x68dabc | (unique, 0x10000de7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000de7, 8) | (unique, 0x23700, 8) | inferred |
| 285 | 0x68dac0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004b9, 8) | exact |
| 286 | 0x68dac0 | (unique, 0x100004b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x68dac4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000bb3, 8) | exact |
| 288 | 0x68dac4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 289 | 0x68dac4 | (unique, 0x100004c1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 290 | 0x68dac4 | (unique, 0x100004c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 291 | 0x68dac4 | (unique, 0x100009ab, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x0, 8)) | (unique, 0x100009ab, 8) | (unique, 0x100004c1, 8), (const, 0x0, 8) | inferred |
| 292 | 0x68dac4 | (unique, 0x100009b3, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 8)) | (unique, 0x100009b3, 8) | (unique, 0x100004c9, 8), (const, 0x0, 8) | inferred |
| 293 | 0x68dac4 | (unique, 0x10000bb3, 8) = ptrsub((unique, 0x100009ab, 8), (const, 0x0, 8)) | (unique, 0x10000bb3, 8) | (unique, 0x100009ab, 8), (const, 0x0, 8) | inferred |
| 294 | 0x68dac4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100009b3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100009b3, 8), (const, 0x4, 8) | inferred |
| 295 | 0x68dac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x68dac8 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 297 | 0x68dacc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 298 | 0x68dad0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 299 | 0x68dad4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 300 | 0x68dad8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 301 | 0x68dad8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 302 | 0x68dae0 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 303 | 0x68dae4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 304 | 0x68dae4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x194, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x194, 4) | inferred |
| 305 | 0x68dae4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x194, 4) | inferred |
| 306 | 0x68dae4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x194, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x194, 4) | inferred |
| 307 | 0x68dae4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x194, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x194, 4) | inferred |
| 308 | 0x68dae8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38a, 4) | inferred |
| 309 | 0x68daec | if ((register, 0x108, 1)) goto (ram, 0x68db74, 1) |  | (ram, 0x68db74, 1), (register, 0x108, 1) | inferred |
| 310 | 0x68daf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 311 | 0x68daf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 312 | 0x68daf4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 313 | 0x68daf8 | if ((register, 0x101, 1)) goto (ram, 0x68dc0c, 1) |  | (ram, 0x68dc0c, 1), (register, 0x101, 1) | inferred |
| 314 | 0x68db00 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 315 | 0x68db04 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 316 | 0x68db08 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 317 | 0x68db0c | if ((register, 0x100, 1)) goto (ram, 0x68dc0c, 1) |  | (ram, 0x68dc0c, 1), (register, 0x100, 1) | inferred |
| 318 | 0x68db10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x68db10 | (unique, 0x100004e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x68db10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e1, 8), (const, 0x10, 8) | inferred |
| 321 | 0x68db20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004f1, 8) | exact |
| 322 | 0x68db20 | (unique, 0x100004f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x68db24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x68db24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 325 | 0x68db28 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 326 | 0x68db28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dd, 4) | inferred |
| 327 | 0x68db28 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1dd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1dd, 4) | inferred |
| 328 | 0x68db2c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 329 | 0x68db2c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 330 | 0x68db2c | if ((unique, 0x30c00, 1)) goto (ram, 0x68de54, 1) |  | (ram, 0x68de54, 1), (unique, 0x30c00, 1) | inferred |
| 331 | 0x68db34 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 332 | 0x68db34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e7, 4) | inferred |
| 333 | 0x68db34 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1e7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1e7, 4) | inferred |
| 334 | 0x68db38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x68db38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 336 | 0x68db3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 337 | 0x68db3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 338 | 0x68db3c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 339 | 0x68db3c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 340 | 0x68db40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 341 | 0x68db50 | (ram, 0x319aa0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x10000e57, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 342 | 0x68db50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x204, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x204, 4) | inferred |
| 343 | 0x68db50 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x204, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x204, 4) | inferred |
| 344 | 0x68db50 | (unique, 0x10000e57, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e57, 8) | (unique, 0x23700, 8) | inferred |
| 345 | 0x68db54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 346 | 0x68db54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 347 | 0x68db58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 348 | 0x68db58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 349 | 0x68db60 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 350 | 0x68db64 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 351 | 0x68db68 | (unique, 0x5a100, 1) = int_or((unique, 0x24900, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24900, 1), (unique, 0x24300, 1) | inferred |
| 352 | 0x68db6c | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 353 | 0x68db6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x214, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x214, 4) | inferred |
| 354 | 0x68db6c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x214, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x214, 4) | inferred |
| 355 | 0x68db6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 356 | 0x68db74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x68db74 | (unique, 0x10000531, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 358 | 0x68db74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000531, 8), (const, 0x10, 8) | inferred |
| 359 | 0x68db78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000def, 8) | exact |
| 360 | 0x68db78 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 361 | 0x68db78 | (unique, 0x10000549, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 362 | 0x68db78 | (unique, 0x10000def, 8) = cast((unique, 0x10000549, 8)) | (unique, 0x10000def, 8) | (unique, 0x10000549, 8) | inferred |
| 363 | 0x68db7c | (unique, 0x30c00, 1) = int_equal((unique, 0x100001fe, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001fe, 1), (const, 0x0, 1) | inferred |
| 364 | 0x68db7c | if ((unique, 0x30c00, 1)) goto (ram, 0x68de54, 1) |  | (ram, 0x68de54, 1), (unique, 0x30c00, 1) | inferred |
| 365 | 0x68db7c | (unique, 0x100001fd, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100001fd, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 366 | 0x68db7c | (unique, 0x100001fe, 1) = int_and((unique, 0x100001fd, 1), (const, 0x1, 1)) | (unique, 0x100001fe, 1) | (unique, 0x100001fd, 1), (const, 0x1, 1) | inferred |
| 367 | 0x68db80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 368 | 0x68db80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 369 | 0x68db84 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 370 | 0x68db88 | if ((register, 0x101, 1)) goto (ram, 0x68de34, 1) |  | (ram, 0x68de34, 1), (register, 0x101, 1) | inferred |
| 371 | 0x68db90 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 372 | 0x68db94 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 373 | 0x68db9c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 374 | 0x68db9c | if ((unique, 0x2b00, 1)) goto (ram, 0x68de34, 1) |  | (ram, 0x68de34, 1), (unique, 0x2b00, 1) | inferred |
| 375 | 0x68dba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000559, 8) | exact |
| 376 | 0x68dba0 | (unique, 0x10000559, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 377 | 0x68dbb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x68dbb0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 379 | 0x68dbb4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 380 | 0x68dbb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x313, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x313, 4) | inferred |
| 381 | 0x68dbb4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x313, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x313, 4) | inferred |
| 382 | 0x68dbb8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 383 | 0x68dbb8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 384 | 0x68dbb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x68de54, 1) |  | (ram, 0x68de54, 1), (unique, 0x30c00, 1) | inferred |
| 385 | 0x68dbc0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 386 | 0x68dbc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31d, 4) | inferred |
| 387 | 0x68dbc0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x31d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x31d, 4) | inferred |
| 388 | 0x68dbc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 389 | 0x68dbc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 390 | 0x68dbc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 391 | 0x68dbc8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 392 | 0x68dbc8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 393 | 0x68dbc8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 394 | 0x68dbcc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 395 | 0x68dbcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 396 | 0x68dbd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 397 | 0x68dbe4 | (ram, 0x320910, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x10000e37, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (const, 0x0, 1), (const, 0xffffffff, 4), (const, 0x1, 1)) |  | (ram, 0x320910, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 398 | 0x68dbe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x340, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x340, 4) | inferred |
| 399 | 0x68dbe4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x340, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x340, 4) | inferred |
| 400 | 0x68dbe4 | (unique, 0x10000e37, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e37, 8) | (unique, 0x23700, 8) | inferred |
| 401 | 0x68dbf0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 402 | 0x68dbf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x389, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x389, 4) | inferred |
| 403 | 0x68dbf0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x389, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x389, 4) | inferred |
| 404 | 0x68dbfc | (ram, 0x325010, 8)((register, 0x4000, 8), (const, 0x3e8, 4)) |  | (ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x3e8, 4) | inferred |
| 405 | 0x68dbfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38d, 4) | inferred |
| 406 | 0x68dbfc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x38d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x38d, 4) | inferred |
| 407 | 0x68dc00 | (unique, 0x10000ddf, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ddf, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 408 | 0x68dc00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 409 | 0x68dc00 | (register, 0x4000, 8) = cast((unique, 0x10000ddf, 8)) | (register, 0x4000, 8) | (unique, 0x10000ddf, 8) | inferred |
| 410 | 0x68dc0c | (unique, 0x10000e47, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e47, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 411 | 0x68dc0c | (unique, 0x10000591, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 412 | 0x68dc0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000591, 8), (const, 0x10, 8) | inferred |
| 413 | 0x68dc0c | (register, 0x4000, 8) = cast((unique, 0x10000e47, 8)) | (register, 0x4000, 8) | (unique, 0x10000e47, 8) | inferred |
| 414 | 0x68dc10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 415 | 0x68dc10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 416 | 0x68dc10 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 417 | 0x68dc10 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 418 | 0x68dc14 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 419 | 0x68dc14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 420 | 0x68dc18 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 421 | 0x68dc24 | (ram, 0x329ac0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000e4f, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (const, 0x0, 1)) |  | (ram, 0x329ac0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 422 | 0x68dc24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2cc, 4) | inferred |
| 423 | 0x68dc24 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2cc, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2cc, 4) | inferred |
| 424 | 0x68dc24 | (unique, 0x10000e4f, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000e4f, 8) | (register, 0x4010, 8) | inferred |
| 425 | 0x68dc28 | branch((ram, 0x68de54, 1)) |  | (ram, 0x68de54, 1) | inferred |
| 426 | 0x68dc2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d73, 8) | exact |
| 427 | 0x68dc2c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 428 | 0x68dc2c | (unique, 0x100005c1, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x100005c1, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 429 | 0x68dc2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c1, 8), (const, 0xd4, 8) | inferred |
| 430 | 0x68dc2c | (unique, 0x10000d73, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000d73, 8) | (unique, 0xc000, 8) | inferred |
| 431 | 0x68dc30 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 432 | 0x68dc34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 433 | 0x68dc34 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 434 | 0x68dc34 | (unique, 0x3b500, 8) = phi((register, 0x4040, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 435 | 0x68dc38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 436 | 0x68dc38 | (unique, 0x100005d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 437 | 0x68dc38 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d1, 8), (const, 0x150, 8) | inferred |
| 438 | 0x68dc3c | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 439 | 0x68dc3c | if ((unique, 0x31600, 1)) goto (ram, 0x68d954, 1) |  | (ram, 0x68d954, 1), (unique, 0x31600, 1) | inferred |
| 440 | 0x68dc40 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 441 | 0x68dc40 | if ((unique, 0x31600, 1)) goto (ram, 0x68d960, 1) |  | (ram, 0x68d960, 1), (unique, 0x31600, 1) | inferred |
| 442 | 0x68dc40 | (register, 0x4040, 8) = phi((unique, 0x10000251, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000251, 8), (register, 0x4040, 8) | inferred |
| 443 | 0x68dc40 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x3b500, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x3b500, 8) | inferred |
| 444 | 0x68dc44 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 445 | 0x68dc44 | if ((unique, 0x31400, 1)) goto (ram, 0x68d960, 1) |  | (ram, 0x68d960, 1), (unique, 0x31400, 1) | inferred |
| 446 | 0x68dc48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 447 | 0x68dc48 | (unique, 0x100005e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 448 | 0x68dc48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e1, 8), (const, 0x10, 8) | inferred |
| 449 | 0x68dc4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005f1, 8) | exact |
| 450 | 0x68dc4c | (unique, 0x100005f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 451 | 0x68dc50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 452 | 0x68dc50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 453 | 0x68dc54 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 454 | 0x68dc54 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x3c6, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x3c6, 4) | inferred |
| 455 | 0x68dc54 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x3c6, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x3c6, 4) | inferred |
| 456 | 0x68dc54 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3c6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3c6, 4) | inferred |
| 457 | 0x68dc54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c6, 4) | inferred |
| 458 | 0x68dc54 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3c6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3c6, 4) | inferred |
| 459 | 0x68dc58 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 460 | 0x68dc5c | if ((register, 0x108, 1)) goto (ram, 0x68d960, 1) |  | (ram, 0x68d960, 1), (register, 0x108, 1) | inferred |
| 461 | 0x68dc60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 462 | 0x68dc60 | (unique, 0x100005f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x68dc60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f9, 8), (const, 0x10, 8) | inferred |
| 464 | 0x68dc70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000609, 8) | exact |
| 465 | 0x68dc70 | (unique, 0x10000609, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 466 | 0x68dc74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 467 | 0x68dc74 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 468 | 0x68dc78 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 469 | 0x68dc78 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x3dd, 4) | inferred |
| 470 | 0x68dc78 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x3dd, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x3dd, 4) | inferred |
| 471 | 0x68dc78 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3dd, 4) | inferred |
| 472 | 0x68dc78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3dd, 4) | inferred |
| 473 | 0x68dc78 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3dd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3dd, 4) | inferred |
| 474 | 0x68dc7c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 475 | 0x68dc7c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 476 | 0x68dc7c | if ((unique, 0x30c00, 1)) goto (ram, 0x68d960, 1) |  | (ram, 0x68d960, 1), (unique, 0x30c00, 1) | inferred |
| 477 | 0x68dc80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 478 | 0x68dc80 | (unique, 0x10000611, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 479 | 0x68dc80 | (unique, 0x10000a1b, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x0, 8)) | (unique, 0x10000a1b, 8) | (unique, 0x10000611, 8), (const, 0x0, 8) | inferred |
| 480 | 0x68dc80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a1b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a1b, 8), (const, 0x18, 8) | inferred |
| 481 | 0x68dc84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 482 | 0x68dc84 | (unique, 0x10000621, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 483 | 0x68dc84 | (unique, 0x10000a2b, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x0, 8)) | (unique, 0x10000a2b, 8) | (unique, 0x10000621, 8), (const, 0x0, 8) | inferred |
| 484 | 0x68dc84 | (unique, 0x10000bcb, 8) = ptrsub((unique, 0x10000a2b, 8), (const, 0x0, 8)) | (unique, 0x10000bcb, 8) | (unique, 0x10000a2b, 8), (const, 0x0, 8) | inferred |
| 485 | 0x68dc84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bcb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bcb, 8), (const, 0x18, 8) | inferred |
| 486 | 0x68dc88 | (unique, 0x10000631, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000631, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 487 | 0x68dc88 | (unique, 0x10000a3b, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x0, 8)) | (unique, 0x10000a3b, 8) | (unique, 0x10000631, 8), (const, 0x0, 8) | inferred |
| 488 | 0x68dc88 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a3b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a3b, 8), (const, 0x8, 8) | inferred |
| 489 | 0x68dc8c | (unique, 0x10000641, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000641, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 490 | 0x68dc8c | (unique, 0x10000a4b, 8) = ptrsub((unique, 0x10000641, 8), (const, 0x0, 8)) | (unique, 0x10000a4b, 8) | (unique, 0x10000641, 8), (const, 0x0, 8) | inferred |
| 491 | 0x68dc8c | (unique, 0x10000be3, 8) = ptrsub((unique, 0x10000a4b, 8), (const, 0x0, 8)) | (unique, 0x10000be3, 8) | (unique, 0x10000a4b, 8), (const, 0x0, 8) | inferred |
| 492 | 0x68dc8c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000be3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000be3, 8), (const, 0x8, 8) | inferred |
| 493 | 0x68dc90 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 494 | 0x68dc94 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 495 | 0x68dc98 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 496 | 0x68dc9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 497 | 0x68dc9c | (unique, 0x3b500, 8) = phi((unique, 0x10000ce0, 8), (unique, 0x10000ce8, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ce0, 8), (unique, 0x10000ce8, 8) | inferred |
| 498 | 0x68dc9c | (unique, 0x10000ce0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ce0, 8) | (unique, 0x23700, 8) | inferred |
| 499 | 0x68dc9c | (unique, 0x10000ce8, 8) = copy((unique, 0x10000d7b, 8)) | (unique, 0x10000ce8, 8) | (unique, 0x10000d7b, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 77 | **Edges:** 124

```mermaid
flowchart TD
    BB0["Block 0\n0x68d894\n0x68d8bc"]
    BB1["Block 1\n0x68d8c0\n0x68d8cc"]
    BB2["Block 2\n0x68d8d0\n0x68d8dc"]
    BB3["Block 3\n0x68d8e0\n0x68d8e4"]
    BB4["Block 4\n0x68d8e8\n0x68d8ec"]
    BB5["Block 5\n0x68d8f0\n0x68d8fc"]
    BB6["Block 6\n0x68d900\n0x68d908"]
    BB7["Block 7\n0x68d90c\n0x68d914"]
    BB8["Block 8\n0x68d918\n0x68d91c"]
    BB9["Block 9\n0x68d920\n0x68d92c"]
    BB10["Block 10\n0x68d930\n0x68d938"]
    BB11["Block 11\n0x68d93c\n0x68d944"]
    BB12["Block 12\n0x68d948\n0x68d950"]
    BB13["Block 13\n0x68dc2c\n0x68dc34"]
    BB14["Block 14\n0x68dc34\n0x68dc34"]
    BB15["Block 15\n0x68dc34\n0x68dc3c"]
    BB16["Block 16\n0x68d954\n0x68d954"]
    BB17["Block 17\n0x68d958\n0x68d95c"]
    BB18["Block 18\n0x68dc40\n0x68dc40"]
    BB19["Block 19\n0x68dc44\n0x68dc44"]
    BB20["Block 20\n0x68dc48\n0x68dc5c"]
    BB21["Block 21\n0x68dc60\n0x68dc7c"]
    BB22["Block 22\n0x68dc80\n0x68dc9c"]
    BB23["Block 23\n0x68dc9c\n0x68dc9c"]
    BB24["Block 24\n0x68dc9c\n0x68dca4"]
    BB25["Block 25\n0x68dca4\n0x68dca4"]
    BB26["Block 26\n0x68dca4\n0x68dd18"]
    BB27["Block 27\n0x68dd18\n0x68dd18"]
    BB28["Block 28\n0x68dd18\n0x68dd50"]
    BB29["Block 29\n0x68dd54\n0x68dd68"]
    BB30["Block 30\n0x68dd6c\n0x68dd7c"]
    BB31["Block 31\n0x68dd7c\n0x68dd7c"]
    BB32["Block 32\n0x68dd7c\n0x68df14"]
    BB33["Block 33\n0x68d960\n0x68d974"]
    BB34["Block 34\n0x68d978\n0x68d98c"]
    BB35["Block 35\n0x68d990\n0x68d994"]
    BB36["Block 36\n0x68d998\n0x68d99c"]
    BB37["Block 37\n0x68d9a0\n0x68d9a4"]
    BB38["Block 38\n0x68d9f4\n0x68da00"]
    BB39["Block 39\n0x68d9a8\n0x68d9c0"]
    BB40["Block 40\n0x68da04\n0x68da10"]
    BB41["Block 41\n0x68da40\n0x68da5c"]
    BB42["Block 42\n0x68da60\n0x68da64"]
    BB43["Block 43\n0x68da68\n0x68da70"]
    BB44["Block 44\n0x68dbec\n0x68dc04"]
    BB45["Block 45\n0x68da14\n0x68da18"]
    BB46["Block 46\n0x68da1c\n0x68da20"]
    BB47["Block 47\n0x68da78\n0x68da84"]
    BB48["Block 48\n0x68da24\n0x68da3c"]
    BB49["Block 49\n0x68da88\n0x68da94"]
    BB50["Block 50\n0x68da98\n0x68dabc"]
    BB51["Block 51\n0x68dabc\n0x68dabc"]
    BB52["Block 52\n0x68dabc\n0x68daec"]
    BB53["Block 53\n0x68db74\n0x68db7c"]
    BB54["Block 54\n0x68db80\n0x68db88"]
    BB55["Block 55\n0x68db8c\n0x68db9c"]
    BB56["Block 56\n0x68de34\n0x68de50"]
    BB57["Block 57\n0x68dba0\n0x68dbb8"]
    BB58["Block 58\n0x68dbbc\n0x68df14"]
    BB59["Block 59\n0x68daf0\n0x68daf8"]
    BB60["Block 60\n0x68dafc\n0x68db0c"]
    BB61["Block 61\n0x68dc0c\n0x68dc28"]
    BB62["Block 62\n0x68db10\n0x68db2c"]
    BB63["Block 63\n0x68db30\n0x68df14"]
    BB64["Block 64\n0x68de54\n0x68de54"]
    BB65["Block 65\n0x68d9c4\n0x68d9e4"]
    BB66["Block 66\n0x68d9e4\n0x68d9e4"]
    BB67["Block 67\n0x68d9e4\n0x68d9ec"]
    BB68["Block 68\n0x68de58\n0x68de5c"]
    BB69["Block 69\n0x68da70\n0x68da70"]
    BB70["Block 70\n0x68de60\n0x68de6c"]
    BB71["Block 71\n0x68de70\n0x68de74"]
    BB72["Block 72\n0x68de78\n0x68dea8"]
    BB73["Block 73\n0x68deac\n0x68deb8"]
    BB74["Block 74\n0x68debc\n0x68ded4"]
    BB75["Block 75\n0x68ded8\n0x68def4"]
    BB76["Block 76\n0x68def8\n0x68df14"]
    BB0 -->|"branch false"| BB33
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB33
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB33
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB33
    BB18 -->|"branch false"| BB33
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB33
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB68
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB65
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB68
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB69
    BB44 -->|"fallthrough"| BB69
    BB45 -->|"branch false"| BB68
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB68
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB59
    BB53 -->|"branch false"| BB64
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB64
    BB57 -->|"branch false"| BB64
    BB57 -->|"branch true"| BB58
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB61
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB64
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB64 -->|"fallthrough"| BB68
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB76
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB76
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB76
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB76
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68d894 | 0x68d8bc | 0 | 2 |
| 1 | 0x68d8c0 | 0x68d8cc | 1 | 2 |
| 2 | 0x68d8d0 | 0x68d8dc | 1 | 2 |
| 3 | 0x68d8e0 | 0x68d8e4 | 1 | 2 |
| 4 | 0x68d8e8 | 0x68d8ec | 1 | 2 |
| 5 | 0x68d8f0 | 0x68d8fc | 1 | 2 |
| 6 | 0x68d900 | 0x68d908 | 1 | 2 |
| 7 | 0x68d90c | 0x68d914 | 1 | 2 |
| 8 | 0x68d918 | 0x68d91c | 3 | 2 |
| 9 | 0x68d920 | 0x68d92c | 1 | 2 |
| 10 | 0x68d930 | 0x68d938 | 1 | 2 |
| 11 | 0x68d93c | 0x68d944 | 1 | 2 |
| 12 | 0x68d948 | 0x68d950 | 4 | 1 |
| 13 | 0x68dc2c | 0x68dc34 | 4 | 2 |
| 14 | 0x68dc34 | 0x68dc34 | 1 | 1 |
| 15 | 0x68dc34 | 0x68dc3c | 2 | 2 |
| 16 | 0x68d954 | 0x68d954 | 2 | 2 |
| 17 | 0x68d958 | 0x68d95c | 1 | 1 |
| 18 | 0x68dc40 | 0x68dc40 | 2 | 2 |
| 19 | 0x68dc44 | 0x68dc44 | 1 | 2 |
| 20 | 0x68dc48 | 0x68dc5c | 1 | 2 |
| 21 | 0x68dc60 | 0x68dc7c | 1 | 2 |
| 22 | 0x68dc80 | 0x68dc9c | 1 | 2 |
| 23 | 0x68dc9c | 0x68dc9c | 1 | 1 |
| 24 | 0x68dc9c | 0x68dca4 | 2 | 2 |
| 25 | 0x68dca4 | 0x68dca4 | 1 | 1 |
| 26 | 0x68dca4 | 0x68dd18 | 2 | 2 |
| 27 | 0x68dd18 | 0x68dd18 | 1 | 1 |
| 28 | 0x68dd18 | 0x68dd50 | 2 | 2 |
| 29 | 0x68dd54 | 0x68dd68 | 1 | 1 |
| 30 | 0x68dd6c | 0x68dd7c | 2 | 2 |
| 31 | 0x68dd7c | 0x68dd7c | 1 | 1 |
| 32 | 0x68dd7c | 0x68df14 | 2 | 0 |
| 33 | 0x68d960 | 0x68d974 | 8 | 2 |
| 34 | 0x68d978 | 0x68d98c | 1 | 2 |
| 35 | 0x68d990 | 0x68d994 | 2 | 2 |
| 36 | 0x68d998 | 0x68d99c | 1 | 2 |
| 37 | 0x68d9a0 | 0x68d9a4 | 1 | 2 |
| 38 | 0x68d9f4 | 0x68da00 | 1 | 1 |
| 39 | 0x68d9a8 | 0x68d9c0 | 1 | 1 |
| 40 | 0x68da04 | 0x68da10 | 2 | 2 |
| 41 | 0x68da40 | 0x68da5c | 1 | 2 |
| 42 | 0x68da60 | 0x68da64 | 1 | 2 |
| 43 | 0x68da68 | 0x68da70 | 1 | 1 |
| 44 | 0x68dbec | 0x68dc04 | 1 | 1 |
| 45 | 0x68da14 | 0x68da18 | 2 | 2 |
| 46 | 0x68da1c | 0x68da20 | 1 | 2 |
| 47 | 0x68da78 | 0x68da84 | 1 | 1 |
| 48 | 0x68da24 | 0x68da3c | 1 | 1 |
| 49 | 0x68da88 | 0x68da94 | 2 | 2 |
| 50 | 0x68da98 | 0x68dabc | 1 | 2 |
| 51 | 0x68dabc | 0x68dabc | 1 | 1 |
| 52 | 0x68dabc | 0x68daec | 2 | 2 |
| 53 | 0x68db74 | 0x68db7c | 1 | 2 |
| 54 | 0x68db80 | 0x68db88 | 1 | 2 |
| 55 | 0x68db8c | 0x68db9c | 1 | 2 |
| 56 | 0x68de34 | 0x68de50 | 2 | 1 |
| 57 | 0x68dba0 | 0x68dbb8 | 1 | 2 |
| 58 | 0x68dbbc | 0x68df14 | 1 | 0 |
| 59 | 0x68daf0 | 0x68daf8 | 1 | 2 |
| 60 | 0x68dafc | 0x68db0c | 1 | 2 |
| 61 | 0x68dc0c | 0x68dc28 | 2 | 1 |
| 62 | 0x68db10 | 0x68db2c | 1 | 2 |
| 63 | 0x68db30 | 0x68df14 | 1 | 0 |
| 64 | 0x68de54 | 0x68de54 | 5 | 1 |
| 65 | 0x68d9c4 | 0x68d9e4 | 1 | 2 |
| 66 | 0x68d9e4 | 0x68d9e4 | 1 | 1 |
| 67 | 0x68d9e4 | 0x68d9ec | 2 | 1 |
| 68 | 0x68de58 | 0x68de5c | 5 | 1 |
| 69 | 0x68da70 | 0x68da70 | 4 | 2 |
| 70 | 0x68de60 | 0x68de6c | 1 | 2 |
| 71 | 0x68de70 | 0x68de74 | 1 | 2 |
| 72 | 0x68de78 | 0x68dea8 | 1 | 2 |
| 73 | 0x68deac | 0x68deb8 | 1 | 2 |
| 74 | 0x68debc | 0x68ded4 | 1 | 2 |
| 75 | 0x68ded8 | 0x68def4 | 1 | 1 |
| 76 | 0x68def8 | 0x68df14 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 65 | **Edges:** 112

```mermaid
flowchart TD
    BB0["Block 0\n0x68d894\n0x68d8bf"]
    BB1["Block 1\n0x68d8c0\n0x68d8cf"]
    BB2["Block 2\n0x68d8d0\n0x68d8df"]
    BB3["Block 3\n0x68d8e0\n0x68d8e7"]
    BB4["Block 4\n0x68d8e8\n0x68d8ef"]
    BB5["Block 5\n0x68d8f0\n0x68d8ff"]
    BB6["Block 6\n0x68d900\n0x68d90b"]
    BB7["Block 7\n0x68d90c\n0x68d917"]
    BB8["Block 8\n0x68d918\n0x68d91f"]
    BB9["Block 9\n0x68d920\n0x68d92f"]
    BB10["Block 10\n0x68d930\n0x68d93b"]
    BB11["Block 11\n0x68d93c\n0x68d947"]
    BB12["Block 12\n0x68d948\n0x68d953"]
    BB13["Block 13\n0x68d954\n0x68d957"]
    BB14["Block 14\n0x68d958\n0x68d95f"]
    BB15["Block 15\n0x68d960\n0x68d977"]
    BB16["Block 16\n0x68d978\n0x68d98f"]
    BB17["Block 17\n0x68d990\n0x68d997"]
    BB18["Block 18\n0x68d998\n0x68d99f"]
    BB19["Block 19\n0x68d9a0\n0x68d9a7"]
    BB20["Block 20\n0x68d9a8\n0x68d9c3"]
    BB21["Block 21\n0x68d9c4\n0x68d9ef"]
    BB22["Block 22\n0x68d9f0\n0x68d9f3"]
    BB23["Block 23\n0x68d9f4\n0x68da03"]
    BB24["Block 24\n0x68da04\n0x68da13"]
    BB25["Block 25\n0x68da14\n0x68da1b"]
    BB26["Block 26\n0x68da1c\n0x68da23"]
    BB27["Block 27\n0x68da24\n0x68da3f"]
    BB28["Block 28\n0x68da40\n0x68da5f"]
    BB29["Block 29\n0x68da60\n0x68da67"]
    BB30["Block 30\n0x68da68\n0x68da73"]
    BB31["Block 31\n0x68da74\n0x68da77"]
    BB32["Block 32\n0x68da78\n0x68da87"]
    BB33["Block 33\n0x68da88\n0x68da97"]
    BB34["Block 34\n0x68da98\n0x68daef"]
    BB35["Block 35\n0x68daf0\n0x68dafb"]
    BB36["Block 36\n0x68dafc\n0x68db0f"]
    BB37["Block 37\n0x68db10\n0x68db2f"]
    BB38["Block 38\n0x68db30\n0x68db73"]
    BB39["Block 39\n0x68db74\n0x68db7f"]
    BB40["Block 40\n0x68db80\n0x68db8b"]
    BB41["Block 41\n0x68db8c\n0x68db9f"]
    BB42["Block 42\n0x68dba0\n0x68dbbb"]
    BB43["Block 43\n0x68dbbc\n0x68dbeb"]
    BB44["Block 44\n0x68dbec\n0x68dc07"]
    BB45["Block 45\n0x68dc08\n0x68dc0b"]
    BB46["Block 46\n0x68dc0c\n0x68dc2b"]
    BB47["Block 47\n0x68dc2c\n0x68dc3f"]
    BB48["Block 48\n0x68dc40\n0x68dc43"]
    BB49["Block 49\n0x68dc44\n0x68dc47"]
    BB50["Block 50\n0x68dc48\n0x68dc5f"]
    BB51["Block 51\n0x68dc60\n0x68dc7f"]
    BB52["Block 52\n0x68dc80\n0x68dd53"]
    BB53["Block 53\n0x68dd54\n0x68dd6b"]
    BB54["Block 54\n0x68dd6c\n0x68de33"]
    BB55["Block 55\n0x68de34\n0x68de53"]
    BB56["Block 56\n0x68de54\n0x68de57"]
    BB57["Block 57\n0x68de58\n0x68de5f"]
    BB58["Block 58\n0x68de60\n0x68de6f"]
    BB59["Block 59\n0x68de70\n0x68de77"]
    BB60["Block 60\n0x68de78\n0x68deab"]
    BB61["Block 61\n0x68deac\n0x68debb"]
    BB62["Block 62\n0x68debc\n0x68ded7"]
    BB63["Block 63\n0x68ded8\n0x68def7"]
    BB64["Block 64\n0x68def8\n0x68df17"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB47
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB47
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB47
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB47
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB48
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB48
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB57
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB58
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB64
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB57
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB33
    BB28 -->|"CONDITIONAL JUMP"| BB57
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB44
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB58
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB64
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB57
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB46
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB46
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB56
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB64
    BB39 -->|"CONDITIONAL JUMP"| BB56
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB55
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB55
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB56
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB64
    BB44 -->|"CONDITIONAL JUMP"| BB58
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB64
    BB46 -->|"UNCONDITIONAL JUMP"| BB56
    BB47 -->|"CONDITIONAL JUMP"| BB13
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB15
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB15
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB15
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB15
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB64
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB64
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB64
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB64
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68d894 | 0x68d8bf | 11 |
| 1 | 0x68d8c0 | 0x68d8cf | 4 |
| 2 | 0x68d8d0 | 0x68d8df | 4 |
| 3 | 0x68d8e0 | 0x68d8e7 | 2 |
| 4 | 0x68d8e8 | 0x68d8ef | 2 |
| 5 | 0x68d8f0 | 0x68d8ff | 4 |
| 6 | 0x68d900 | 0x68d90b | 3 |
| 7 | 0x68d90c | 0x68d917 | 3 |
| 8 | 0x68d918 | 0x68d91f | 2 |
| 9 | 0x68d920 | 0x68d92f | 4 |
| 10 | 0x68d930 | 0x68d93b | 3 |
| 11 | 0x68d93c | 0x68d947 | 3 |
| 12 | 0x68d948 | 0x68d953 | 3 |
| 13 | 0x68d954 | 0x68d957 | 1 |
| 14 | 0x68d958 | 0x68d95f | 2 |
| 15 | 0x68d960 | 0x68d977 | 6 |
| 16 | 0x68d978 | 0x68d98f | 6 |
| 17 | 0x68d990 | 0x68d997 | 2 |
| 18 | 0x68d998 | 0x68d99f | 2 |
| 19 | 0x68d9a0 | 0x68d9a7 | 2 |
| 20 | 0x68d9a8 | 0x68d9c3 | 7 |
| 21 | 0x68d9c4 | 0x68d9ef | 11 |
| 22 | 0x68d9f0 | 0x68d9f3 | 1 |
| 23 | 0x68d9f4 | 0x68da03 | 4 |
| 24 | 0x68da04 | 0x68da13 | 4 |
| 25 | 0x68da14 | 0x68da1b | 2 |
| 26 | 0x68da1c | 0x68da23 | 2 |
| 27 | 0x68da24 | 0x68da3f | 7 |
| 28 | 0x68da40 | 0x68da5f | 8 |
| 29 | 0x68da60 | 0x68da67 | 2 |
| 30 | 0x68da68 | 0x68da73 | 3 |
| 31 | 0x68da74 | 0x68da77 | 1 |
| 32 | 0x68da78 | 0x68da87 | 4 |
| 33 | 0x68da88 | 0x68da97 | 4 |
| 34 | 0x68da98 | 0x68daef | 22 |
| 35 | 0x68daf0 | 0x68dafb | 3 |
| 36 | 0x68dafc | 0x68db0f | 5 |
| 37 | 0x68db10 | 0x68db2f | 8 |
| 38 | 0x68db30 | 0x68db73 | 17 |
| 39 | 0x68db74 | 0x68db7f | 3 |
| 40 | 0x68db80 | 0x68db8b | 3 |
| 41 | 0x68db8c | 0x68db9f | 5 |
| 42 | 0x68dba0 | 0x68dbbb | 7 |
| 43 | 0x68dbbc | 0x68dbeb | 12 |
| 44 | 0x68dbec | 0x68dc07 | 7 |
| 45 | 0x68dc08 | 0x68dc0b | 1 |
| 46 | 0x68dc0c | 0x68dc2b | 8 |
| 47 | 0x68dc2c | 0x68dc3f | 5 |
| 48 | 0x68dc40 | 0x68dc43 | 1 |
| 49 | 0x68dc44 | 0x68dc47 | 1 |
| 50 | 0x68dc48 | 0x68dc5f | 6 |
| 51 | 0x68dc60 | 0x68dc7f | 8 |
| 52 | 0x68dc80 | 0x68dd53 | 53 |
| 53 | 0x68dd54 | 0x68dd6b | 6 |
| 54 | 0x68dd6c | 0x68de33 | 50 |
| 55 | 0x68de34 | 0x68de53 | 8 |
| 56 | 0x68de54 | 0x68de57 | 1 |
| 57 | 0x68de58 | 0x68de5f | 2 |
| 58 | 0x68de60 | 0x68de6f | 4 |
| 59 | 0x68de70 | 0x68de77 | 2 |
| 60 | 0x68de78 | 0x68deab | 13 |
| 61 | 0x68deac | 0x68debb | 4 |
| 62 | 0x68debc | 0x68ded7 | 7 |
| 63 | 0x68ded8 | 0x68def7 | 8 |
| 64 | 0x68def8 | 0x68df17 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 3 | 12 |
| 4 | 13 |
| 16 | 17 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 28 | 29 |
| 28 | 30 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 37 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 36 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 46 | 49 |
| 49 | 50 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 55 | 57 |
| 57 | 58 |
| 52 | 59 |
| 59 | 60 |
| 59 | 61 |
| 60 | 62 |
| 62 | 63 |
| 52 | 64 |
| 35 | 65 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 69 | 76 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x328c00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000379, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003f9, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000479, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x320910, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325010, 8) |
| call_arg | callee: (ram, 0x329ac0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32e3c0, 8) |
| call_arg | callee: (ram, 0x328dc0, 8) |
| call_arg | callee: (ram, 0x32c440, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    AreInSameGroup_callee["AreInSameGroup"]
    ControlSubTask -->|"call"| AreInSameGroup_callee
    DettachPedFromEntity_callee["DettachPedFromEntity"]
    ControlSubTask -->|"call"| DettachPedFromEntity_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    ControlSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexFollowNodeRoute_callee["CTaskComplexFollowNodeRoute"]
    ControlSubTask -->|"call"| CTaskComplexFollowNodeRoute_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleTired_callee["CTaskSimpleTired"]
    ControlSubTask -->|"call"| CTaskSimpleTired_callee
    SetTarget_callee["SetTarget"]
    ControlSubTask -->|"call"| SetTarget_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    Normalise_callee["Normalise"]
    ControlSubTask -->|"call"| Normalise_callee
    FindZCoorForPed_callee["FindZCoorForPed"]
    ControlSubTask -->|"call"| FindZCoorForPed_callee
    Invert_callee["Invert"]
    ControlSubTask -->|"call"| Invert_callee
    FromMultiply3X3_callee["FromMultiply3X3"]
    ControlSubTask -->|"call"| FromMultiply3X3_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ControlSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ControlSubTask -->|"call"| LimitRadianAngle_callee
    AttachPedToEntity_callee["AttachPedToEntity"]
    ControlSubTask -->|"call"| AttachPedToEntity_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
    _CMatrix_callee["~CMatrix"]
    ControlSubTask -->|"call"| _CMatrix_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ControlSubTask -->|"call"| FindPlayerPed_callee
    IsMember_callee["IsMember"]
    ControlSubTask -->|"call"| IsMember_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x68d8d8` | No | Yes | AreInSameGroup |
| `DettachPedFromEntity` | `CPed` | `0x328c00` | `0x68d95c` | No | Yes | DettachPedFromEntity |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68d96c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68d984` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68d9dc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68da58` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68dae4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68db28` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x68db34` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x68db50` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68dbb4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x68dbc0` | No | Yes | operator_new |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x320910` | `0x68dbe4` | No | Yes | CTaskComplexFollowNodeRoute |
| `operator_new` | `CTask` | `0x32c460` | `0x68dbf0` | No | Yes | operator_new |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x325010` | `0x68dbfc` | No | Yes | CTaskSimpleTired |
| `SetTarget` | `CTaskComplexFollowNodeRoute` | `0x329ac0` | `0x68dc24` | No | Yes | SetTarget |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68dc54` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68dc78` | Yes | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x68dce8` | No | Yes | Normalise |
| `FindZCoorForPed` | `CPedPlacement` | `0x32e3c0` | `0x68dd4c` | No | Yes | FindZCoorForPed |
| `Invert` | `—` | `0x328dc0` | `0x68ddb0` | No | Yes | Invert |
| `FromMultiply3X3` | `CVector` | `0x32c440` | `0x68ddc0` | No | Yes | FromMultiply3X3 |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x68ddd0` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x68ddd4` | No | Yes | LimitRadianAngle |
| `AttachPedToEntity` | `CPed` | `0x32d870` | `0x68de04` | No | Yes | AttachPedToEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x68de0c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x68de24` | No | Yes | CTaskSimpleStandStill |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x68de2c` | No | Yes | ~CMatrix |
| `IsPlayer` | `CPed` | `0x328750` | `0x68de70` | No | Yes | IsPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x68de7c` | No | Yes | FindPlayerPed |
| `IsMember` | `CPedGroupMembership` | `0x31d530` | `0x68dea4` | No | Yes | IsMember |
| `Say` | `CPed` | `0x325d10` | `0x68def4` | No | Yes | Say |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c800` | — | — | INDIRECTION | No | Yes |
| `0x8e1428` | — | — | DATA | No | Yes |
| `0x931920` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculator>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculator_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateTask()
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

