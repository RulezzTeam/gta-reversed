# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69228c` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 467 |
| **Body Range** | `0x69228c` .. `0x6929d7` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:549
DWARF DIE: d14145
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69228c
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>
 * Signature: CTask * ControlSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: DettachPedFromEntity @ 0x328c00 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: FindZCoorForPed @ 0x32e3c0 | CPedPlacement
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: FromMultiply3X3 @ 0x32c440 | CVector
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: AttachPedToEntity @ 0x32d870 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: ComputeEntitySeekPos @ 0x32bda0 | CEntitySeekPosCalculatorDriving
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * CALLEE: CTaskComplexFollowNodeRoute @ 0x320910 | CTaskComplexFollowNodeRoute
 * CALLEE: CTaskSimpleTired @ 0x325010 | CTaskSimpleTired
 * CALLEE: SetTarget @ 0x329ac0 | CTaskComplexFollowNodeRoute
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsMember @ 0x31d530 | CPedGroupMembership
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: CPed * | CPed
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
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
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
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEntity * | CEntity
 * TYPE: CPhysical * | CPhysical
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CTaskSimpleTired * | CTaskSimpleTired
 * TYPE: CEntitySeekPosCalculatorDriving * | CEntitySeekPosCalculatorDriving
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:549
   DWARF DIE: d14145
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   ControlSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> *this,CPed *pPed)

{
  CEntitySeekPosCalculatorDriving *this_00;
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CTaskSimpleTired *pCVar4;
  uint32 uVar5;
  byte bVar6;
  uint32 uVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  CTaskSimpleStandStill *this_01;
  CTask *pCVar11;
  CTaskComplexGoToPointAndStandStill *this_02;
  CTaskComplexFollowNodeRoute *this_03;
  CPed *pCVar12;
  CPlayerPed *pCVar13;
  CPhysical *pEnt;
  CEntity *pCVar14;
  CMatrix *pCVar15;
  CMatrix *pCVar16;
  CTaskSimpleTired *this_04;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  RwV3d local_e0;
  CMatrix local_d0;
  RwV3d local_80;
  RwV3d local_70;
  RwV3d local_60;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  this_04 = (CTaskSimpleTired *)(this->super_CTaskComplex).m_pSubTask;
  pCVar12 = (CPed *)this->m_pEntity;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: lexical_block_1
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
      if (pEnt == (CPhysical *)0x0) goto LAB_00692350;
    }
    else {
      pEnt = (CPhysical *)0x0;
      pCVar14 = (pPed->super_CPhysical).m_pAttachToEntity;
LAB_00692350:
      bVar8 = pCVar14 != (CEntity *)0x0;
      pCVar14 = (CEntity *)0x0;
      if (bVar8) {
        CPed::DettachPedFromEntity(pPed);
        goto LAB_00692568;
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
      pCVar16 = (pEnt->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar15 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = &(pEnt->super_CEntity).super_CPlaceable.m_transform;
      pCVar2 = pCVar3;
      if (pCVar16 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar16->tx;
      }
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar15 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar15->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar18 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
      fVar17 = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
      local_60.y = fVar17;
      local_60.x = fVar18;
      fVar20 = (pCVar2->m_translate).super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
      local_70.x = fVar18;
      local_70.y = fVar17;
      local_70.z = fVar20;
      local_60.z = fVar20;
      CVector::Normalise((CVector *)&local_70);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar16 = (pEnt->super_CEntity).super_CPlaceable.m_pMat;
      pCVar2 = pCVar3;
      if (pCVar16 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar16->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar19 = (pCVar2->m_translate).super_RwV3d.x - (fVar18 - local_70.x * 0.25);
      fVar17 = (pCVar2->m_translate).super_RwV3d.y - (fVar17 - local_70.y * 0.25);
      local_60.y = fVar17;
      local_60.x = fVar19;
      fVar18 = (pCVar2->m_translate).super_RwV3d.z - (fVar20 - local_70.z * 0.25);
      local_80.x = fVar19;
      local_80.y = fVar17;
      local_80.z = fVar18;
      local_60.z = fVar18;
      bVar8 = CPedPlacement::FindZCoorForPed((CVector *)&local_80);
      if (bVar8) {
        local_60.x = local_80.x;
        local_60.y = local_80.y;
        fVar18 = local_80.z;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar16 = (pEnt->super_CEntity).super_CPlaceable.m_pMat;
      if (pCVar16 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar16->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      local_60.y = local_60.y - (pCVar3->m_translate).super_RwV3d.y;
      local_60.x = local_60.x - (pCVar3->m_translate).super_RwV3d.x;
                    /* Begin: inline void CMatrix(CMatrix * this) */
      local_d0.m_pRwMat = (RwMatrix *)0x0;
      local_d0.m_owner = 0;
      local_60.z = fVar18 - (pCVar3->m_translate).super_RwV3d.z;
      Invert((pEnt->super_CEntity).super_CPlaceable.m_pMat,&local_d0);
      CVector::FromMultiply3X3((CVector *)&local_e0,&local_d0,(CVector *)&local_60);
      fVar18 = CGeneral::GetRadianAngleBetweenPoints(local_70.x,local_70.y,0.0,0.0);
      fVar18 = CGeneral::LimitRadianAngle(fVar18);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      CPed::AttachPedToEntity
                (pPed,&pEnt->super_CEntity,(CVector)local_e0,(uint16)(int)fVar18,0.2,
                 pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType);
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_01 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,2000,false,false,8.0);
      CMatrix::~CMatrix(&local_d0);
      return (CTask *)this_01;
    }
  }
LAB_00692568:
  iVar9 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if ((iVar9 == 0x38a) ||
     (iVar9 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar9 == 0x387)) {
    uVar7 = CTimer::m_snTimeInMilliseconds;
    pCVar14 = this->m_pEntity;
    if (pCVar14 == (CEntity *)0x0) {
      pCVar11 = (this->super_CTaskComplex).m_pSubTask;
      uVar10 = (*pCVar11->_vptr_CTask[7])(pCVar11,pPed,1,0);
      pCVar4 = (CTaskSimpleTired *)0x0;
      if ((uVar10 & 1) == 0) {
        pCVar4 = this_04;
      }
      pCVar12 = (CPed *)this->m_pEntity;
      this_04 = pCVar4;
      goto joined_r0x00692678;
    }
                    /* Begin: inline bool IsSet(CTaskTimer * this) */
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
          if ((this->field_0x6c & 1) == 0) {
            pCVar12 = (CPed *)this->m_pEntity;
            this_04 = (CTaskSimpleTired *)0x0;
          }
          else {
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
            this_04 = CTask::operator_new(0x28);
            CTaskSimpleTired::CTaskSimpleTired(this_04,1000);
            pCVar12 = (CPed *)this->m_pEntity;
          }
          goto joined_r0x00692678;
        }
        goto LAB_00692914;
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
                    /* Begin: inline CVector
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> *
                       this, CPed * pPed)
                       Unresolved local var: CVector vSeekPos@[???] */
        this_00 = &this->m_entitySeekPosCalculator;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        (this->m_scanTimer).m_bIsActive = '\x01';
        (this->m_scanTimer).m_iStartTime = uVar7;
        (this->m_scanTimer).m_iDuration = iVar9;
        CEntitySeekPosCalculatorDriving::ComputeEntitySeekPos
                  (this_00,pPed,pCVar14,(CVector *)&local_d0);
        fVar18 = local_d0.xx;
        fVar20 = local_d0.yx;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        local_60.x = local_d0.xx;
        local_60.y = local_d0.yx;
        local_60.z = local_d0.zx;
        pCVar16 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar16 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar16->tx;
        }
        fVar19 = (pCVar3->m_translate).super_RwV3d.y - fVar20;
        fVar17 = (pCVar3->m_translate).super_RwV3d.x - fVar18;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar17 = fVar19 * fVar19 + fVar17 * fVar17 + 0.0;
        iVar9 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
        if (iVar9 == 0x38a) {
          if ((this->m_fGoToPointDistance == 0.0) ||
             (fVar18 = this->m_fGoToPointDistance + -1.0, fVar18 * fVar18 <= fVar17)) {
                    /* Begin: lexical_block_5_4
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
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
              this_02 = CTask::operator_new(0x38);
                    /* Begin: inline CVector
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> *
                       this, CPed * pPed)
                       Unresolved local var: CVector vSeekPos@[???] */
              iVar9 = this->m_iMoveState;
              CEntitySeekPosCalculatorDriving::ComputeEntitySeekPos
                        (this_00,pPed,this->m_pEntity,(CVector *)&local_d0);
              CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                        (this_02,iVar9,(CVector *)&local_d0,this->m_fTargetRadius,
                         this->m_fSlowDownDistance,false,false);
                    /* Begin: inline void SetTrackingEntity(CTaskComplexGoToPointAndStandStill *
                       this, bool b) */
              this_02->field_0x30 = this_02->field_0x30 & 0xf7 | this->field_0x6c & 8;
              return (CTask *)this_02;
            }
          }
        }
        else {
          pCVar11 = (this->super_CTaskComplex).m_pSubTask;
          bVar6 = *(byte *)&pCVar11[3]._vptr_CTask;
          if ((bVar6 >> 4 & 1) == 0) {
            if ((this->m_fGoToPointDistance == 0.0) ||
               (fVar19 = this->m_fGoToPointDistance + 1.0, fVar17 <= fVar19 * fVar19)) {
                    /* Begin: lexical_block_5_7 - Disjoint
                       Unresolved local var: CTaskComplexGoToPointAndStandStill * p@[???]
                       Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
              fVar17 = this->m_fTargetRadius;
              fVar19 = this->m_fSlowDownDistance;
              if ((*(float *)((long)&pCVar11[1].m_pParent + 4) != fVar18) ||
                 (((*(float *)&pCVar11[2]._vptr_CTask != fVar20 ||
                   (*(float *)((long)&pCVar11[2]._vptr_CTask + 4) != local_d0.zx)) ||
                  (*(float *)((long)&pCVar11[2].m_pParent + 4) != fVar19)))) {
                *(RwReal *)((long)&pCVar11[2]._vptr_CTask + 4) = local_60.z;
                *(float *)&pCVar11[2].m_pParent = fVar17;
                *(float *)((long)&pCVar11[2].m_pParent + 4) = fVar19;
                *(byte *)&pCVar11[3]._vptr_CTask = bVar6 | 4;
                *(undefined8 *)((long)&pCVar11[1].m_pParent + 4) = local_60._0_8_;
              }
            }
            else {
              uVar10 = (*pCVar11->_vptr_CTask[7])(pCVar11,pPed,1,0);
              if ((uVar10 & 1) != 0) {
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
                this_03 = CTask::operator_new(0x78);
                    /* Begin: inline CVector
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> *
                       this, CPed * pPed)
                       Unresolved local var: CVector vSeekPos@[???] */
                iVar9 = this->m_iMoveState;
                CEntitySeekPosCalculatorDriving::ComputeEntitySeekPos
                          (this_00,pPed,this->m_pEntity,(CVector *)&local_d0);
                CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute
                          (this_03,iVar9,(CVector *)&local_d0,this->m_fTargetRadius,
                           this->m_fSlowDownDistance,this->m_fFollowNodeThresholdHeightChange,false,
                           -1,true);
                return (CTask *)this_03;
              }
            }
          }
        }
        this_04 = (CTaskSimpleTired *)(this->super_CTaskComplex).m_pSubTask;
      }
    }
  }
LAB_00692914:
  pCVar12 = (CPed *)this->m_pEntity;
joined_r0x00692678:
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
  return (CTask *)this_04;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69228c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6922b0` | **LOAD** | `(unique, 0x10000e2e, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x6922b0` | **LOAD** | `(unique, 0x10000e36, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x6922b0` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6922b0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6922b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6922b0` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000e2e, 8)` | Type cast without changing bit representation |
| 7 | `0x6922b0` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x10000e36, 8)` | Type cast without changing bit representation |
| 8 | `0x6922b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6922b8` | **CBRANCH** | `` | `(ram, 0x692568, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6922bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x6922bc` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6922bc` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6922bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000991, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6922c0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000e3e, 1), (const, 0x7, 1)` | Bitwise AND |
| 15 | `0x6922c0` | **CAST** | `(unique, 0x10000e3e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 16 | `0x6922c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 17 | `0x6922c8` | **CBRANCH** | `` | `(ram, 0x692568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6922d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (unique, 0x48700, 8)` | Direct function call |
| 19 | `0x6922d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6922d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6922d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6922d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6922d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6922d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6922d8` | **CBRANCH** | `` | `(ram, 0x692568, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6922dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x6922dc` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6922dc` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0x100002df, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6922dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009a1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6922e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000222, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x6922e0` | **CBRANCH** | `` | `(ram, 0x692344, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6922e0` | **INT_AND** | `(unique, 0x10000222, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x6922e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6922e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6922e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x6922e8` | **CBRANCH** | `` | `(ram, 0x692314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6922ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x6922ec` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6922ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6922f0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000e3f, 1), (const, 0x7, 1)` | Bitwise AND |
| 41 | `0x6922f0` | **CAST** | `(unique, 0x10000e3f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 42 | `0x6922f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 43 | `0x6922f8` | **CBRANCH** | `` | `(ram, 0x692314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6922fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6922fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x692300` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 47 | `0x692304` | **CBRANCH** | `` | `(ram, 0x692360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x692308` | **LOAD** | `(unique, 0x10000e40, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x692308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x692308` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000e40, 8)` | Type cast without changing bit representation |
| 51 | `0x69230c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 52 | `0x692310` | **CBRANCH** | `` | `(ram, 0x692360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x692314` | **LOAD** | `(unique, 0x10000e48, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x692314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x692314` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000e48, 8)` | Type cast without changing bit representation |
| 56 | `0x692318` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x692318` | **CBRANCH** | `` | `(ram, 0x692344, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x69231c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x69231c` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x69231c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x692320` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000e50, 1), (const, 0x7, 1)` | Bitwise AND |
| 62 | `0x692320` | **CAST** | `(unique, 0x10000e50, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 63 | `0x692324` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 64 | `0x692328` | **CBRANCH** | `` | `(ram, 0x692344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x69232c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x69232c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x692330` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 68 | `0x692334` | **CBRANCH** | `` | `(ram, 0x692360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x692338` | **LOAD** | `(unique, 0x10000e51, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x692338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x692338` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000e51, 8)` | Type cast without changing bit representation |
| 72 | `0x69233c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 73 | `0x692340` | **CBRANCH** | `` | `(ram, 0x692360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x692344` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x692348` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x692348` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x692348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033f, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x692350` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x692350` | **CBRANCH** | `` | `(ram, 0x692374, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x692350` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x692350` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x692350` | **COPY** | `(unique, 0x10000297, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x692358` | **CALL** | `` | `(ram, 0x328c00, 8), (register, 0x4008, 8)` | Direct function call |
| 84 | `0x692358` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x692358` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x692358` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x692358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x692358` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x69235c` | **BRANCH** | `` | `(ram, 0x692568, 1)` | Unconditional jump to target address |
| 90 | `0x692360` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e59, 8)` | Load value from memory address |
| 91 | `0x692360` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x692360` | **PTRADD** | `(unique, 0x1000034f, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x692360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034f, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x692360` | **CAST** | `(unique, 0x10000e59, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 95 | `0x692364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 96 | `0x692368` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x692368` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x692368` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x69236c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x69236c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x69236c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035f, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x692370` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x692370` | **CBRANCH** | `` | `(ram, 0x692350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x692374` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x692374` | **CBRANCH** | `` | `(ram, 0x692568, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x692374` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000297, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x692374` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x692378` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 109 | `0x692378` | **CBRANCH** | `` | `(ram, 0x692568, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x69237c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x69237c` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x69237c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x692380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037f, 8)` | Load value from memory address |
| 114 | `0x692380` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x692384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x692384` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x692388` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x692388` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x692388` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x692388` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x692388` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x692388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x692388` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x69238c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 125 | `0x692390` | **CBRANCH** | `` | `(ram, 0x692568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x692394` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x692394` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x692394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000387, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6923a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000397, 8)` | Load value from memory address |
| 130 | `0x6923a4` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6923a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x6923a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6923ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 134 | `0x6923ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6923ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6923ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6923ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6923ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6923ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6923b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 141 | `0x6923b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x6923b0` | **CBRANCH** | `` | `(ram, 0x692568, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6923b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x6923b4` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6923b4` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6923b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6923b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x6923b8` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6923b8` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6923b8` | **PTRSUB** | `(unique, 0x10000c79, 8)` | `(unique, 0x10000a01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6923b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c79, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6923bc` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6923bc` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(unique, 0x100003bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6923bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a11, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6923c0` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6923c0` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6923c0` | **PTRSUB** | `(unique, 0x10000c91, 8)` | `(unique, 0x10000a21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6923c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c91, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6923c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6923c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x6923cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6923d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6923d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000dc6, 8), (unique, 0x10000dce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6923d0` | **COPY** | `(unique, 0x10000dc6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 165 | `0x6923d0` | **COPY** | `(unique, 0x10000dce, 8)` | `(unique, 0x10000e61, 8)` | Direct copy/assignment of a value |
| 166 | `0x6923d0` | **CAST** | `(unique, 0x10000e61, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 167 | `0x6923d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 168 | `0x6923d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6923d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000db6, 8), (unique, 0x10000dbe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6923d8` | **COPY** | `(unique, 0x10000db6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 171 | `0x6923d8` | **COPY** | `(unique, 0x10000dbe, 8)` | `(unique, 0x10000e69, 8)` | Direct copy/assignment of a value |
| 172 | `0x6923d8` | **CAST** | `(unique, 0x10000e69, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 173 | `0x6923dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ca1, 8)` | Load value from memory address |
| 174 | `0x6923dc` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6923dc` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(unique, 0x100003ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6923dc` | **PTRSUB** | `(unique, 0x10000ca1, 8)` | `(unique, 0x10000a31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6923e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ca9, 8)` | Load value from memory address |
| 178 | `0x6923e0` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6923e0` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6923e0` | **PTRSUB** | `(unique, 0x10000ca9, 8)` | `(unique, 0x10000a39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6923e4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6923e8` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 183 | `0x6923ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x6923ec` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6923ec` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6923ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a41, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6923f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x6923f0` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6923f0` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6923f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a51, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6923f4` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 192 | `0x6923f8` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 193 | `0x6923f8` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 194 | `0x6923f8` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 195 | `0x6923fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x6923fc` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6923fc` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(unique, 0x10000427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6923fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a61, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x692400` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x692400` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x692400` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x692400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x692408` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 204 | `0x692414` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 205 | `0x692414` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 206 | `0x692414` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 207 | `0x69241c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000e71, 8)` | Direct function call |
| 208 | `0x69241c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x69241c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x69241c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000e12, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x69241c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x69241c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000e16, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x69241c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x69241c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x69241c` | **COPY** | `(unique, 0x10000e12, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 216 | `0x69241c` | **COPY** | `(unique, 0x10000e16, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 217 | `0x69241c` | **CAST** | `(unique, 0x10000e71, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 218 | `0x692420` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x692428` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x69242c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x692430` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 222 | `0x692430` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 223 | `0x692438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x692438` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x692438` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x692438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a81, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x69243c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 228 | `0x69243c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 229 | `0x692440` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 230 | `0x692440` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 231 | `0x692444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x692448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 233 | `0x69244c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x69244c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000da6, 8), (unique, 0x10000dae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x69244c` | **COPY** | `(unique, 0x10000da6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 236 | `0x69244c` | **COPY** | `(unique, 0x10000dae, 8)` | `(unique, 0x10000e79, 8)` | Direct copy/assignment of a value |
| 237 | `0x69244c` | **CAST** | `(unique, 0x10000e79, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 238 | `0x692450` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cd9, 8)` | Load value from memory address |
| 239 | `0x692450` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x692450` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(unique, 0x10000467, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x692450` | **PTRSUB** | `(unique, 0x10000cd9, 8)` | `(unique, 0x10000a91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x692454` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 243 | `0x692458` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x692458` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x692458` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x692458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a99, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x69245c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 248 | `0x692460` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 249 | `0x692460` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 250 | `0x692460` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 251 | `0x692464` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x692464` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x692464` | **PTRSUB** | `(unique, 0x10000aa9, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x692464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aa9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x69246c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 256 | `0x692478` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 257 | `0x692478` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 258 | `0x692478` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 259 | `0x692480` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e3c0, 8), (unique, 0x10000e81, 8)` | Direct function call |
| 260 | `0x692480` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x692480` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x692480` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000e0e, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x692480` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x692480` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x692480` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x692480` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000e1a, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x692480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x692480` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x692480` | **COPY** | `(unique, 0x10000e0e, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 270 | `0x692480` | **COPY** | `(unique, 0x10000e1a, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 271 | `0x692480` | **CAST** | `(unique, 0x10000e81, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 272 | `0x692484` | **CBRANCH** | `` | `(ram, 0x6924a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 273 | `0x692484` | **COPY** | `(unique, 0x10000df6, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 274 | `0x692484` | **COPY** | `(unique, 0x10000dfa, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 275 | `0x692484` | **COPY** | `(unique, 0x10000dfe, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 276 | `0x692498` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x692498` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x69249c` | **COPY** | `(unique, 0x10000e02, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 279 | `0x6924a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x6924a0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000df6, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6924a0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000dfa, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6924a0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000dfe, 4), (unique, 0x10000e02, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6924a0` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6924a0` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(unique, 0x1000048f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6924a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ab9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6924a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6924a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6924ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 289 | `0x6924b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 290 | `0x6924b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d96, 8), (unique, 0x10000d9e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6924b0` | **COPY** | `(unique, 0x10000d96, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 292 | `0x6924b0` | **COPY** | `(unique, 0x10000d9e, 8)` | `(unique, 0x10000e89, 8)` | Direct copy/assignment of a value |
| 293 | `0x6924b0` | **CAST** | `(unique, 0x10000e89, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 294 | `0x6924b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cf9, 8)` | Load value from memory address |
| 295 | `0x6924b4` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6924b4` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6924b4` | **PTRSUB** | `(unique, 0x10000cf9, 8)` | `(unique, 0x10000ac9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6924b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 299 | `0x6924c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 300 | `0x6924c0` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6924c0` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(unique, 0x100004b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6924c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6924c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 304 | `0x6924c8` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 305 | `0x6924c8` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 306 | `0x6924c8` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 307 | `0x6924cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x6924cc` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6924cc` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(unique, 0x100004c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6924cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6924d0` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 312 | `0x6924d4` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x6924d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 314 | `0x6924e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x6924e0` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6924e0` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(unique, 0x100004d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6924e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000af1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6924e4` | **CALL** | `` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 319 | `0x6924e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6924e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6924e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6924e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6924e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6924e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6924e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6924e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6924e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6924e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6924e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6924ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6924f0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6924f4` | **CALL** | `` | `(ram, 0x32c440, 8), (unique, 0x10000e91, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 333 | `0x6924f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6924f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6924f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6924f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6924f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6924f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6924f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6924f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6924f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6924f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6924f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6924f4` | **CAST** | `(unique, 0x10000e91, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 345 | `0x6924f4` | **CAST** | `(unique, 0x10000e99, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 346 | `0x6924f8` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 347 | `0x6924f8` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 348 | `0x692504` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffff90, 4), (stack, 0xfffffff...` | Direct function call |
| 349 | `0x692504` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x692504` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x692504` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x692504` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x692504` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x692504` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x692504` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x692504` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x692504` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x692504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x692504` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x692508` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 361 | `0x692508` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x692508` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x692508` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x692508` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x692508` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x692508` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x692508` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x692508` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x692508` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x692508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x692508` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x69250c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 373 | `0x69250c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 374 | `0x69250c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x692518` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 376 | `0x692520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d19, 8)` | Load value from memory address |
| 377 | `0x692520` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x692520` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000050f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x692520` | **PTRSUB** | `(unique, 0x10000d19, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x692538` | **CALL** | `` | `(ram, 0x32d870, 8), (register, 0x4008, 8), (unique, 0x10000ea1, 8), (...` | Direct function call |
| 381 | `0x692538` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x692538` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x692538` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x692538` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x692538` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x692538` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x692538` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x692538` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x692538` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x692538` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x692538` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x692538` | **PTRSUB** | `(unique, 0x10000ea1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 393 | `0x692538` | **CAST** | `(unique, 0x10000ea9, 12)` | `(stack, 0xffffffffffffff20, 12)` | Type cast without changing bit representation |
| 394 | `0x692540` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 395 | `0x692540` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x692540` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x692540` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x692540` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x692540` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x692540` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x692540` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x692540` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x692540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x692540` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x692558` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const,...` | Direct function call |
| 406 | `0x692558` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x692558` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x692558` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x692558` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x692558` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x692558` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x692558` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x692558` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x692558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x692558` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x69255c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x692560` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 418 | `0x692560` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x692560` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x692560` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x692560` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x692560` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x692560` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x692560` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x692560` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x692560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x692560` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x692568` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x692568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x692568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x692568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x692568` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x692568` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x692568` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x692568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000527, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x69256c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000537, 8)` | Load value from memory address |
| 437 | `0x69256c` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x692570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x692570` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x692574` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 441 | `0x692574` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x692574` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x692574` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x692574` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x692574` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x692578` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 447 | `0x69257c` | **CBRANCH** | `` | `(ram, 0x692598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 448 | `0x692580` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 449 | `0x692580` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x692580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x692584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000054f, 8)` | Load value from memory address |
| 452 | `0x692584` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x692588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 454 | `0x692588` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x69258c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 456 | `0x69258c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x69258c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x69258c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x69258c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x69258c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x692590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 462 | `0x692594` | **CBRANCH** | `` | `(ram, 0x692914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 463 | `0x692598` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 464 | `0x692598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x692598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x692598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x692598` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x692598` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x692598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x692598` | **COPY** | `(unique, 0x10000d86, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 471 | `0x69259c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 472 | `0x69259c` | **CBRANCH** | `` | `(ram, 0x6925cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 473 | `0x6925a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 474 | `0x6925a0` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x6925a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000055f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x6925a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 477 | `0x6925a4` | **CBRANCH** | `` | `(ram, 0x69261c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 478 | `0x6925a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 479 | `0x6925a8` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x6925a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000056f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x6925ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 482 | `0x6925ac` | **CBRANCH** | `` | `(ram, 0x6925fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 483 | `0x6925bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 484 | `0x6925bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6925bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6925bc` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x6925bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000057f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6925c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000597, 8), (unique, 0x10000d86, 4)` | Store value to memory address |
| 489 | `0x6925c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6925c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6925c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6925c4` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6925c8` | **BRANCH** | `` | `(ram, 0x69260c, 1)` | Unconditional jump to target address |
| 494 | `0x6925c8` | **COPY** | `(unique, 0x10000e06, 4)` | `(unique, 0x10000d86, 4)` | Direct copy/assignment of a value |
| 495 | `0x6925cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x6925cc` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6925cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000059f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6925dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005af, 8)` | Load value from memory address |
| 499 | `0x6925dc` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x6925e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 501 | `0x6925e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x6925e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 503 | `0x6925e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6925e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6925e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6925e8` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 507 | `0x6925e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 508 | `0x6925ec` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 509 | `0x6925ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 510 | `0x6925ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000de6, 8), (unique, 0x10000dee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x6925ec` | **COPY** | `(unique, 0x10000de6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 512 | `0x6925ec` | **COPY** | `(unique, 0x10000dee, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 513 | `0x6925f0` | **LOAD** | `(unique, 0x10000fa5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 514 | `0x6925f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6925f0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000fa5, 8)` | Type cast without changing bit representation |
| 516 | `0x6925f4` | **COPY** | `(unique, 0x10000e26, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 517 | `0x692600` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c7, 8)` | Load value from memory address |
| 518 | `0x692600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x692600` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x69260c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 521 | `0x69260c` | **MULTIEQUAL** | `(unique, 0x100001cf, 4)` | `(unique, 0x10000e06, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x69260c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x69260c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x69260c` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x69260c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x692610` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100001cf, 4)` | Integer addition |
| 527 | `0x692618` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000d86, 4)` | Unsigned integer less-than-or-equal (<=) |
| 528 | `0x692618` | **CBRANCH** | `` | `(ram, 0x692648, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 529 | `0x69261c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 530 | `0x69261c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x69261c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x69261c` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x69261c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x69261c` | **COPY** | `(unique, 0x10000d8a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 535 | `0x692620` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 536 | `0x692620` | **CBRANCH** | `` | `(ram, 0x692914, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 537 | `0x692624` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 538 | `0x692624` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x692624` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ef, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x692628` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 541 | `0x692628` | **CBRANCH** | `` | `(ram, 0x692680, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 542 | `0x692638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 543 | `0x692638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x692638` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x692638` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x692638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ff, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x692640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000617, 8), (unique, 0x10000d8a, 4)` | Store value to memory address |
| 548 | `0x692640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x692640` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x692640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x692640` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x692644` | **BRANCH** | `` | `(ram, 0x692690, 1)` | Unconditional jump to target address |
| 553 | `0x692644` | **COPY** | `(unique, 0x10000e0a, 4)` | `(unique, 0x10000d8a, 4)` | Direct copy/assignment of a value |
| 554 | `0x692648` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 555 | `0x692648` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x692648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x692658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062f, 8)` | Load value from memory address |
| 558 | `0x692658` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x69265c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 560 | `0x69265c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x692660` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 562 | `0x692660` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x692660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x692660` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x692664` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 566 | `0x692664` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 567 | `0x692664` | **CBRANCH** | `` | `(ram, 0x692914, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 568 | `0x692668` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 569 | `0x692668` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x69266c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000022b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 571 | `0x69266c` | **CBRANCH** | `` | `(ram, 0x692878, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 572 | `0x69266c` | **INT_AND** | `(unique, 0x1000022b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 573 | `0x692670` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 574 | `0x692674` | **LOAD** | `(unique, 0x10000ebd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 575 | `0x692674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x692674` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ebd, 8)` | Type cast without changing bit representation |
| 577 | `0x692678` | **INT_NOTEQUAL** | `(unique, 0x10000c49, 1)` | `(unique, 0x10000c41, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 578 | `0x692678` | **CBRANCH** | `` | `(ram, 0x69291c, 1), (unique, 0x10000c49, 1)` | Conditional branch based on boolean condition |
| 579 | `0x692678` | **MULTIEQUAL** | `(unique, 0x10000c39, 8)` | `(unique, 0x10000e1e, 8), (unique, 0x10000e26, 8), (register, 0x4000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x692678` | **MULTIEQUAL** | `(unique, 0x10000c41, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x692678` | **MULTIEQUAL** | `(unique, 0x10000c4a, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x692678` | **MULTIEQUAL** | `(unique, 0x10000c4e, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x692678` | **MULTIEQUAL** | `(unique, 0x10000c52, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x692678` | **COPY** | `(unique, 0x10000e1e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 585 | `0x692684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064f, 8)` | Load value from memory address |
| 586 | `0x692684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x692684` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x692690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 589 | `0x692690` | **MULTIEQUAL** | `(unique, 0x100001df, 4)` | `(unique, 0x10000e0a, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x692690` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x692690` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x692690` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x692690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000657, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x692694` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100001df, 4)` | Integer addition |
| 595 | `0x69269c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000d8a, 4)` | Unsigned integer less-than-or-equal (<=) |
| 596 | `0x69269c` | **CBRANCH** | `` | `(ram, 0x692914, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 597 | `0x6926a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 598 | `0x6926a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x6926a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x6926ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6926b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 602 | `0x6926b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6926b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6926b8` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x6926b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000067f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x6926bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000697, 8), (unique, 0x10000d8a, 4)` | Store value to memory address |
| 607 | `0x6926bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 608 | `0x6926bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6926bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6926bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6926bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6926bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x6926bc` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6926bc` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x6926bc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000069f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x6926c0` | **CALL** | `` | `(ram, 0x32bda0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 617 | `0x6926c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6926c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6926c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6926c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6926c0` | **CAST** | `(unique, 0x10000ecd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 622 | `0x6926c4` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 623 | `0x6926c4` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 624 | `0x6926c4` | **COPY** | `(unique, 0x10000d8e, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 625 | `0x6926c4` | **COPY** | `(unique, 0x10000d92, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 626 | `0x6926cc` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x6926cc` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(unique, 0x100006af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x6926cc` | **PTRSUB** | `(unique, 0x10000d21, 8)` | `(unique, 0x10000b99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x6926cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d21, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x6926d0` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 631 | `0x6926d0` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 632 | `0x6926d0` | **PIECE** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000293, 4), (unique, 0x1000028f, 4)` | Concatenate two values into a larger one |
| 633 | `0x6926d0` | **COPY** | `(unique, 0x1000028f, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 634 | `0x6926d0` | **COPY** | `(unique, 0x10000293, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 635 | `0x6926d4` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 636 | `0x6926d8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 637 | `0x6926d8` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x6926d8` | **PTRSUB** | `(unique, 0x10000ba9, 8)` | `(unique, 0x100006bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x6926d8` | **PTRSUB** | `(unique, 0x10000d31, 8)` | `(unique, 0x10000ba9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x6926d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d31, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x6926dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 642 | `0x6926dc` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x6926dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x6926e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 645 | `0x6926ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x6926f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 647 | `0x6926f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000dd6, 8), (unique, 0x10000dde, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x6926f0` | **COPY** | `(unique, 0x10000dd6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 649 | `0x6926f0` | **COPY** | `(unique, 0x10000dde, 8)` | `(unique, 0x10000ed5, 8)` | Direct copy/assignment of a value |
| 650 | `0x6926f0` | **CAST** | `(unique, 0x10000ed5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 651 | `0x6926f4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100006e7, 8)` | Load value from memory address |
| 652 | `0x6926f4` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x6926f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d41, 8)` | Load value from memory address |
| 654 | `0x6926f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 655 | `0x6926f8` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x6926f8` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x6926f8` | **PTRSUB** | `(unique, 0x10000bc1, 8)` | `(unique, 0x100006ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x6926f8` | **PTRSUB** | `(unique, 0x10000bc9, 8)` | `(unique, 0x100006f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x6926f8` | **PTRSUB** | `(unique, 0x10000d41, 8)` | `(unique, 0x10000bc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x6926f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bc9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x6926fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 662 | `0x6926fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x692700` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000d92, 4)` | Floating-point subtraction |
| 664 | `0x692704` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000d8e, 4)` | Floating-point subtraction |
| 665 | `0x692708` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 666 | `0x69270c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 667 | `0x69270c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 668 | `0x692714` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 669 | `0x692718` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 670 | `0x692718` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x1000028f, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x692718` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x692718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x692718` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x69271c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 675 | `0x692720` | **CBRANCH** | `` | `(ram, 0x6927d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 676 | `0x692724` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 677 | `0x692724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x692728` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 679 | `0x69272c` | **CBRANCH** | `` | `(ram, 0x692898, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 680 | `0x692734` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 681 | `0x692738` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 682 | `0x69273c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 683 | `0x692740` | **CBRANCH** | `` | `(ram, 0x692898, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 684 | `0x692744` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 685 | `0x692744` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x692744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000070f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x692754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000071f, 8)` | Load value from memory address |
| 688 | `0x692754` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x692758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 690 | `0x692758` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x69275c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 692 | `0x69275c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x69275c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x69275c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x692760` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 696 | `0x692760` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 697 | `0x692760` | **CBRANCH** | `` | `(ram, 0x692910, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 698 | `0x692768` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 699 | `0x692768` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x692768` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x692768` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x69276c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 703 | `0x69276c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x692770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 705 | `0x692770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x692778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x692784` | **CALL** | `` | `(ram, 0x32bda0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 708 | `0x692784` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x692784` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x692784` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x692784` | **CAST** | `(unique, 0x10000f85, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 712 | `0x692790` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x6927a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 714 | `0x6927a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 715 | `0x6927a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x6927a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x6927b0` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 718 | `0x6927b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6927b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6927b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6927b0` | **CAST** | `(unique, 0x10000f8d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 722 | `0x6927b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 723 | `0x6927b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x6927b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 725 | `0x6927b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x6927c0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise AND |
| 727 | `0x6927c4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 728 | `0x6927c8` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 729 | `0x6927cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 730 | `0x6927cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x6927cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x6927cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x6927d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 734 | `0x6927d4` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x6927d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000076f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x6927d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000edd, 8)` | Load value from memory address |
| 737 | `0x6927d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x6927d8` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x6927d8` | **CAST** | `(unique, 0x10000edd, 8)` | `(unique, 0x10000787, 8)` | Type cast without changing bit representation |
| 740 | `0x6927dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000022d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 741 | `0x6927dc` | **CBRANCH** | `` | `(ram, 0x692910, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 742 | `0x6927dc` | **INT_RIGHT** | `(unique, 0x1000022c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 743 | `0x6927dc` | **INT_AND** | `(unique, 0x1000022d, 1)` | `(unique, 0x1000022c, 1), (const, 0x1, 1)` | Bitwise AND |
| 744 | `0x6927e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 745 | `0x6927e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x6927e4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 747 | `0x6927e8` | **CBRANCH** | `` | `(ram, 0x6928b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 748 | `0x6927f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 749 | `0x6927f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 750 | `0x6927fc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 751 | `0x6927fc` | **CBRANCH** | `` | `(ram, 0x6928b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 752 | `0x692800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000797, 8)` | Load value from memory address |
| 753 | `0x692800` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x692810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 755 | `0x692810` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 756 | `0x692814` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 757 | `0x692814` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x692814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x692814` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x692818` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 761 | `0x692818` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 762 | `0x692818` | **CBRANCH** | `` | `(ram, 0x692910, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 763 | `0x692820` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 764 | `0x692820` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x692820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x692820` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x692824` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 768 | `0x692824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x692828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 770 | `0x692828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x692830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x69283c` | **CALL** | `` | `(ram, 0x32bda0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 773 | `0x69283c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x69283c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x69283c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x69283c` | **CAST** | `(unique, 0x10000f5d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 777 | `0x692848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x692858` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 779 | `0x692858` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 780 | `0x692858` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x692858` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x69285c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 783 | `0x69285c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x692870` | **CALL** | `` | `(ram, 0x320910, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 785 | `0x692870` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x692870` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x692870` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x692870` | **CAST** | `(unique, 0x10000f65, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 789 | `0x69287c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 790 | `0x69287c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x69287c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x69287c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x692888` | **CALL** | `` | `(ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x3e8, 4)` | Direct function call |
| 794 | `0x692888` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x692888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x692888` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x69288c` | **LOAD** | `(unique, 0x10000ec5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 798 | `0x69288c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x69288c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ec5, 8)` | Type cast without changing bit representation |
| 800 | `0x692898` | **LOAD** | `(unique, 0x10000f75, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 801 | `0x692898` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x692898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007df, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x692898` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000f75, 8)` | Type cast without changing bit representation |
| 804 | `0x69289c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 805 | `0x69289c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 806 | `0x69289c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x69289c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x6928a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 809 | `0x6928a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x6928a4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x6928b0` | **CALL** | `` | `(ram, 0x329ac0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 812 | `0x6928b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x6928b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x6928b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x6928b0` | **CAST** | `(unique, 0x10000f7d, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 816 | `0x6928b4` | **BRANCH** | `` | `(ram, 0x692910, 1)` | Unconditional jump to target address |
| 817 | `0x6928b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 818 | `0x6928b8` | **PTRADD** | `(unique, 0x1000080f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 819 | `0x6928b8` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x1000080f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x6928b8` | **INT_ADD** | `(unique, 0x10000eed, 8)` | `(unique, 0x10000ee5, 8), (const, 0x4, 8)` | Integer addition |
| 821 | `0x6928b8` | **CAST** | `(unique, 0x10000ee5, 8)` | `(unique, 0x10000817, 8)` | Type cast without changing bit representation |
| 822 | `0x6928b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000eed, 8)` | Type cast without changing bit representation |
| 823 | `0x6928bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 824 | `0x6928bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x6928c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 826 | `0x6928c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x6928c4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (unique, 0x10000d8e, 4)` | Floating-point inequality comparison |
| 828 | `0x6928c8` | **CBRANCH** | `` | `(ram, 0x6928f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 829 | `0x6928cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ef5, 8)` | Load value from memory address |
| 830 | `0x6928cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 831 | `0x6928cc` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x6928cc` | **CAST** | `(unique, 0x10000ef5, 8)` | `(unique, 0x1000083f, 8)` | Type cast without changing bit representation |
| 833 | `0x6928d0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (unique, 0x10000d92, 4)` | Floating-point inequality comparison |
| 834 | `0x6928d4` | **CBRANCH** | `` | `(ram, 0x6928f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 835 | `0x6928d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 836 | `0x6928d8` | **PTRADD** | `(unique, 0x10000847, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 837 | `0x6928d8` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0x10000847, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x6928d8` | **INT_ADD** | `(unique, 0x10000f05, 8)` | `(unique, 0x10000efd, 8), (const, 0x4, 8)` | Integer addition |
| 839 | `0x6928d8` | **CAST** | `(unique, 0x10000efd, 8)` | `(unique, 0x1000084f, 8)` | Type cast without changing bit representation |
| 840 | `0x6928d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f05, 8)` | Type cast without changing bit representation |
| 841 | `0x6928e0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point inequality comparison |
| 842 | `0x6928e4` | **CBRANCH** | `` | `(ram, 0x6928f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 843 | `0x6928e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 844 | `0x6928e8` | **PTRADD** | `(unique, 0x1000085f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 845 | `0x6928e8` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x6928e8` | **INT_ADD** | `(unique, 0x10000f15, 8)` | `(unique, 0x10000f0d, 8), (const, 0x4, 8)` | Integer addition |
| 847 | `0x6928e8` | **CAST** | `(unique, 0x10000f0d, 8)` | `(unique, 0x10000867, 8)` | Type cast without changing bit representation |
| 848 | `0x6928e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f15, 8)` | Type cast without changing bit representation |
| 849 | `0x6928ec` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 850 | `0x6928f0` | **CBRANCH** | `` | `(ram, 0x692910, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 851 | `0x6928f8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 852 | `0x6928fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 853 | `0x6928fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f2d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 854 | `0x6928fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6928fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6928fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6928fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6928fc` | **PTRADD** | `(unique, 0x10000877, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x6928fc` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x10000877, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x6928fc` | **INT_ADD** | `(unique, 0x10000f25, 8)` | `(unique, 0x10000f1d, 8), (const, 0x4, 8)` | Integer addition |
| 861 | `0x6928fc` | **PTRADD** | `(unique, 0x1000088f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 862 | `0x6928fc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000088f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x6928fc` | **CAST** | `(unique, 0x10000f1d, 8)` | `(unique, 0x1000087f, 8)` | Type cast without changing bit representation |
| 864 | `0x6928fc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000f25, 8)` | Type cast without changing bit representation |
| 865 | `0x6928fc` | **CAST** | `(unique, 0x10000f2d, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 866 | `0x692904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 867 | `0x692904` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x692904` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x692904` | **PTRADD** | `(unique, 0x1000089f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 870 | `0x692904` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x1000089f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x692904` | **INT_ADD** | `(unique, 0x10000f3d, 8)` | `(unique, 0x10000f35, 8), (const, 0x4, 8)` | Integer addition |
| 872 | `0x692904` | **CAST** | `(unique, 0x10000f35, 8)` | `(unique, 0x100008a7, 8)` | Type cast without changing bit representation |
| 873 | `0x692904` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f3d, 8)` | Type cast without changing bit representation |
| 874 | `0x692908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f45, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 875 | `0x692908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x692908` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x692908` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 878 | `0x692908` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x692908` | **CAST** | `(unique, 0x10000f45, 8)` | `(unique, 0x100008bf, 8)` | Type cast without changing bit representation |
| 880 | `0x69290c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffffa0, 8)` | Store value to memory address |
| 881 | `0x69290c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x69290c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x69290c` | **PTRADD** | `(unique, 0x100008c7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 884 | `0x69290c` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x100008c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x69290c` | **INT_ADD** | `(unique, 0x10000f55, 8)` | `(unique, 0x10000f4d, 8), (const, 0x4, 8)` | Integer addition |
| 886 | `0x69290c` | **CAST** | `(unique, 0x10000f4d, 8)` | `(unique, 0x100008cf, 8)` | Type cast without changing bit representation |
| 887 | `0x69290c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000f55, 8)` | Type cast without changing bit representation |
| 888 | `0x692910` | **LOAD** | `(unique, 0x10000f9d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 889 | `0x692910` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x692910` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x692910` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x692910` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x692910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008df, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x692910` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000f9d, 8)` | Type cast without changing bit representation |
| 895 | `0x692914` | **LOAD** | `(unique, 0x10000fad, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 896 | `0x692914` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x48400, 8), (unique, 0x48400, 8), (unique, 0x48400, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x692914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x692914` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x692914` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x692914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x692914` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000fad, 8)` | Type cast without changing bit representation |
| 902 | `0x69291c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 903 | `0x69291c` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x10000c41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x69291c` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(unique, 0x100008f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x69291c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c11, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x692920` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000fb5, 1), (const, 0x7, 1)` | Bitwise AND |
| 907 | `0x692920` | **CAST** | `(unique, 0x10000fb5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 908 | `0x692924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 909 | `0x692928` | **CBRANCH** | `` | `(ram, 0x6929b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 910 | `0x69292c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x10000c41, 8)` | Direct function call |
| 911 | `0x69292c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000c4a, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x69292c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000c4e, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x69292c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000c52, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x692930` | **CBRANCH** | `` | `(ram, 0x6929b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 915 | `0x692938` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 916 | `0x692938` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x692938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x692938` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x69293c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 920 | `0x69293c` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x69293c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000907, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x69294c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 923 | `0x69294c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 924 | `0x69294c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x69295c` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x69295c` | **PTRADD** | `(unique, 0x1000093f, 8)` | `(unique, 0x1000029f, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 927 | `0x69295c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000093f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x692960` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 929 | `0x692960` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x692960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x692960` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x692964` | **CBRANCH** | `` | `(ram, 0x6929b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 933 | `0x692968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 934 | `0x692968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x69296c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer subtraction |
| 936 | `0x692974` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 937 | `0x692974` | **CBRANCH** | `` | `(ram, 0x6929b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 938 | `0x692980` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 939 | `0x692980` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x692980` | **PTRSUB** | `(unique, 0x10000c29, 8)` | `(unique, 0x1000092f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x692980` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c29, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x692988` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 943 | `0x692988` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 944 | `0x69298c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 945 | `0x692990` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 946 | `0x692990` | **CBRANCH** | `` | `(ram, 0x6929b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 947 | `0x6929b0` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x5b, 2), (const, ...` | Direct function call |
| 948 | `0x6929b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x6929b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x6929b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x6929b4` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000c39, 8)` | Direct copy/assignment of a value |
| 952 | `0x6929b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000c4e, 4), (unique, 0x10000c4e, 4), (ram, 0xcdc558, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x6929b4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000c52, 4), (unique, 0x10000c52, 4), (ram, 0xcdc590, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x6929b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 955 | `0x6929b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 956 | `0x6929b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 957 | `0x6929d4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000fb6, 8)` | Return from current function |
| 958 | `0x6929d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 959 | `0x6929d4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 960 | `0x6929d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 961 | `0x6929d4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 962 | `0x6929d4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000eb5, 8)` | Return from current function |
| 963 | `0x6929d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 964 | `0x6929d4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 965 | `0x6929d4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000f6d, 8)` | Return from current function |
| 966 | `0x6929d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 967 | `0x6929d4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 968 | `0x6929d4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000f95, 8)` | Return from current function |
| 969 | `0x6929d4` | **CAST** | `(unique, 0x10000eb5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 970 | `0x6929d4` | **CAST** | `(unique, 0x10000f6d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 971 | `0x6929d4` | **CAST** | `(unique, 0x10000f95, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 972 | `0x6929d4` | **CAST** | `(unique, 0x10000fb6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 64 | 6368 | 6304 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 5077 | 5077 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 5077 | 5078 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 5078 | 5079 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 5079 | 5080 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 5080 | 5081 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 5081 | 5082 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 5082 | 5083 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 5083 | 5084 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 5084 | 5085 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 5085 | 6616 | 1531 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1165 | 6189 | 5024 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1059 | 6272 | 5213 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 796 | 6355 | 5559 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 518 | 6302 | 5784 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1111 | 6256 | 5145 |
| this_01 | (register, 0x4000, 8) | ? | — | 1625 | 6529 | 4904 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5120 | 5159 | 39 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5120 | 5159 | 39 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5133 | 5159 | 26 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5121 | 5159 | 38 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5122 | 5159 | 37 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5134 | 5159 | 25 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5134 | 5160 | 26 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5135 | 5160 | 25 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5140 | 5160 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5118 | 6566 | 1448 |
| this_03 | (register, 0x4000, 8) | ? | — | 874 | 6536 | 5662 |
| this_02 | (register, 0x4000, 8) | ? | — | 538 | 6543 | 6005 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5373 | 6553 | 1180 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5366 | 5374 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5374 | 5375 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5375 | 5376 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5367 | 5377 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5377 | 5378 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5378 | 5379 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5379 | 5380 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5380 | 5381 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5381 | 5382 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5382 | 5382 | 0 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 686 | 6363 | 5677 |
| pCVar12 | (unique, 0x48700, 8) | ? | — | 42 | 6599 | 6557 |
| pCVar12 | (unique, 0x10000c41, 8) | ? | — | 678 | 6471 | 5793 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 6471 | 6618 | 147 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 6471 | 6647 | 176 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 6471 | 6619 | 148 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 6471 | 6648 | 177 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5288 | 6560 | 1272 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5288 | 5453 | 165 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5289 | 5290 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5290 | 5291 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5291 | 5292 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5292 | 5293 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5293 | 5294 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5294 | 5295 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5295 | 5296 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5296 | 5296 | 0 |
| pCVar14 | (unique, 0x10000297, 8) | ? | — | 2995 | 6041 | 3046 |
| pCVar14 | (register, 0x4010, 8) | ? | — | 221 | 346 | 125 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1142 | 2995 | 1853 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 173 | 2994 | 2821 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 170 | 2994 | 2824 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1667 | 2995 | 1328 |
| pEnt | (unique, 0x3b500, 8) | ? | — | 1668 | 3181 | 1513 |
| pEnt | (unique, 0x3b500, 8) | ? | — | 1664 | 2014 | 350 |
| pEnt | (register, 0x4040, 8) | ? | — | 2014 | 6180 | 4166 |
| pEnt | (register, 0x4040, 8) | ? | — | 79 | 6169 | 6090 |
| pEnt | (register, 0x4040, 8) | ? | — | 125 | 6603 | 6478 |
| pEnt | (register, 0x40b0, 8) | ? | — | 1140 | 6615 | 5475 |
| pEnt | (register, 0x40b0, 8) | ? | — | 3180 | 3181 | 1 |
| pEnt | (register, 0x40b0, 8) | ? | — | 168 | 3180 | 3012 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1182 | 6198 | 5016 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1347 | 6214 | 4867 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1458 | 6223 | 4765 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 375 | 6294 | 5919 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 1184 | 6199 | 5015 |
| fVar17 | (unique, 0x48f00, 4) | ? | — | 942 | 1038 | 96 |
| fVar17 | (register, 0x5000, 4) | ? | — | 430 | 440 | 10 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1271 | 6555 | 5284 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1390 | 6587 | 5197 |
| fVar17 | (register, 0x5140, 4) | ? | — | 448 | 4975 | 4527 |
| local_60 | (unique, 0x1000028f, 8) | ? | — | 5491 | 6567 | 1076 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5463 | 5473 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5473 | 5473 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5465 | 5474 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5474 | 5474 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5467 | 5475 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5475 | 5476 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5476 | 5477 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5477 | 5478 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5478 | 5479 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5479 | 5480 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5480 | 5481 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5481 | 5482 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5482 | 5482 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1048 | 5491 | 4443 |
| this_04 | (unique, 0x48400, 8) | ? | — | 3176 | 6598 | 3422 |
| this_04 | (unique, 0x10000c39, 8) | ? | — | 609 | 6470 | 5861 |
| this_04 | (unique, 0x10000e1e, 8) | ? | — | 6470 | 6596 | 126 |
| this_04 | (unique, 0x10000e26, 8) | ? | — | 6470 | 6597 | 127 |
| this_04 | (register, 0x4000, 8) | ? | — | 1091 | 6470 | 5379 |
| this_04 | (register, 0x40a8, 8) | ? | — | 3176 | 6470 | 3294 |
| this_04 | (register, 0x40a8, 8) | ? | — | 3176 | 6646 | 3470 |
| fVar19 | (register, 0x5000, 4) | ? | — | 830 | 835 | 5 |
| fVar19 | (register, 0x5000, 4) | ? | — | 945 | 5050 | 4105 |
| fVar19 | (register, 0x5020, 4) | ? | — | 425 | 435 | 10 |
| fVar19 | (register, 0x5120, 4) | ? | — | 1379 | 6586 | 5207 |
| fVar18 | (unique, 0x10000d8e, 4) | ? | — | 430 | 6572 | 6142 |
| fVar18 | (unique, 0x10000dfe, 4) | ? | — | 4885 | 6588 | 1703 |
| fVar18 | (unique, 0x10000e02, 4) | ? | — | 4885 | 6589 | 1704 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1572 | 1574 | 2 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1574 | 1596 | 22 |
| fVar18 | (register, 0x5000, 4) | ? | — | 493 | 498 | 5 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1254 | 6554 | 5300 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1525 | 4885 | 3360 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1407 | 6595 | 5188 |
| fVar20 | (unique, 0x10000d92, 4) | ? | — | 425 | 6573 | 6148 |
| fVar20 | (register, 0x5120, 4) | ? | — | 1294 | 6594 | 5300 |
| this_00 | (unique, 0x23700, 8) | ? | — | 346 | 6280 | 5934 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2011 | 6207 | 4196 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2009 | 6218 | 4209 |
| pCVar2 | (unique, 0x10000da6, 8) | ? | — | 2009 | 6576 | 4567 |
| pCVar2 | (unique, 0x10000dae, 8) | ? | — | 2009 | 6577 | 4568 |
| pCVar2 | (unique, 0x10000dc6, 8) | ? | — | 2011 | 6580 | 4569 |
| pCVar2 | (unique, 0x10000dce, 8) | ? | — | 2011 | 6581 | 4570 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2010 | 6209 | 4199 |
| pCVar1 | (unique, 0x10000db6, 8) | ? | — | 2010 | 6578 | 4568 |
| pCVar1 | (unique, 0x10000dbe, 8) | ? | — | 2010 | 6579 | 4569 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2018 | 6597 | 4579 |
| pCVar4 | (unique, 0x10000de6, 8) | ? | — | 2018 | 6584 | 4566 |
| pCVar4 | (unique, 0x10000dee, 8) | ? | — | 2018 | 6585 | 4567 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 6492 | 6580 | 88 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2007 | 6227 | 4220 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2012 | 6297 | 4285 |
| pCVar3 | (unique, 0x10000d96, 8) | ? | — | 2007 | 6574 | 4567 |
| pCVar3 | (unique, 0x10000d9e, 8) | ? | — | 2007 | 6575 | 4568 |
| pCVar3 | (unique, 0x10000dd6, 8) | ? | — | 2012 | 6582 | 4570 |
| pCVar3 | (unique, 0x10000dde, 8) | ? | — | 2012 | 6583 | 4571 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 798 | 5072 | 4274 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 1103 | 4930 | 3827 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 1051 | 4940 | 3889 |
| uVar5 | (unique, 0x100001cf, 4) | ? | — | 254 | 4930 | 4676 |
| uVar5 | (unique, 0x100001df, 4) | ? | — | 300 | 4940 | 4640 |
| uVar5 | (unique, 0x10000e06, 4) | ? | — | 4930 | 6590 | 1660 |
| uVar5 | (unique, 0x10000e0a, 4) | ? | — | 4940 | 6591 | 1651 |
| bVar8 | (unique, 0x31600, 1) | ? | — | 173 | 174 | 1 |
| bVar8 | (register, 0x4000, 1) | ? | — | 64 | 69 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1422 | 1427 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 678 | 683 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 707 | 712 | 5 |
| uVar7 | (unique, 0x10000d86, 4) | ? | — | 246 | 6590 | 6344 |
| uVar7 | (unique, 0x10000d8a, 4) | ? | — | 292 | 6591 | 6299 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1175 | 1177 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1069 | 1071 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 864 | 866 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 528 | 530 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1121 | 1122 | 1 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 317 | 344 | 27 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 878 | 933 | 55 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 542 | 591 | 49 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1152 | 1158 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 187 | 193 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 207 | 213 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 455 | 461 | 6 |
| this | (register, 0x4000, 8) | ? | — | 6161 | 6360 | 199 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x692568 | INDIRECT@0x692574 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x692598 | INDIRECT@0x6926c0 |
| pCVar12 | (unique, 0x10000c41, 8) | 0x692678 | INT_NOTEQUAL@0x692678, PTRSUB@0x69291c, CALL@0x69292c |
| pCVar14 | (register, 0x4040, 8) | 0x692374 | INT_EQUAL@0x692378 |
| pCVar14 | (register, 0x4040, 8) | 0x692350 | INT_NOTEQUAL@0x692350 |
| pEnt | (unique, 0x3b500, 8) | 0x692368 | INT_EQUAL@0x692370, MULTIEQUAL@0x692350, MULTIEQUAL@0x692374 |
| pEnt | (register, 0x4040, 8) | 0x692360 | PTRADD@0x692360, MULTIEQUAL@0x692368 |
| pEnt | (register, 0x40b0, 8) | 0x692374 | INT_NOTEQUAL@0x692374, PTRSUB@0x6923b4, PTRSUB@0x6923bc, PTRSUB@0x692438, PTRSUB@0x6924... |
| pEnt | (register, 0x40b0, 8) | 0x692350 | MULTIEQUAL@0x692374 |
| this_04 | (unique, 0x10000c39, 8) | 0x692678 | COPY@0x6929b4 |
| this_04 | (register, 0x40a8, 8) | 0x692914 | MULTIEQUAL@0x692678 |
| fVar18 | (register, 0x5100, 4) | 0x6924a0 | FLOAT_SUB@0x6924d8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6923d0 | PTRSUB@0x6923dc, PTRSUB@0x6923ec, PTRSUB@0x6923fc |
| pCVar2 | (unique, 0x3b500, 8) | 0x69244c | PTRSUB@0x692450, PTRSUB@0x692458, PTRSUB@0x692464 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6923d8 | PTRSUB@0x6923e0, PTRSUB@0x6923f0, PTRSUB@0x692400 |
| pCVar4 | (unique, 0x3b500, 8) | 0x6925ec | COPY@0x6925f4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6924b0 | PTRSUB@0x6924b4, PTRSUB@0x6924c0, PTRSUB@0x6924cc |
| pCVar3 | (unique, 0x3b500, 8) | 0x6926f0 | PTRSUB@0x6926f8, PTRSUB@0x6926f8 |
| uVar5 | (unique, 0x100001cf, 4) | 0x69260c | INT_ADD@0x692610 |
| uVar5 | (unique, 0x100001df, 4) | 0x692690 | INT_ADD@0x692694 |

### SSA Def-Use Graph

Nodes: 165 | Edges: 514

## Decompiler AST

Nodes: 2028 | Edges: 2027

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69228c | — |
| block_1 | BlockNode | B1 | 0x6922bc | — |
| block_2 | BlockNode | B2 | 0x6922cc | — |
| block_3 | BlockNode | B3 | 0x6922dc | — |
| block_4 | BlockNode | B4 | 0x6922e4 | — |
| block_5 | BlockNode | B5 | 0x6922ec | — |
| block_6 | BlockNode | B6 | 0x6922fc | — |
| block_7 | BlockNode | B7 | 0x692308 | — |
| block_8 | BlockNode | B8 | 0x692314 | — |
| block_9 | BlockNode | B9 | 0x69231c | — |
| block_10 | BlockNode | B10 | 0x69232c | — |
| block_11 | BlockNode | B11 | 0x692338 | — |
| block_12 | BlockNode | B12 | 0x692344 | — |
| block_13 | BlockNode | B13 | 0x692360 | — |
| block_14 | BlockNode | B14 | 0x692368 | — |
| block_15 | BlockNode | B15 | 0x692368 | — |
| block_16 | BlockNode | B16 | 0x692350 | — |
| block_17 | BlockNode | B17 | 0x692354 | — |
| block_18 | BlockNode | B18 | 0x692374 | — |
| block_19 | BlockNode | B19 | 0x692378 | — |
| block_20 | BlockNode | B20 | 0x69237c | — |
| block_21 | BlockNode | B21 | 0x692394 | — |
| block_22 | BlockNode | B22 | 0x6923b4 | — |
| block_23 | BlockNode | B23 | 0x6923d0 | — |
| block_24 | BlockNode | B24 | 0x6923d0 | — |
| block_25 | BlockNode | B25 | 0x6923d8 | — |
| block_26 | BlockNode | B26 | 0x6923d8 | — |
| block_27 | BlockNode | B27 | 0x69244c | — |
| block_28 | BlockNode | B28 | 0x69244c | — |
| block_29 | BlockNode | B29 | 0x692488 | — |
| block_30 | BlockNode | B30 | 0x6924a0 | — |
| block_31 | BlockNode | B31 | 0x6924b0 | — |
| block_32 | BlockNode | B32 | 0x6924b0 | — |
| block_33 | BlockNode | B33 | 0x692568 | — |
| block_34 | BlockNode | B34 | 0x692580 | — |
| block_35 | BlockNode | B35 | 0x692598 | — |
| block_36 | BlockNode | B36 | 0x6925a0 | — |
| block_37 | BlockNode | B37 | 0x6925a8 | — |
| block_38 | BlockNode | B38 | 0x6925fc | — |
| block_39 | BlockNode | B39 | 0x6925b0 | — |
| block_40 | BlockNode | B40 | 0x69260c | — |
| block_41 | BlockNode | B41 | 0x692648 | — |
| block_42 | BlockNode | B42 | 0x692668 | — |
| block_43 | BlockNode | B43 | 0x692670 | — |
| block_44 | BlockNode | B44 | 0x692878 | — |
| block_45 | BlockNode | B45 | 0x69261c | — |
| block_46 | BlockNode | B46 | 0x692624 | — |
| block_47 | BlockNode | B47 | 0x692680 | — |
| block_48 | BlockNode | B48 | 0x69262c | — |
| block_49 | BlockNode | B49 | 0x692690 | — |
| block_50 | BlockNode | B50 | 0x6926a0 | — |
| block_51 | BlockNode | B51 | 0x6926f0 | — |
| block_52 | BlockNode | B52 | 0x6926f0 | — |
| block_53 | BlockNode | B53 | 0x6927d4 | — |
| block_54 | BlockNode | B54 | 0x6927e0 | — |
| block_55 | BlockNode | B55 | 0x6927ec | — |
| block_56 | BlockNode | B56 | 0x6928b8 | — |
| block_57 | BlockNode | B57 | 0x6928cc | — |
| block_58 | BlockNode | B58 | 0x6928d8 | — |
| block_59 | BlockNode | B59 | 0x6928e8 | — |
| block_60 | BlockNode | B60 | 0x6928f4 | — |
| block_61 | BlockNode | B61 | 0x692800 | — |
| block_62 | BlockNode | B62 | 0x69281c | — |
| block_63 | BlockNode | B63 | 0x692724 | — |
| block_64 | BlockNode | B64 | 0x692730 | — |
| block_65 | BlockNode | B65 | 0x692898 | — |
| block_66 | BlockNode | B66 | 0x692744 | — |
| block_67 | BlockNode | B67 | 0x692764 | — |
| block_68 | BlockNode | B68 | 0x692910 | — |
| block_69 | BlockNode | B69 | 0x6925cc | — |
| block_70 | BlockNode | B70 | 0x6925ec | — |
| block_71 | BlockNode | B71 | 0x6925ec | — |
| block_72 | BlockNode | B72 | 0x692914 | — |
| block_73 | BlockNode | B73 | 0x692678 | — |
| block_74 | BlockNode | B74 | 0x69291c | — |
| block_75 | BlockNode | B75 | 0x69292c | — |
| block_76 | BlockNode | B76 | 0x692934 | — |
| block_77 | BlockNode | B77 | 0x692968 | — |
| block_78 | BlockNode | B78 | 0x692978 | — |
| block_79 | BlockNode | B79 | 0x692994 | — |
| block_80 | BlockNode | B80 | 0x6929b4 | — |
| stmt_0 | StmtNode | assignment | 0x69228c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6922b0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000e2e, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6922b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000e36, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6922b0 | 3 |
| expr_7 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6922b0 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6922b0 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002b7, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6922b0 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (unique, 0x10000e2e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6922b0 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (unique, 0x10000e36, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6922b8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6922b8 | 9 |
| expr_19 | ExprNode | None (ram, 0x692568, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6922bc | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6922bc | 11 |
| expr_23 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6922bc | 12 |
| expr_25 | ExprNode | (unique, 0x10000991, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6922bc | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000991, 8), (const, 0x5a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6922c0 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000e3e, 1), (const, 0x7, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6922c0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000e3e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6922c4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x6922c8 | 17 |
| expr_35 | ExprNode | None (ram, 0x692568, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6922d4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4008, 8), (unique, 0x4... | — | — |
| stmt_38 | StmtNode | assignment | 0x6922d4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff20, 12) (stack, 0xffffffffffffff20, 12), (const, 0x40... | — | — |
| stmt_40 | StmtNode | assignment | 0x6922d4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6922d4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6922d4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6922d4 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6922d4 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x6922d8 | 25 |
| expr_51 | ExprNode | None (ram, 0x692568, 1), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6922dc | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6922dc | 27 |
| expr_55 | ExprNode | (unique, 0x100002df, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6922dc | 28 |
| expr_57 | ExprNode | (unique, 0x100009a1, 8) (unique, 0x100002df, 8), (const, 0x64, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6922dc | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100009a1, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6922e0 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000222, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x6922e0 | 31 |
| expr_63 | ExprNode | None (ram, 0x692344, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6922e0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000222, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6922e4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6922e4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x6d8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6922e8 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6922e8 | 36 |
| expr_73 | ExprNode | None (ram, 0x692314, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6922ec | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6922ec | 38 |
| expr_77 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6922ec | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f7, 8), (const, 0x5a, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6922f0 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000e3f, 1), (const, 0x7, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6922f0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000e3f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6922f4 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x6922f8 | 43 |
| expr_87 | ExprNode | None (ram, 0x692314, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6922fc | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6922fc | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x692300 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x692304 | 47 |
| expr_95 | ExprNode | None (ram, 0x692360, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x692308 | 48 |
| expr_97 | ExprNode | (unique, 0x10000e40, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x692308 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6f8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x692308 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (unique, 0x10000e40, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69230c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x692310 | 52 |
| expr_105 | ExprNode | None (ram, 0x692360, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x692314 | 53 |
| expr_107 | ExprNode | (unique, 0x10000e48, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x692314 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x6f8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x692314 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x10000e48, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x692318 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x692318 | 57 |
| expr_115 | ExprNode | None (ram, 0x692344, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x69231c | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x69231c | 59 |
| expr_119 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x69231c | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031f, 8), (const, 0x5a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x692320 | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000e50, 1), (const, 0x7, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x692320 | 62 |
| expr_125 | ExprNode | (unique, 0x10000e50, 1) (unique, 0x4a100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x692324 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x692328 | 64 |
| expr_129 | ExprNode | None (ram, 0x692344, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x69232c | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x69232c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x692330 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x692334 | 68 |
| expr_137 | ExprNode | None (ram, 0x692360, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x692338 | 69 |
| expr_139 | ExprNode | (unique, 0x10000e51, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x692338 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6f8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x692338 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (unique, 0x10000e51, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x69233c | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x692340 | 73 |
| expr_147 | ExprNode | None (ram, 0x692360, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x692344 | 74 |
| expr_149 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x692348 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x692348 | 76 |
| expr_153 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x692348 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033f, 8), (const, 0x150, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x692350 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x692350 | 79 |
| expr_159 | ExprNode | None (ram, 0x692374, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x692350 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x692350 | 81 |
| expr_163 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x692350 | 82 |
| expr_165 | ExprNode | (unique, 0x10000297, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | call | 0x692358 | 83 |
| expr_167 | ExprNode | None (ram, 0x328c00, 8), (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x692358 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xb1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x692358 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xb1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x692358 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x692358 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x692358 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xb1, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x69235c | 89 |
| expr_179 | ExprNode | None (ram, 0x692568, 1) | — | — |
| stmt_180 | StmtNode | load | 0x692360 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000e59, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x692360 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_184 | StmtNode | assignment | 0x692360 | 92 |
| expr_185 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_186 | StmtNode | assignment | 0x692360 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034f, 8), (const, 0xd4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x692360 | 94 |
| expr_189 | ExprNode | (unique, 0x10000e59, 8) (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x692364 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x692368 | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x692368 | 97 |
| expr_195 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x692368 | 98 |
| expr_197 | ExprNode | (unique, 0x3b500, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_198 | StmtNode | load | 0x69236c | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x69236c | 100 |
| expr_201 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x69236c | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035f, 8), (const, 0x150, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x692370 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x692370 | 103 |
| expr_207 | ExprNode | None (ram, 0x692350, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x692374 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x692374 | 105 |
| expr_211 | ExprNode | None (ram, 0x692568, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x692374 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (unique, 0x10000297, 8), (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x692374 | 107 |
| expr_215 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x692378 | 108 |
| expr_217 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x692378 | 109 |
| expr_219 | ExprNode | None (ram, 0x692568, 1), (unique, 0x31400, 1) | — | — |
| stmt_220 | StmtNode | load | 0x69237c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x69237c | 111 |
| expr_223 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x69237c | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036f, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | load | 0x692380 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000037f, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x692380 | 114 |
| expr_229 | ExprNode | (unique, 0x1000037f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x692384 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x692384 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x692388 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x692388 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff20, 12) (stack, 0xffffffffffffff20, 12), (const, 0x48... | — | — |
| stmt_238 | StmtNode | assignment | 0x692388 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x480, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x692388 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x480, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x692388 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x480, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x692388 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x480, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x692388 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x480, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x69238c | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x692390 | 125 |
| expr_251 | ExprNode | None (ram, 0x692568, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | load | 0x692394 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x692394 | 127 |
| expr_255 | ExprNode | (unique, 0x10000387, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x692394 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000387, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6923a4 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000397, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6923a4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000397, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6923a8 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6923a8 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x6923ac | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_268 | StmtNode | assignment | 0x6923ac | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff20, 12) (stack, 0xffffffffffffff20, 12), (const, 0x49... | — | — |
| stmt_270 | StmtNode | assignment | 0x6923ac | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x497, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6923ac | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x497, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6923ac | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x497, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6923ac | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x497, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6923ac | 139 |
| expr_279 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x497, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6923b0 | 140 |
| expr_281 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6923b0 | 141 |
| expr_283 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x6923b0 | 142 |
| expr_285 | ExprNode | None (ram, 0x692568, 1), (unique, 0x30c00, 1) | — | — |
| stmt_286 | StmtNode | load | 0x6923b4 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6923b4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000039f, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6923b4 | 145 |
| expr_291 | ExprNode | (unique, 0x100009f1, 8) (unique, 0x1000039f, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6923b4 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009f1, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6923b8 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6923b8 | 148 |
| expr_297 | ExprNode | (unique, 0x100003af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6923b8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000a01, 8) (unique, 0x100003af, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6923b8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000c79, 8) (unique, 0x10000a01, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6923b8 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c79, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6923bc | 152 |
| expr_305 | ExprNode | (unique, 0x100003bf, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6923bc | 153 |
| expr_307 | ExprNode | (unique, 0x10000a11, 8) (unique, 0x100003bf, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6923bc | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a11, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6923c0 | 155 |
| expr_311 | ExprNode | (unique, 0x100003cf, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6923c0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000a21, 8) (unique, 0x100003cf, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6923c0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000c91, 8) (unique, 0x10000a21, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6923c0 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000c91, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6923c4 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6923c8 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6923cc | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x6923d0 | 162 |
| expr_325 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6923d0 | 163 |
| expr_327 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000dc6, 8), (unique, 0x10000dce, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6923d0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000dc6, 8) (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6923d0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000dce, 8) (unique, 0x10000e61, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6923d0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000e61, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6923d4 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x6923d8 | 168 |
| expr_337 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6923d8 | 169 |
| expr_339 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000db6, 8), (unique, 0x10000dbe, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6923d8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000db6, 8) (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6923d8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000dbe, 8) (unique, 0x10000e69, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6923d8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000e69, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | load | 0x6923dc | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000ca1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6923dc | 174 |
| expr_349 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6923dc | 175 |
| expr_351 | ExprNode | (unique, 0x10000a31, 8) (unique, 0x100003ef, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6923dc | 176 |
| expr_353 | ExprNode | (unique, 0x10000ca1, 8) (unique, 0x10000a31, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | load | 0x6923e0 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000ca9, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6923e0 | 178 |
| expr_357 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6923e0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000a39, 8) (unique, 0x100003f7, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6923e0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000ca9, 8) (unique, 0x10000a39, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6923e4 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6923e8 | 182 |
| expr_365 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | load | 0x6923ec | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6923ec | 184 |
| expr_369 | ExprNode | (unique, 0x10000407, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6923ec | 185 |
| expr_371 | ExprNode | (unique, 0x10000a41, 8) (unique, 0x10000407, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6923ec | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a41, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | load | 0x6923f0 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6923f0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000417, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6923f0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000a51, 8) (unique, 0x10000417, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6923f0 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a51, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6923f4 | 191 |
| expr_383 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6923f8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x6923f8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5140, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6923f8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5100, 4) | — | — |
| stmt_390 | StmtNode | load | 0x6923fc | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6923fc | 196 |
| expr_393 | ExprNode | (unique, 0x10000427, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6923fc | 197 |
| expr_395 | ExprNode | (unique, 0x10000a61, 8) (unique, 0x10000427, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6923fc | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a61, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | load | 0x692400 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x692400 | 200 |
| expr_401 | ExprNode | (unique, 0x10000437, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x692400 | 201 |
| expr_403 | ExprNode | (unique, 0x10000a71, 8) (unique, 0x10000437, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x692400 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a71, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x692408 | 203 |
| expr_407 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x692414 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x692414 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5100, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x692414 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5140, 4) | — | — |
| stmt_414 | StmtNode | call | 0x69241c | 207 |
| expr_415 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x10000e71, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x69241c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff20, 12) (stack, 0xffffffffffffff20, 12), (const, 0x51... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69228c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 1 | 0x6922b0 | (unique, 0x10000e2e, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e2e, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x6922b0 | (unique, 0x10000e36, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e36, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x6922b0 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6922b0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6922b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100002b7, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6922b0 | (unique, 0x48400, 8) = cast((unique, 0x10000e2e, 8)) | (unique, 0x48400, 8) | (unique, 0x10000e2e, 8) | inferred |
| 7 | 0x6922b0 | (unique, 0x48700, 8) = cast((unique, 0x10000e36, 8)) | (unique, 0x48700, 8) | (unique, 0x10000e36, 8) | inferred |
| 8 | 0x6922b8 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6922b8 | if ((unique, 0x31600, 1)) goto (ram, 0x692568, 1) |  | (ram, 0x692568, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6922bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x6922bc | (unique, 0x100002cf, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6922bc | (unique, 0x10000991, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x10000991, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6922bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000991, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000991, 8), (const, 0x5a, 8) | inferred |
| 14 | 0x6922c0 | (unique, 0x24300, 1) = int_and((unique, 0x10000e3e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000e3e, 1), (const, 0x7, 1) | inferred |
| 15 | 0x6922c0 | (unique, 0x10000e3e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e3e, 1) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x6922c4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 17 | 0x6922c8 | if ((register, 0x108, 1)) goto (ram, 0x692568, 1) |  | (ram, 0x692568, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6922d4 | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4008, 8), (unique, 0x48700, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4008, 8), (unique, 0x48700, 8) | inferred |
| 19 | 0x6922d4 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x40, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x40, 4) | inferred |
| 20 | 0x6922d4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x40, 4) | inferred |
| 21 | 0x6922d4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x40, 4) | inferred |
| 22 | 0x6922d4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x40, 4) | inferred |
| 23 | 0x6922d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 24 | 0x6922d4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x40, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x40, 4) | inferred |
| 25 | 0x6922d8 | if ((register, 0x4000, 1)) goto (ram, 0x692568, 1) |  | (ram, 0x692568, 1), (register, 0x4000, 1) | inferred |
| 26 | 0x6922dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x6922dc | (unique, 0x100002df, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6922dc | (unique, 0x100009a1, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x64, 8)) | (unique, 0x100009a1, 8) | (unique, 0x100002df, 8), (const, 0x64, 8) | inferred |
| 29 | 0x6922dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009a1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009a1, 8), (const, 0x1, 8) | inferred |
| 30 | 0x6922e0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000222, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000222, 1), (const, 0x0, 1) | inferred |
| 31 | 0x6922e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x692344, 1) |  | (ram, 0x692344, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x6922e0 | (unique, 0x10000222, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000222, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 33 | 0x6922e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6922e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x6d8, 8) | inferred |
| 35 | 0x6922e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6922e8 | if ((unique, 0x31600, 1)) goto (ram, 0x692314, 1) |  | (ram, 0x692314, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x6922ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x6922ec | (unique, 0x100002f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6922ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f7, 8), (const, 0x5a, 8) | inferred |
| 40 | 0x6922f0 | (unique, 0x24300, 1) = int_and((unique, 0x10000e3f, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000e3f, 1), (const, 0x7, 1) | inferred |
| 41 | 0x6922f0 | (unique, 0x10000e3f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e3f, 1) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x6922f4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 43 | 0x6922f8 | if ((register, 0x108, 1)) goto (ram, 0x692314, 1) |  | (ram, 0x692314, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6922fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6922fc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 46 | 0x692300 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 47 | 0x692304 | if ((register, 0x108, 1)) goto (ram, 0x692360, 1) |  | (ram, 0x692360, 1), (register, 0x108, 1) | inferred |
| 48 | 0x692308 | (unique, 0x10000e40, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e40, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x692308 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6f8, 8) | inferred |
| 50 | 0x692308 | (register, 0x4048, 8) = cast((unique, 0x10000e40, 8)) | (register, 0x4048, 8) | (unique, 0x10000e40, 8) | inferred |
| 51 | 0x69230c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 52 | 0x692310 | if ((register, 0x108, 1)) goto (ram, 0x692360, 1) |  | (ram, 0x692360, 1), (register, 0x108, 1) | inferred |
| 53 | 0x692314 | (unique, 0x10000e48, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e48, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x692314 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x6f8, 8) | inferred |
| 55 | 0x692314 | (register, 0x4040, 8) = cast((unique, 0x10000e48, 8)) | (register, 0x4040, 8) | (unique, 0x10000e48, 8) | inferred |
| 56 | 0x692318 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x692318 | if ((unique, 0x31600, 1)) goto (ram, 0x692344, 1) |  | (ram, 0x692344, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x69231c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x69231c | (unique, 0x1000031f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x69231c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031f, 8), (const, 0x5a, 8) | inferred |
| 61 | 0x692320 | (unique, 0x24300, 1) = int_and((unique, 0x10000e50, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000e50, 1), (const, 0x7, 1) | inferred |
| 62 | 0x692320 | (unique, 0x10000e50, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e50, 1) | (unique, 0x4a100, 1) | inferred |
| 63 | 0x692324 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 64 | 0x692328 | if ((register, 0x108, 1)) goto (ram, 0x692344, 1) |  | (ram, 0x692344, 1), (register, 0x108, 1) | inferred |
| 65 | 0x69232c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x69232c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 67 | 0x692330 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 68 | 0x692334 | if ((register, 0x108, 1)) goto (ram, 0x692360, 1) |  | (ram, 0x692360, 1), (register, 0x108, 1) | inferred |
| 69 | 0x692338 | (unique, 0x10000e51, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e51, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x692338 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6f8, 8) | inferred |
| 71 | 0x692338 | (register, 0x4048, 8) = cast((unique, 0x10000e51, 8)) | (register, 0x4048, 8) | (unique, 0x10000e51, 8) | inferred |
| 72 | 0x69233c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 73 | 0x692340 | if ((register, 0x108, 1)) goto (ram, 0x692360, 1) |  | (ram, 0x692360, 1), (register, 0x108, 1) | inferred |
| 74 | 0x692344 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x692348 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x692348 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x692348 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033f, 8), (const, 0x150, 8) | inferred |
| 78 | 0x692350 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x692350 | if ((unique, 0x31600, 1)) goto (ram, 0x692374, 1) |  | (ram, 0x692374, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x692350 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 81 | 0x692350 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x3b500, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x3b500, 8) | inferred |
| 82 | 0x692350 | (unique, 0x10000297, 8) = copy((const, 0x0, 8)) | (unique, 0x10000297, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x692358 | (ram, 0x328c00, 8)((register, 0x4008, 8)) |  | (ram, 0x328c00, 8), (register, 0x4008, 8) | inferred |
| 84 | 0x692358 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xb1, 4) | inferred |
| 85 | 0x692358 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xb1, 4) | inferred |
| 86 | 0x692358 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4) | inferred |
| 87 | 0x692358 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 88 | 0x692358 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xb1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xb1, 4) | inferred |
| 89 | 0x69235c | branch((ram, 0x692568, 1)) |  | (ram, 0x692568, 1) | inferred |
| 90 | 0x692360 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e59, 8) | exact |
| 91 | 0x692360 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 92 | 0x692360 | (unique, 0x1000034f, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x1000034f, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 93 | 0x692360 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034f, 8), (const, 0xd4, 8) | inferred |
| 94 | 0x692360 | (unique, 0x10000e59, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000e59, 8) | (unique, 0xc000, 8) | inferred |
| 95 | 0x692364 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 96 | 0x692368 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 97 | 0x692368 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x692368 | (unique, 0x3b500, 8) = phi((register, 0x4040, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 99 | 0x69236c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x69236c | (unique, 0x1000035f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x69236c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035f, 8), (const, 0x150, 8) | inferred |
| 102 | 0x692370 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x692370 | if ((unique, 0x31600, 1)) goto (ram, 0x692350, 1) |  | (ram, 0x692350, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x692374 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x692374 | if ((unique, 0x31600, 1)) goto (ram, 0x692568, 1) |  | (ram, 0x692568, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x692374 | (register, 0x4040, 8) = phi((unique, 0x10000297, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000297, 8), (register, 0x4040, 8) | inferred |
| 107 | 0x692374 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x3b500, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x3b500, 8) | inferred |
| 108 | 0x692378 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x692378 | if ((unique, 0x31400, 1)) goto (ram, 0x692568, 1) |  | (ram, 0x692568, 1), (unique, 0x31400, 1) | inferred |
| 110 | 0x69237c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x69237c | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x69237c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036f, 8), (const, 0x10, 8) | inferred |
| 113 | 0x692380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000037f, 8) | exact |
| 114 | 0x692380 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x692384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x692384 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 117 | 0x692388 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 118 | 0x692388 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x480, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x480, 4) | inferred |
| 119 | 0x692388 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x480, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x480, 4) | inferred |
| 120 | 0x692388 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x480, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x480, 4) | inferred |
| 121 | 0x692388 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x480, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x480, 4) | inferred |
| 122 | 0x692388 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x480, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x480, 4) | inferred |
| 123 | 0x692388 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x480, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x480, 4) | inferred |
| 124 | 0x69238c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 125 | 0x692390 | if ((register, 0x108, 1)) goto (ram, 0x692568, 1) |  | (ram, 0x692568, 1), (register, 0x108, 1) | inferred |
| 126 | 0x692394 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x692394 | (unique, 0x10000387, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x692394 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000387, 8), (const, 0x10, 8) | inferred |
| 129 | 0x6923a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000397, 8) | exact |
| 130 | 0x6923a4 | (unique, 0x10000397, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6923a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x6923a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 133 | 0x6923ac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 134 | 0x6923ac | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x497, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x497, 4) | inferred |
| 135 | 0x6923ac | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x497, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x497, 4) | inferred |
| 136 | 0x6923ac | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x497, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x497, 4) | inferred |
| 137 | 0x6923ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x497, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x497, 4) | inferred |
| 138 | 0x6923ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x497, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x497, 4) | inferred |
| 139 | 0x6923ac | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x497, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x497, 4) | inferred |
| 140 | 0x6923b0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 141 | 0x6923b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 142 | 0x6923b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x692568, 1) |  | (ram, 0x692568, 1), (unique, 0x30c00, 1) | inferred |
| 143 | 0x6923b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x6923b4 | (unique, 0x1000039f, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6923b4 | (unique, 0x100009f1, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 8)) | (unique, 0x100009f1, 8) | (unique, 0x1000039f, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6923b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009f1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009f1, 8), (const, 0x18, 8) | inferred |
| 147 | 0x6923b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x6923b8 | (unique, 0x100003af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6923b8 | (unique, 0x10000a01, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x10000a01, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6923b8 | (unique, 0x10000c79, 8) = ptrsub((unique, 0x10000a01, 8), (const, 0x0, 8)) | (unique, 0x10000c79, 8) | (unique, 0x10000a01, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6923b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c79, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c79, 8), (const, 0x18, 8) | inferred |
| 152 | 0x6923bc | (unique, 0x100003bf, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6923bc | (unique, 0x10000a11, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x0, 8)) | (unique, 0x10000a11, 8) | (unique, 0x100003bf, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6923bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a11, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a11, 8), (const, 0x8, 8) | inferred |
| 155 | 0x6923c0 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6923c0 | (unique, 0x10000a21, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x10000a21, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6923c0 | (unique, 0x10000c91, 8) = ptrsub((unique, 0x10000a21, 8), (const, 0x0, 8)) | (unique, 0x10000c91, 8) | (unique, 0x10000a21, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6923c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000c91, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c91, 8), (const, 0x8, 8) | inferred |
| 159 | 0x6923c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 160 | 0x6923c8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6923cc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 162 | 0x6923d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 163 | 0x6923d0 | (unique, 0x3b500, 8) = phi((unique, 0x10000dc6, 8), (unique, 0x10000dce, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000dc6, 8), (unique, 0x10000dce, 8) | inferred |
| 164 | 0x6923d0 | (unique, 0x10000dc6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000dc6, 8) | (unique, 0x23700, 8) | inferred |
| 165 | 0x6923d0 | (unique, 0x10000dce, 8) = copy((unique, 0x10000e61, 8)) | (unique, 0x10000dce, 8) | (unique, 0x10000e61, 8) | inferred |
| 166 | 0x6923d0 | (unique, 0x10000e61, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e61, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x6923d4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6923d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 169 | 0x6923d8 | (unique, 0x3b500, 8) = phi((unique, 0x10000db6, 8), (unique, 0x10000dbe, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000db6, 8), (unique, 0x10000dbe, 8) | inferred |
| 170 | 0x6923d8 | (unique, 0x10000db6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000db6, 8) | (unique, 0x23700, 8) | inferred |
| 171 | 0x6923d8 | (unique, 0x10000dbe, 8) = copy((unique, 0x10000e69, 8)) | (unique, 0x10000dbe, 8) | (unique, 0x10000e69, 8) | inferred |
| 172 | 0x6923d8 | (unique, 0x10000e69, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e69, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x6923dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000ca1, 8) | exact |
| 174 | 0x6923dc | (unique, 0x100003ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6923dc | (unique, 0x10000a31, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x0, 8)) | (unique, 0x10000a31, 8) | (unique, 0x100003ef, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6923dc | (unique, 0x10000ca1, 8) = ptrsub((unique, 0x10000a31, 8), (const, 0x0, 8)) | (unique, 0x10000ca1, 8) | (unique, 0x10000a31, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6923e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000ca9, 8) | exact |
| 178 | 0x6923e0 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6923e0 | (unique, 0x10000a39, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x10000a39, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6923e0 | (unique, 0x10000ca9, 8) = ptrsub((unique, 0x10000a39, 8), (const, 0x0, 8)) | (unique, 0x10000ca9, 8) | (unique, 0x10000a39, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6923e4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 182 | 0x6923e8 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 183 | 0x6923ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x6923ec | (unique, 0x10000407, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6923ec | (unique, 0x10000a41, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x10000a41, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6923ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a41, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a41, 8), (const, 0x4, 8) | inferred |
| 187 | 0x6923f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x6923f0 | (unique, 0x10000417, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6923f0 | (unique, 0x10000a51, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x10000a51, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6923f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a51, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a51, 8), (const, 0x4, 8) | inferred |
| 191 | 0x6923f4 | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 192 | 0x6923f8 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 193 | 0x6923f8 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5140, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5140, 4) | inferred |
| 194 | 0x6923f8 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5100, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5100, 4) | inferred |
| 195 | 0x6923fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x6923fc | (unique, 0x10000427, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6923fc | (unique, 0x10000a61, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x0, 8)) | (unique, 0x10000a61, 8) | (unique, 0x10000427, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6923fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a61, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a61, 8), (const, 0x8, 8) | inferred |
| 199 | 0x692400 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x692400 | (unique, 0x10000437, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 201 | 0x692400 | (unique, 0x10000a71, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x10000a71, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 202 | 0x692400 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a71, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a71, 8), (const, 0x8, 8) | inferred |
| 203 | 0x692408 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 204 | 0x692414 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 205 | 0x692414 | (stack, 0xffffffffffffff90, 4) = copy((register, 0x5100, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5100, 4) | inferred |
| 206 | 0x692414 | (stack, 0xffffffffffffff94, 4) = copy((register, 0x5140, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5140, 4) | inferred |
| 207 | 0x69241c | (ram, 0x32b8a0, 8)((unique, 0x10000e71, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000e71, 8) | inferred |
| 208 | 0x69241c | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x51f, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x51f, 4) | inferred |
| 209 | 0x69241c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x51f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x51f, 4) | inferred |
| 210 | 0x69241c | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000e12, 4), (const, 0x51f, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000e12, 4), (const, 0x51f, 4) | inferred |
| 211 | 0x69241c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x51f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x51f, 4) | inferred |
| 212 | 0x69241c | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000e16, 4), (const, 0x51f, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000e16, 4), (const, 0x51f, 4) | inferred |
| 213 | 0x69241c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51f, 4) | inferred |
| 214 | 0x69241c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x51f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x51f, 4) | inferred |
| 215 | 0x69241c | (unique, 0x10000e12, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000e12, 4) | (register, 0x5120, 4) | inferred |
| 216 | 0x69241c | (unique, 0x10000e16, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000e16, 4) | (register, 0x5120, 4) | inferred |
| 217 | 0x69241c | (unique, 0x10000e71, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000e71, 8) | (register, 0x4000, 8) | inferred |
| 218 | 0x692420 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 219 | 0x692428 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 220 | 0x69242c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 221 | 0x692430 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff98, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3e800000, 4) | inferred |
| 222 | 0x692430 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x190f00, 4) | inferred |
| 223 | 0x692438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x692438 | (unique, 0x1000044f, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 225 | 0x692438 | (unique, 0x10000a81, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 8)) | (unique, 0x10000a81, 8) | (unique, 0x1000044f, 8), (const, 0x0, 8) | inferred |
| 226 | 0x692438 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a81, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a81, 8), (const, 0x18, 8) | inferred |
| 227 | 0x69243c | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff90, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3e800000, 4) | inferred |
| 228 | 0x69243c | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 229 | 0x692440 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff94, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3e800000, 4) | inferred |
| 230 | 0x692440 | (register, 0x5020, 4) = float_sub((register, 0x5140, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x190f00, 4) | inferred |
| 231 | 0x692444 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 232 | 0x692448 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 233 | 0x69244c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 234 | 0x69244c | (unique, 0x3b500, 8) = phi((unique, 0x10000da6, 8), (unique, 0x10000dae, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000da6, 8), (unique, 0x10000dae, 8) | inferred |
| 235 | 0x69244c | (unique, 0x10000da6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000da6, 8) | (unique, 0x23700, 8) | inferred |
| 236 | 0x69244c | (unique, 0x10000dae, 8) = copy((unique, 0x10000e79, 8)) | (unique, 0x10000dae, 8) | (unique, 0x10000e79, 8) | inferred |
| 237 | 0x69244c | (unique, 0x10000e79, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e79, 8) | (unique, 0x23700, 8) | inferred |
| 238 | 0x692450 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000cd9, 8) | exact |
| 239 | 0x692450 | (unique, 0x10000467, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 240 | 0x692450 | (unique, 0x10000a91, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x0, 8)) | (unique, 0x10000a91, 8) | (unique, 0x10000467, 8), (const, 0x0, 8) | inferred |
| 241 | 0x692450 | (unique, 0x10000cd9, 8) = ptrsub((unique, 0x10000a91, 8), (const, 0x0, 8)) | (unique, 0x10000cd9, 8) | (unique, 0x10000a91, 8), (const, 0x0, 8) | inferred |
| 242 | 0x692454 | (register, 0x5120, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 243 | 0x692458 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x692458 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 245 | 0x692458 | (unique, 0x10000a99, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x10000a99, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 246 | 0x692458 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a99, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a99, 8), (const, 0x4, 8) | inferred |
| 247 | 0x69245c | (register, 0x5140, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 248 | 0x692460 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 249 | 0x692460 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5140, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5140, 4) | inferred |
| 250 | 0x692460 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5120, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5120, 4) | inferred |
| 251 | 0x692464 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x692464 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 253 | 0x692464 | (unique, 0x10000aa9, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 8)) | (unique, 0x10000aa9, 8) | (unique, 0x1000047f, 8), (const, 0x0, 8) | inferred |
| 254 | 0x692464 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000aa9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aa9, 8), (const, 0x8, 8) | inferred |
| 255 | 0x69246c | (register, 0x5100, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x692478 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 257 | 0x692478 | (stack, 0xffffffffffffff80, 4) = copy((register, 0x5120, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5120, 4) | inferred |
| 258 | 0x692478 | (stack, 0xffffffffffffff84, 4) = copy((register, 0x5140, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5140, 4) | inferred |
| 259 | 0x692480 | (register, 0x4000, 1) = (ram, 0x32e3c0, 8)((unique, 0x10000e81, 8)) | (register, 0x4000, 1) | (ram, 0x32e3c0, 8), (unique, 0x10000e81, 8) | inferred |
| 260 | 0x692480 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x58e, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x58e, 4) | inferred |
| 261 | 0x692480 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x58e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x58e, 4) | inferred |
| 262 | 0x692480 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000e0e, 4), (const, 0x58e, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000e0e, 4), (const, 0x58e, 4) | inferred |
| 263 | 0x692480 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x58e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x58e, 4) | inferred |
| 264 | 0x692480 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x58e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x58e, 4) | inferred |
| 265 | 0x692480 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x58e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x58e, 4) | inferred |
| 266 | 0x692480 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000e1a, 4), (const, 0x58e, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000e1a, 4), (const, 0x58e, 4) | inferred |
| 267 | 0x692480 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58e, 4) | inferred |
| 268 | 0x692480 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x58e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x58e, 4) | inferred |
| 269 | 0x692480 | (unique, 0x10000e0e, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000e0e, 4) | (register, 0x5100, 4) | inferred |
| 270 | 0x692480 | (unique, 0x10000e1a, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000e1a, 4) | (register, 0x5100, 4) | inferred |
| 271 | 0x692480 | (unique, 0x10000e81, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e81, 8) | (unique, 0x23700, 8) | inferred |
| 272 | 0x692484 | if ((register, 0x4000, 1)) goto (ram, 0x6924a0, 1) |  | (ram, 0x6924a0, 1), (register, 0x4000, 1) | inferred |
| 273 | 0x692484 | (unique, 0x10000df6, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000df6, 4) | (register, 0x5120, 4) | inferred |
| 274 | 0x692484 | (unique, 0x10000dfa, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000dfa, 4) | (register, 0x5140, 4) | inferred |
| 275 | 0x692484 | (unique, 0x10000dfe, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000dfe, 4) | (register, 0x5100, 4) | inferred |
| 276 | 0x692498 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 277 | 0x692498 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 278 | 0x69249c | (unique, 0x10000e02, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x10000e02, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 279 | 0x6924a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x6924a0 | (register, 0x5120, 4) = phi((unique, 0x10000df6, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5120, 4) | (unique, 0x10000df6, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 281 | 0x6924a0 | (register, 0x5140, 4) = phi((unique, 0x10000dfa, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5140, 4) | (unique, 0x10000dfa, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 282 | 0x6924a0 | (register, 0x5100, 4) = phi((unique, 0x10000dfe, 4), (unique, 0x10000e02, 4)) | (register, 0x5100, 4) | (unique, 0x10000dfe, 4), (unique, 0x10000e02, 4) | inferred |
| 283 | 0x6924a0 | (unique, 0x1000048f, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6924a0 | (unique, 0x10000ab9, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x0, 8)) | (unique, 0x10000ab9, 8) | (unique, 0x1000048f, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6924a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ab9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ab9, 8), (const, 0x18, 8) | inferred |
| 286 | 0x6924a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 287 | 0x6924a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 288 | 0x6924ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 289 | 0x6924b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 290 | 0x6924b0 | (unique, 0x3b500, 8) = phi((unique, 0x10000d96, 8), (unique, 0x10000d9e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d96, 8), (unique, 0x10000d9e, 8) | inferred |
| 291 | 0x6924b0 | (unique, 0x10000d96, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d96, 8) | (unique, 0x23700, 8) | inferred |
| 292 | 0x6924b0 | (unique, 0x10000d9e, 8) = copy((unique, 0x10000e89, 8)) | (unique, 0x10000d9e, 8) | (unique, 0x10000e89, 8) | inferred |
| 293 | 0x6924b0 | (unique, 0x10000e89, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e89, 8) | (unique, 0x23700, 8) | inferred |
| 294 | 0x6924b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000cf9, 8) | exact |
| 295 | 0x6924b4 | (unique, 0x100004af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 296 | 0x6924b4 | (unique, 0x10000ac9, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 8)) | (unique, 0x10000ac9, 8) | (unique, 0x100004af, 8), (const, 0x0, 8) | inferred |
| 297 | 0x6924b4 | (unique, 0x10000cf9, 8) = ptrsub((unique, 0x10000ac9, 8), (const, 0x0, 8)) | (unique, 0x10000cf9, 8) | (unique, 0x10000ac9, 8), (const, 0x0, 8) | inferred |
| 298 | 0x6924b8 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 299 | 0x6924c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 300 | 0x6924c0 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 301 | 0x6924c0 | (unique, 0x10000ad1, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x0, 8)) | (unique, 0x10000ad1, 8) | (unique, 0x100004b7, 8), (const, 0x0, 8) | inferred |
| 302 | 0x6924c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ad1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ad1, 8), (const, 0x4, 8) | inferred |
| 303 | 0x6924c4 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 304 | 0x6924c8 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 305 | 0x6924c8 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4) | inferred |
| 306 | 0x6924c8 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4) | inferred |
| 307 | 0x6924cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x6924cc | (unique, 0x100004c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 309 | 0x6924cc | (unique, 0x10000ae1, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x0, 8)) | (unique, 0x10000ae1, 8) | (unique, 0x100004c7, 8), (const, 0x0, 8) | inferred |
| 310 | 0x6924cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ae1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ae1, 8), (const, 0x8, 8) | inferred |
| 311 | 0x6924d0 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 312 | 0x6924d4 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 313 | 0x6924d8 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 314 | 0x6924e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x6924e0 | (unique, 0x100004d7, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 316 | 0x6924e0 | (unique, 0x10000af1, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x0, 8)) | (unique, 0x10000af1, 8) | (unique, 0x100004d7, 8), (const, 0x0, 8) | inferred |
| 317 | 0x6924e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000af1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000af1, 8), (const, 0x18, 8) | inferred |
| 318 | 0x6924e4 | (ram, 0x328dc0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 319 | 0x6924e4 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x5ff, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x5ff, 4) | inferred |
| 320 | 0x6924e4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x5ff, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x5ff, 4) | inferred |
| 321 | 0x6924e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5ff, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5ff, 4) | inferred |
| 322 | 0x6924e4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5ff, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5ff, 4) | inferred |
| 323 | 0x6924e4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5ff, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5ff, 4) | inferred |
| 324 | 0x6924e4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5ff, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5ff, 4) | inferred |
| 325 | 0x6924e4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5ff, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5ff, 4) | inferred |
| 326 | 0x6924e4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5ff, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5ff, 4) | inferred |
| 327 | 0x6924e4 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x5ff, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x5ff, 4) | inferred |
| 328 | 0x6924e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5ff, 4) | inferred |
| 329 | 0x6924e4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5ff, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5ff, 4) | inferred |
| 330 | 0x6924ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 331 | 0x6924f0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 332 | 0x6924f4 | (ram, 0x32c440, 8)((unique, 0x10000e91, 8), (unique, 0x23700, 8), (unique, 0x10000e99, 8)) |  | (ram, 0x32c440, 8), (unique, 0x10000e91, 8), (unique, 0x23700, 8), ... | inferred |
| 333 | 0x6924f4 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x60a, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x60a, 4) | inferred |
| 334 | 0x6924f4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x60a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x60a, 4) | inferred |
| 335 | 0x6924f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x60a, 4) | inferred |
| 336 | 0x6924f4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x60a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x60a, 4) | inferred |
| 337 | 0x6924f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x60a, 4) | inferred |
| 338 | 0x6924f4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x60a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x60a, 4) | inferred |
| 339 | 0x6924f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x60a, 4) | inferred |
| 340 | 0x6924f4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x60a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x60a, 4) | inferred |
| 341 | 0x6924f4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x60a, 4) | inferred |
| 342 | 0x6924f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60a, 4) | inferred |
| 343 | 0x6924f4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x60a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x60a, 4) | inferred |
| 344 | 0x6924f4 | (unique, 0x10000e91, 8) = cast((register, 0x8, 8)) | (unique, 0x10000e91, 8) | (register, 0x8, 8) | inferred |
| 345 | 0x6924f4 | (unique, 0x10000e99, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000e99, 8) | (register, 0x4010, 8) | inferred |
| 346 | 0x6924f8 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 347 | 0x6924f8 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 348 | 0x692504 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff94, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (stack, 0xffffffffffffff90, 4), (stack, 0xfffff... | inferred |
| 349 | 0x692504 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x624, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x624, 4) | inferred |
| 350 | 0x692504 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x624, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x624, 4) | inferred |
| 351 | 0x692504 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x624, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x624, 4) | inferred |
| 352 | 0x692504 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x624, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x624, 4) | inferred |
| 353 | 0x692504 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x624, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x624, 4) | inferred |
| 354 | 0x692504 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x624, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x624, 4) | inferred |
| 355 | 0x692504 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x624, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x624, 4) | inferred |
| 356 | 0x692504 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x624, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x624, 4) | inferred |
| 357 | 0x692504 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x624, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x624, 4) | inferred |
| 358 | 0x692504 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x624, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x624, 4) | inferred |
| 359 | 0x692504 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x624, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x624, 4) | inferred |
| 360 | 0x692508 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 361 | 0x692508 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x626, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x626, 4) | inferred |
| 362 | 0x692508 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x626, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x626, 4) | inferred |
| 363 | 0x692508 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x626, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x626, 4) | inferred |
| 364 | 0x692508 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x626, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x626, 4) | inferred |
| 365 | 0x692508 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x626, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x626, 4) | inferred |
| 366 | 0x692508 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x626, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x626, 4) | inferred |
| 367 | 0x692508 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x626, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x626, 4) | inferred |
| 368 | 0x692508 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x626, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x626, 4) | inferred |
| 369 | 0x692508 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x626, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x626, 4) | inferred |
| 370 | 0x692508 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x626, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x626, 4) | inferred |
| 371 | 0x692508 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x626, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x626, 4) | inferred |
| 372 | 0x69250c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 373 | 0x69250c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 374 | 0x69250c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 375 | 0x692518 | (register, 0x4010, 4) = trunc((register, 0x5000, 4)) | (register, 0x4010, 4) | (register, 0x5000, 4) | inferred |
| 376 | 0x692520 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d19, 8) | exact |
| 377 | 0x692520 | (unique, 0x1000050f, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000050f, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 378 | 0x692520 | (unique, 0xc000, 8) = ptradd((unique, 0x1000050f, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050f, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 379 | 0x692520 | (unique, 0x10000d19, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000d19, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x692538 | (ram, 0x32d870, 8)((register, 0x4008, 8), (unique, 0x10000ea1, 8), (unique, 0x10000ea9, 12), (register, 0x4010, 2), (const, 0x3e4ccccd, 4), (unique, 0x48f00, 4)) |  | (ram, 0x32d870, 8), (register, 0x4008, 8), (unique, 0x10000ea1, 8),... | inferred |
| 381 | 0x692538 | (register, 0x4010, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 382 | 0x692538 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x656, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x656, 4) | inferred |
| 383 | 0x692538 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x656, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x656, 4) | inferred |
| 384 | 0x692538 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x656, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x656, 4) | inferred |
| 385 | 0x692538 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x656, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x656, 4) | inferred |
| 386 | 0x692538 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x656, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x656, 4) | inferred |
| 387 | 0x692538 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x656, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x656, 4) | inferred |
| 388 | 0x692538 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x656, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x656, 4) | inferred |
| 389 | 0x692538 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x656, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x656, 4) | inferred |
| 390 | 0x692538 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x656, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x656, 4) | inferred |
| 391 | 0x692538 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x656, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x656, 4) | inferred |
| 392 | 0x692538 | (unique, 0x10000ea1, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000ea1, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 393 | 0x692538 | (unique, 0x10000ea9, 12) = cast((stack, 0xffffffffffffff20, 12)) | (unique, 0x10000ea9, 12) | (stack, 0xffffffffffffff20, 12) | inferred |
| 394 | 0x692540 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 395 | 0x692540 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x659, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x659, 4) | inferred |
| 396 | 0x692540 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x659, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x659, 4) | inferred |
| 397 | 0x692540 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x659, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x659, 4) | inferred |
| 398 | 0x692540 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x659, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x659, 4) | inferred |
| 399 | 0x692540 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x659, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x659, 4) | inferred |
| 400 | 0x692540 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x659, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x659, 4) | inferred |
| 401 | 0x692540 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x659, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x659, 4) | inferred |
| 402 | 0x692540 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x659, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x659, 4) | inferred |
| 403 | 0x692540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x659, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x659, 4) | inferred |
| 404 | 0x692540 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x659, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x659, 4) | inferred |
| 405 | 0x692558 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (cons... | inferred |
| 406 | 0x692558 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x666, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x666, 4) | inferred |
| 407 | 0x692558 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x666, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x666, 4) | inferred |
| 408 | 0x692558 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x666, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x666, 4) | inferred |
| 409 | 0x692558 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x666, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x666, 4) | inferred |
| 410 | 0x692558 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x666, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x666, 4) | inferred |
| 411 | 0x692558 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x666, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x666, 4) | inferred |
| 412 | 0x692558 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x666, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x666, 4) | inferred |
| 413 | 0x692558 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x666, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x666, 4) | inferred |
| 414 | 0x692558 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x666, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x666, 4) | inferred |
| 415 | 0x692558 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x666, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x666, 4) | inferred |
| 416 | 0x69255c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 417 | 0x692560 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 418 | 0x692560 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x66f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x66f, 4) | inferred |
| 419 | 0x692560 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x66f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x66f, 4) | inferred |
| 420 | 0x692560 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x66f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x66f, 4) | inferred |
| 421 | 0x692560 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x66f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x66f, 4) | inferred |
| 422 | 0x692560 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x66f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x66f, 4) | inferred |
| 423 | 0x692560 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x66f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x66f, 4) | inferred |
| 424 | 0x692560 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x66f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x66f, 4) | inferred |
| 425 | 0x692560 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x66f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x66f, 4) | inferred |
| 426 | 0x692560 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66f, 4) | inferred |
| 427 | 0x692560 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x66f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x66f, 4) | inferred |
| 428 | 0x692568 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x692568 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 430 | 0x692568 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 431 | 0x692568 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 432 | 0x692568 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 433 | 0x692568 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 434 | 0x692568 | (unique, 0x10000527, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 435 | 0x692568 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000527, 8), (const, 0x10, 8) | inferred |
| 436 | 0x69256c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000537, 8) | exact |
| 437 | 0x69256c | (unique, 0x10000537, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000537, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x692570 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x692570 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 440 | 0x692574 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 441 | 0x692574 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xbb, 4) | inferred |
| 442 | 0x692574 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xbb, 4) | inferred |
| 443 | 0x692574 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xbb, 4) | inferred |
| 444 | 0x692574 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 445 | 0x692574 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xbb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xbb, 4) | inferred |
| 446 | 0x692578 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38a, 4) | inferred |
| 447 | 0x69257c | if ((register, 0x108, 1)) goto (ram, 0x692598, 1) |  | (ram, 0x692598, 1), (register, 0x108, 1) | inferred |
| 448 | 0x692580 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 449 | 0x692580 | (unique, 0x1000053f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 450 | 0x692580 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053f, 8), (const, 0x10, 8) | inferred |
| 451 | 0x692584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000054f, 8) | exact |
| 452 | 0x692584 | (unique, 0x1000054f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000054f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 453 | 0x692588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 454 | 0x692588 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 455 | 0x69258c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 456 | 0x69258c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xcf, 4) | inferred |
| 457 | 0x69258c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xcf, 4) | inferred |
| 458 | 0x69258c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xcf, 4) | inferred |
| 459 | 0x69258c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 460 | 0x69258c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xcf, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xcf, 4) | inferred |
| 461 | 0x692590 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 462 | 0x692594 | if ((register, 0x108, 1)) goto (ram, 0x692914, 1) |  | (ram, 0x692914, 1), (register, 0x108, 1) | inferred |
| 463 | 0x692598 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 464 | 0x692598 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 465 | 0x692598 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 466 | 0x692598 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 467 | 0x692598 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 468 | 0x692598 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 469 | 0x692598 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 470 | 0x692598 | (unique, 0x10000d86, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000d86, 4) | (ram, 0xcdc558, 4) | inferred |
| 471 | 0x69259c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 472 | 0x69259c | if ((unique, 0x31600, 1)) goto (ram, 0x6925cc, 1) |  | (ram, 0x6925cc, 1), (unique, 0x31600, 1) | inferred |
| 473 | 0x6925a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 474 | 0x6925a0 | (unique, 0x1000055f, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000055f, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 475 | 0x6925a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000055f, 8), (const, 0x8, 8) | inferred |
| 476 | 0x6925a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 477 | 0x6925a4 | if ((unique, 0x31500, 1)) goto (ram, 0x69261c, 1) |  | (ram, 0x69261c, 1), (unique, 0x31500, 1) | inferred |
| 478 | 0x6925a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 479 | 0x6925a8 | (unique, 0x1000056f, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000056f, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 480 | 0x6925a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000056f, 8), (const, 0x9, 8) | inferred |
| 481 | 0x6925ac | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 482 | 0x6925ac | if ((unique, 0x31500, 1)) goto (ram, 0x6925fc, 1) |  | (ram, 0x6925fc, 1), (unique, 0x31500, 1) | inferred |
| 483 | 0x6925bc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 484 | 0x6925bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 485 | 0x6925bc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf3, 4) | inferred |
| 486 | 0x6925bc | (unique, 0x1000057f, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000057f, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 487 | 0x6925bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000057f, 8), (const, 0x9, 8) | inferred |
| 488 | 0x6925c4 | *((unique, 0x10000597, 8)) = (unique, 0x10000d86, 4) |  | (const, 0x1b1, 4), (unique, 0x10000597, 8), (unique, 0x10000d86, 4) | exact |
| 489 | 0x6925c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6, 4) | inferred |
| 490 | 0x6925c4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf6, 4) | inferred |
| 491 | 0x6925c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 492 | 0x6925c4 | (unique, 0x10000597, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x6925c8 | branch((ram, 0x69260c, 1)) |  | (ram, 0x69260c, 1) | inferred |
| 494 | 0x6925c8 | (unique, 0x10000e06, 4) = copy((unique, 0x10000d86, 4)) | (unique, 0x10000e06, 4) | (unique, 0x10000d86, 4) | inferred |
| 495 | 0x6925cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x6925cc | (unique, 0x1000059f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 497 | 0x6925cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000059f, 8), (const, 0x10, 8) | inferred |
| 498 | 0x6925dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005af, 8) | exact |
| 499 | 0x6925dc | (unique, 0x100005af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 81 | **Edges:** 132

```mermaid
flowchart TD
    BB0["Block 0\n0x69228c\n0x6922b8"]
    BB1["Block 1\n0x6922bc\n0x6922c8"]
    BB2["Block 2\n0x6922cc\n0x6922d8"]
    BB3["Block 3\n0x6922dc\n0x6922e0"]
    BB4["Block 4\n0x6922e4\n0x6922e8"]
    BB5["Block 5\n0x6922ec\n0x6922f8"]
    BB6["Block 6\n0x6922fc\n0x692304"]
    BB7["Block 7\n0x692308\n0x692310"]
    BB8["Block 8\n0x692314\n0x692318"]
    BB9["Block 9\n0x69231c\n0x692328"]
    BB10["Block 10\n0x69232c\n0x692334"]
    BB11["Block 11\n0x692338\n0x692340"]
    BB12["Block 12\n0x692344\n0x69234c"]
    BB13["Block 13\n0x692360\n0x692368"]
    BB14["Block 14\n0x692368\n0x692368"]
    BB15["Block 15\n0x692368\n0x692370"]
    BB16["Block 16\n0x692350\n0x692350"]
    BB17["Block 17\n0x692354\n0x69235c"]
    BB18["Block 18\n0x692374\n0x692374"]
    BB19["Block 19\n0x692378\n0x692378"]
    BB20["Block 20\n0x69237c\n0x692390"]
    BB21["Block 21\n0x692394\n0x6923b0"]
    BB22["Block 22\n0x6923b4\n0x6923d0"]
    BB23["Block 23\n0x6923d0\n0x6923d0"]
    BB24["Block 24\n0x6923d0\n0x6923d8"]
    BB25["Block 25\n0x6923d8\n0x6923d8"]
    BB26["Block 26\n0x6923d8\n0x69244c"]
    BB27["Block 27\n0x69244c\n0x69244c"]
    BB28["Block 28\n0x69244c\n0x692484"]
    BB29["Block 29\n0x692488\n0x69249c"]
    BB30["Block 30\n0x6924a0\n0x6924b0"]
    BB31["Block 31\n0x6924b0\n0x6924b0"]
    BB32["Block 32\n0x6924b0\n0x6929d4"]
    BB33["Block 33\n0x692568\n0x69257c"]
    BB34["Block 34\n0x692580\n0x692594"]
    BB35["Block 35\n0x692598\n0x69259c"]
    BB36["Block 36\n0x6925a0\n0x6925a4"]
    BB37["Block 37\n0x6925a8\n0x6925ac"]
    BB38["Block 38\n0x6925fc\n0x692608"]
    BB39["Block 39\n0x6925b0\n0x6925c8"]
    BB40["Block 40\n0x69260c\n0x692618"]
    BB41["Block 41\n0x692648\n0x692664"]
    BB42["Block 42\n0x692668\n0x69266c"]
    BB43["Block 43\n0x692670\n0x692678"]
    BB44["Block 44\n0x692878\n0x692890"]
    BB45["Block 45\n0x69261c\n0x692620"]
    BB46["Block 46\n0x692624\n0x692628"]
    BB47["Block 47\n0x692680\n0x69268c"]
    BB48["Block 48\n0x69262c\n0x692644"]
    BB49["Block 49\n0x692690\n0x69269c"]
    BB50["Block 50\n0x6926a0\n0x6926f0"]
    BB51["Block 51\n0x6926f0\n0x6926f0"]
    BB52["Block 52\n0x6926f0\n0x692720"]
    BB53["Block 53\n0x6927d4\n0x6927dc"]
    BB54["Block 54\n0x6927e0\n0x6927e8"]
    BB55["Block 55\n0x6927ec\n0x6927fc"]
    BB56["Block 56\n0x6928b8\n0x6928c8"]
    BB57["Block 57\n0x6928cc\n0x6928d4"]
    BB58["Block 58\n0x6928d8\n0x6928e4"]
    BB59["Block 59\n0x6928e8\n0x6928f0"]
    BB60["Block 60\n0x6928f4\n0x69290c"]
    BB61["Block 61\n0x692800\n0x692818"]
    BB62["Block 62\n0x69281c\n0x6929d4"]
    BB63["Block 63\n0x692724\n0x69272c"]
    BB64["Block 64\n0x692730\n0x692740"]
    BB65["Block 65\n0x692898\n0x6928b4"]
    BB66["Block 66\n0x692744\n0x692760"]
    BB67["Block 67\n0x692764\n0x6929d4"]
    BB68["Block 68\n0x692910\n0x692910"]
    BB69["Block 69\n0x6925cc\n0x6925ec"]
    BB70["Block 70\n0x6925ec\n0x6925ec"]
    BB71["Block 71\n0x6925ec\n0x6925f4"]
    BB72["Block 72\n0x692914\n0x692918"]
    BB73["Block 73\n0x692678\n0x692678"]
    BB74["Block 74\n0x69291c\n0x692928"]
    BB75["Block 75\n0x69292c\n0x692930"]
    BB76["Block 76\n0x692934\n0x692964"]
    BB77["Block 77\n0x692968\n0x692974"]
    BB78["Block 78\n0x692978\n0x692990"]
    BB79["Block 79\n0x692994\n0x6929b0"]
    BB80["Block 80\n0x6929b4\n0x6929d4"]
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
    BB34 -->|"branch false"| BB72
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB69
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB72
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB73
    BB44 -->|"fallthrough"| BB73
    BB45 -->|"branch false"| BB72
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB72
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB63
    BB53 -->|"branch false"| BB68
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB61
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB60
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB60
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB68
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB68
    BB61 -->|"branch false"| BB68
    BB61 -->|"branch true"| BB62
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB68
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB68 -->|"fallthrough"| BB72
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB80
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB80
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB80
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB80
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB80
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69228c | 0x6922b8 | 0 | 2 |
| 1 | 0x6922bc | 0x6922c8 | 1 | 2 |
| 2 | 0x6922cc | 0x6922d8 | 1 | 2 |
| 3 | 0x6922dc | 0x6922e0 | 1 | 2 |
| 4 | 0x6922e4 | 0x6922e8 | 1 | 2 |
| 5 | 0x6922ec | 0x6922f8 | 1 | 2 |
| 6 | 0x6922fc | 0x692304 | 1 | 2 |
| 7 | 0x692308 | 0x692310 | 1 | 2 |
| 8 | 0x692314 | 0x692318 | 3 | 2 |
| 9 | 0x69231c | 0x692328 | 1 | 2 |
| 10 | 0x69232c | 0x692334 | 1 | 2 |
| 11 | 0x692338 | 0x692340 | 1 | 2 |
| 12 | 0x692344 | 0x69234c | 4 | 1 |
| 13 | 0x692360 | 0x692368 | 4 | 2 |
| 14 | 0x692368 | 0x692368 | 1 | 1 |
| 15 | 0x692368 | 0x692370 | 2 | 2 |
| 16 | 0x692350 | 0x692350 | 2 | 2 |
| 17 | 0x692354 | 0x69235c | 1 | 1 |
| 18 | 0x692374 | 0x692374 | 2 | 2 |
| 19 | 0x692378 | 0x692378 | 1 | 2 |
| 20 | 0x69237c | 0x692390 | 1 | 2 |
| 21 | 0x692394 | 0x6923b0 | 1 | 2 |
| 22 | 0x6923b4 | 0x6923d0 | 1 | 2 |
| 23 | 0x6923d0 | 0x6923d0 | 1 | 1 |
| 24 | 0x6923d0 | 0x6923d8 | 2 | 2 |
| 25 | 0x6923d8 | 0x6923d8 | 1 | 1 |
| 26 | 0x6923d8 | 0x69244c | 2 | 2 |
| 27 | 0x69244c | 0x69244c | 1 | 1 |
| 28 | 0x69244c | 0x692484 | 2 | 2 |
| 29 | 0x692488 | 0x69249c | 1 | 1 |
| 30 | 0x6924a0 | 0x6924b0 | 2 | 2 |
| 31 | 0x6924b0 | 0x6924b0 | 1 | 1 |
| 32 | 0x6924b0 | 0x6929d4 | 2 | 0 |
| 33 | 0x692568 | 0x69257c | 8 | 2 |
| 34 | 0x692580 | 0x692594 | 1 | 2 |
| 35 | 0x692598 | 0x69259c | 2 | 2 |
| 36 | 0x6925a0 | 0x6925a4 | 1 | 2 |
| 37 | 0x6925a8 | 0x6925ac | 1 | 2 |
| 38 | 0x6925fc | 0x692608 | 1 | 1 |
| 39 | 0x6925b0 | 0x6925c8 | 1 | 1 |
| 40 | 0x69260c | 0x692618 | 2 | 2 |
| 41 | 0x692648 | 0x692664 | 1 | 2 |
| 42 | 0x692668 | 0x69266c | 1 | 2 |
| 43 | 0x692670 | 0x692678 | 1 | 1 |
| 44 | 0x692878 | 0x692890 | 1 | 1 |
| 45 | 0x69261c | 0x692620 | 2 | 2 |
| 46 | 0x692624 | 0x692628 | 1 | 2 |
| 47 | 0x692680 | 0x69268c | 1 | 1 |
| 48 | 0x69262c | 0x692644 | 1 | 1 |
| 49 | 0x692690 | 0x69269c | 2 | 2 |
| 50 | 0x6926a0 | 0x6926f0 | 1 | 2 |
| 51 | 0x6926f0 | 0x6926f0 | 1 | 1 |
| 52 | 0x6926f0 | 0x692720 | 2 | 2 |
| 53 | 0x6927d4 | 0x6927dc | 1 | 2 |
| 54 | 0x6927e0 | 0x6927e8 | 1 | 2 |
| 55 | 0x6927ec | 0x6927fc | 1 | 2 |
| 56 | 0x6928b8 | 0x6928c8 | 2 | 2 |
| 57 | 0x6928cc | 0x6928d4 | 1 | 2 |
| 58 | 0x6928d8 | 0x6928e4 | 1 | 2 |
| 59 | 0x6928e8 | 0x6928f0 | 1 | 2 |
| 60 | 0x6928f4 | 0x69290c | 4 | 1 |
| 61 | 0x692800 | 0x692818 | 1 | 2 |
| 62 | 0x69281c | 0x6929d4 | 1 | 0 |
| 63 | 0x692724 | 0x69272c | 1 | 2 |
| 64 | 0x692730 | 0x692740 | 1 | 2 |
| 65 | 0x692898 | 0x6928b4 | 2 | 1 |
| 66 | 0x692744 | 0x692760 | 1 | 2 |
| 67 | 0x692764 | 0x6929d4 | 1 | 0 |
| 68 | 0x692910 | 0x692910 | 6 | 1 |
| 69 | 0x6925cc | 0x6925ec | 1 | 2 |
| 70 | 0x6925ec | 0x6925ec | 1 | 1 |
| 71 | 0x6925ec | 0x6925f4 | 2 | 1 |
| 72 | 0x692914 | 0x692918 | 5 | 1 |
| 73 | 0x692678 | 0x692678 | 4 | 2 |
| 74 | 0x69291c | 0x692928 | 1 | 2 |
| 75 | 0x69292c | 0x692930 | 1 | 2 |
| 76 | 0x692934 | 0x692964 | 1 | 2 |
| 77 | 0x692968 | 0x692974 | 1 | 2 |
| 78 | 0x692978 | 0x692990 | 1 | 2 |
| 79 | 0x692994 | 0x6929b0 | 1 | 1 |
| 80 | 0x6929b4 | 0x6929d4 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 69 | **Edges:** 120

```mermaid
flowchart TD
    BB0["Block 0\n0x69228c\n0x6922bb"]
    BB1["Block 1\n0x6922bc\n0x6922cb"]
    BB2["Block 2\n0x6922cc\n0x6922db"]
    BB3["Block 3\n0x6922dc\n0x6922e3"]
    BB4["Block 4\n0x6922e4\n0x6922eb"]
    BB5["Block 5\n0x6922ec\n0x6922fb"]
    BB6["Block 6\n0x6922fc\n0x692307"]
    BB7["Block 7\n0x692308\n0x692313"]
    BB8["Block 8\n0x692314\n0x69231b"]
    BB9["Block 9\n0x69231c\n0x69232b"]
    BB10["Block 10\n0x69232c\n0x692337"]
    BB11["Block 11\n0x692338\n0x692343"]
    BB12["Block 12\n0x692344\n0x69234f"]
    BB13["Block 13\n0x692350\n0x692353"]
    BB14["Block 14\n0x692354\n0x69235f"]
    BB15["Block 15\n0x692360\n0x692373"]
    BB16["Block 16\n0x692374\n0x692377"]
    BB17["Block 17\n0x692378\n0x69237b"]
    BB18["Block 18\n0x69237c\n0x692393"]
    BB19["Block 19\n0x692394\n0x6923b3"]
    BB20["Block 20\n0x6923b4\n0x692487"]
    BB21["Block 21\n0x692488\n0x69249f"]
    BB22["Block 22\n0x6924a0\n0x692567"]
    BB23["Block 23\n0x692568\n0x69257f"]
    BB24["Block 24\n0x692580\n0x692597"]
    BB25["Block 25\n0x692598\n0x69259f"]
    BB26["Block 26\n0x6925a0\n0x6925a7"]
    BB27["Block 27\n0x6925a8\n0x6925af"]
    BB28["Block 28\n0x6925b0\n0x6925cb"]
    BB29["Block 29\n0x6925cc\n0x6925f7"]
    BB30["Block 30\n0x6925f8\n0x6925fb"]
    BB31["Block 31\n0x6925fc\n0x69260b"]
    BB32["Block 32\n0x69260c\n0x69261b"]
    BB33["Block 33\n0x69261c\n0x692623"]
    BB34["Block 34\n0x692624\n0x69262b"]
    BB35["Block 35\n0x69262c\n0x692647"]
    BB36["Block 36\n0x692648\n0x692667"]
    BB37["Block 37\n0x692668\n0x69266f"]
    BB38["Block 38\n0x692670\n0x69267b"]
    BB39["Block 39\n0x69267c\n0x69267f"]
    BB40["Block 40\n0x692680\n0x69268f"]
    BB41["Block 41\n0x692690\n0x69269f"]
    BB42["Block 42\n0x6926a0\n0x692723"]
    BB43["Block 43\n0x692724\n0x69272f"]
    BB44["Block 44\n0x692730\n0x692743"]
    BB45["Block 45\n0x692744\n0x692763"]
    BB46["Block 46\n0x692764\n0x6927d3"]
    BB47["Block 47\n0x6927d4\n0x6927df"]
    BB48["Block 48\n0x6927e0\n0x6927eb"]
    BB49["Block 49\n0x6927ec\n0x6927ff"]
    BB50["Block 50\n0x692800\n0x69281b"]
    BB51["Block 51\n0x69281c\n0x692877"]
    BB52["Block 52\n0x692878\n0x692893"]
    BB53["Block 53\n0x692894\n0x692897"]
    BB54["Block 54\n0x692898\n0x6928b7"]
    BB55["Block 55\n0x6928b8\n0x6928cb"]
    BB56["Block 56\n0x6928cc\n0x6928d7"]
    BB57["Block 57\n0x6928d8\n0x6928e7"]
    BB58["Block 58\n0x6928e8\n0x6928f3"]
    BB59["Block 59\n0x6928f4\n0x69290f"]
    BB60["Block 60\n0x692910\n0x692913"]
    BB61["Block 61\n0x692914\n0x69291b"]
    BB62["Block 62\n0x69291c\n0x69292b"]
    BB63["Block 63\n0x69292c\n0x692933"]
    BB64["Block 64\n0x692934\n0x692967"]
    BB65["Block 65\n0x692968\n0x692977"]
    BB66["Block 66\n0x692978\n0x692993"]
    BB67["Block 67\n0x692994\n0x6929b3"]
    BB68["Block 68\n0x6929b4\n0x6929d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB23
    BB15 -->|"CONDITIONAL JUMP"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB68
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB61
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"CONDITIONAL JUMP"| BB62
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB68
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB61
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB41
    BB36 -->|"CONDITIONAL JUMP"| BB61
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB52
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB62
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB68
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB61
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB54
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB54
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB60
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB68
    BB47 -->|"CONDITIONAL JUMP"| BB60
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB55
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB60
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB68
    BB52 -->|"CONDITIONAL JUMP"| BB62
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB68
    BB54 -->|"UNCONDITIONAL JUMP"| BB60
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB68
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB68
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB68
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB68
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69228c | 0x6922bb | 12 |
| 1 | 0x6922bc | 0x6922cb | 4 |
| 2 | 0x6922cc | 0x6922db | 4 |
| 3 | 0x6922dc | 0x6922e3 | 2 |
| 4 | 0x6922e4 | 0x6922eb | 2 |
| 5 | 0x6922ec | 0x6922fb | 4 |
| 6 | 0x6922fc | 0x692307 | 3 |
| 7 | 0x692308 | 0x692313 | 3 |
| 8 | 0x692314 | 0x69231b | 2 |
| 9 | 0x69231c | 0x69232b | 4 |
| 10 | 0x69232c | 0x692337 | 3 |
| 11 | 0x692338 | 0x692343 | 3 |
| 12 | 0x692344 | 0x69234f | 3 |
| 13 | 0x692350 | 0x692353 | 1 |
| 14 | 0x692354 | 0x69235f | 3 |
| 15 | 0x692360 | 0x692373 | 5 |
| 16 | 0x692374 | 0x692377 | 1 |
| 17 | 0x692378 | 0x69237b | 1 |
| 18 | 0x69237c | 0x692393 | 6 |
| 19 | 0x692394 | 0x6923b3 | 8 |
| 20 | 0x6923b4 | 0x692487 | 53 |
| 21 | 0x692488 | 0x69249f | 6 |
| 22 | 0x6924a0 | 0x692567 | 50 |
| 23 | 0x692568 | 0x69257f | 6 |
| 24 | 0x692580 | 0x692597 | 6 |
| 25 | 0x692598 | 0x69259f | 2 |
| 26 | 0x6925a0 | 0x6925a7 | 2 |
| 27 | 0x6925a8 | 0x6925af | 2 |
| 28 | 0x6925b0 | 0x6925cb | 7 |
| 29 | 0x6925cc | 0x6925f7 | 11 |
| 30 | 0x6925f8 | 0x6925fb | 1 |
| 31 | 0x6925fc | 0x69260b | 4 |
| 32 | 0x69260c | 0x69261b | 4 |
| 33 | 0x69261c | 0x692623 | 2 |
| 34 | 0x692624 | 0x69262b | 2 |
| 35 | 0x69262c | 0x692647 | 7 |
| 36 | 0x692648 | 0x692667 | 8 |
| 37 | 0x692668 | 0x69266f | 2 |
| 38 | 0x692670 | 0x69267b | 3 |
| 39 | 0x69267c | 0x69267f | 1 |
| 40 | 0x692680 | 0x69268f | 4 |
| 41 | 0x692690 | 0x69269f | 4 |
| 42 | 0x6926a0 | 0x692723 | 33 |
| 43 | 0x692724 | 0x69272f | 3 |
| 44 | 0x692730 | 0x692743 | 5 |
| 45 | 0x692744 | 0x692763 | 8 |
| 46 | 0x692764 | 0x6927d3 | 28 |
| 47 | 0x6927d4 | 0x6927df | 3 |
| 48 | 0x6927e0 | 0x6927eb | 3 |
| 49 | 0x6927ec | 0x6927ff | 5 |
| 50 | 0x692800 | 0x69281b | 7 |
| 51 | 0x69281c | 0x692877 | 23 |
| 52 | 0x692878 | 0x692893 | 7 |
| 53 | 0x692894 | 0x692897 | 1 |
| 54 | 0x692898 | 0x6928b7 | 8 |
| 55 | 0x6928b8 | 0x6928cb | 5 |
| 56 | 0x6928cc | 0x6928d7 | 3 |
| 57 | 0x6928d8 | 0x6928e7 | 4 |
| 58 | 0x6928e8 | 0x6928f3 | 3 |
| 59 | 0x6928f4 | 0x69290f | 7 |
| 60 | 0x692910 | 0x692913 | 1 |
| 61 | 0x692914 | 0x69291b | 2 |
| 62 | 0x69291c | 0x69292b | 4 |
| 63 | 0x69292c | 0x692933 | 2 |
| 64 | 0x692934 | 0x692967 | 13 |
| 65 | 0x692968 | 0x692977 | 4 |
| 66 | 0x692978 | 0x692993 | 7 |
| 67 | 0x692994 | 0x6929b3 | 8 |
| 68 | 0x6929b4 | 0x6929d7 | 9 |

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
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 56 | 60 |
| 55 | 61 |
| 61 | 62 |
| 52 | 63 |
| 63 | 64 |
| 63 | 65 |
| 64 | 66 |
| 66 | 67 |
| 52 | 68 |
| 35 | 69 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 73 | 80 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x328c00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32e3c0, 8) |
| call_arg | callee: (ram, 0x328dc0, 8) |
| call_arg | callee: (ram, 0x32c440, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x32d870, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000597, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000617, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000697, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32bda0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32bda0, 8) |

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
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    ComputeEntitySeekPos_callee["ComputeEntitySeekPos"]
    ControlSubTask -->|"call"| ComputeEntitySeekPos_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    ComputeEntitySeekPos_callee["ComputeEntitySeekPos"]
    ControlSubTask -->|"call"| ComputeEntitySeekPos_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    ControlSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    ComputeEntitySeekPos_callee["ComputeEntitySeekPos"]
    ControlSubTask -->|"call"| ComputeEntitySeekPos_callee
    CTaskComplexFollowNodeRoute_callee["CTaskComplexFollowNodeRoute"]
    ControlSubTask -->|"call"| CTaskComplexFollowNodeRoute_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleTired_callee["CTaskSimpleTired"]
    ControlSubTask -->|"call"| CTaskSimpleTired_callee
    SetTarget_callee["SetTarget"]
    ControlSubTask -->|"call"| SetTarget_callee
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
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x6922d4` | No | Yes | AreInSameGroup |
| `DettachPedFromEntity` | `CPed` | `0x328c00` | `0x692358` | No | Yes | DettachPedFromEntity |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x692388` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6923ac` | Yes | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x69241c` | No | Yes | Normalise |
| `FindZCoorForPed` | `CPedPlacement` | `0x32e3c0` | `0x692480` | No | Yes | FindZCoorForPed |
| `Invert` | `—` | `0x328dc0` | `0x6924e4` | No | Yes | Invert |
| `FromMultiply3X3` | `CVector` | `0x32c440` | `0x6924f4` | No | Yes | FromMultiply3X3 |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x692504` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x692508` | No | Yes | LimitRadianAngle |
| `AttachPedToEntity` | `CPed` | `0x32d870` | `0x692538` | No | Yes | AttachPedToEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x692540` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x692558` | No | Yes | CTaskSimpleStandStill |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x692560` | No | Yes | ~CMatrix |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x692574` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x69258c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6925e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x692660` | Yes | No |  |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorDriving` | `0x32bda0` | `0x6926c0` | No | Yes | ComputeEntitySeekPos |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x692718` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x69275c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x692768` | No | Yes | operator_new |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorDriving` | `0x32bda0` | `0x692784` | No | Yes | ComputeEntitySeekPos |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x6927b0` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x692814` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x692820` | No | Yes | operator_new |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorDriving` | `0x32bda0` | `0x69283c` | No | Yes | ComputeEntitySeekPos |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x320910` | `0x692870` | No | Yes | CTaskComplexFollowNodeRoute |
| `operator_new` | `CTask` | `0x32c460` | `0x69287c` | No | Yes | operator_new |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x325010` | `0x692888` | No | Yes | CTaskSimpleTired |
| `SetTarget` | `CTaskComplexFollowNodeRoute` | `0x329ac0` | `0x6928b0` | No | Yes | SetTarget |
| `IsPlayer` | `CPed` | `0x328750` | `0x69292c` | No | Yes | IsPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x692938` | No | Yes | FindPlayerPed |
| `IsMember` | `CPedGroupMembership` | `0x31d530` | `0x692960` | No | Yes | IsMember |
| `Say` | `CPed` | `0x325d10` | `0x6929b0` | No | Yes | Say |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c948` | — | — | INDIRECTION | No | Yes |
| `0x8e19b8` | — | — | DATA | No | Yes |
| `0x931b18` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateSubTask()
        CreateTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

