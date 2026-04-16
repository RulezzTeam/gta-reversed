# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fe5bc` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 463 |
| **Body Range** | `0x4fe5bc` .. `0x4fecf7` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:549
DWARF DIE: 629124
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4fe5bc
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * Signature: CTask * ControlSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, CPed * pPed)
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
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * CALLEE: CTaskComplexFollowNodeRoute @ 0x320910 | CTaskComplexFollowNodeRoute
 * CALLEE: CTaskSimpleTired @ 0x325010 | CTaskSimpleTired
 * CALLEE: SetTarget @ 0x329ac0 | CTaskComplexFollowNodeRoute
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsMember @ 0x31d530 | CPedGroupMembership
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPhysical * | CPhysical
 * TYPE: float | float
 * TYPE: CTaskSimpleTired * | CTaskSimpleTired
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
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
 * TYPE: typedef uint32 dword | typedef uint32 dword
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
 * TYPE: uint | uint
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:549
   DWARF DIE: 629124
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   ControlSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CTaskSimpleTired *pCVar3;
  CSimpleTransform *pCVar4;
  uint32 uVar5;
  byte bVar6;
  uint32 uVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  CTaskSimpleStandStill *this_00;
  CTask *pCVar11;
  CTaskComplexGoToPointAndStandStill *this_01;
  CTaskComplexFollowNodeRoute *this_02;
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
  float fVar21;
  RwV3d local_e0;
  CMatrix local_d0;
  RwV3d local_80;
  RwV3d local_70;
  RwV3d local_60;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  this_03 = (CTaskSimpleTired *)(this->super_CTaskComplex).m_pSubTask;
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
      if (pEnt == (CPhysical *)0x0) goto LAB_004fe67c;
    }
    else {
      pEnt = (CPhysical *)0x0;
      pCVar14 = (pPed->super_CPhysical).m_pAttachToEntity;
LAB_004fe67c:
      bVar8 = pCVar14 != (CEntity *)0x0;
      pCVar14 = (CEntity *)0x0;
      if (bVar8) {
        CPed::DettachPedFromEntity(pPed);
        goto LAB_004fe894;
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
      pCVar4 = &(pEnt->super_CEntity).super_CPlaceable.m_transform;
      pCVar2 = pCVar4;
      if (pCVar16 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar16->tx;
      }
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar15 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar15->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar18 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
      fVar21 = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
      local_60.y = fVar21;
      local_60.x = fVar18;
      fVar20 = (pCVar2->m_translate).super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
      local_70.x = fVar18;
      local_70.y = fVar21;
      local_70.z = fVar20;
      local_60.z = fVar20;
      CVector::Normalise((CVector *)&local_70);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar16 = (pEnt->super_CEntity).super_CPlaceable.m_pMat;
      pCVar2 = pCVar4;
      if (pCVar16 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar16->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar17 = (pCVar2->m_translate).super_RwV3d.x - (fVar18 - local_70.x * 0.25);
      fVar21 = (pCVar2->m_translate).super_RwV3d.y - (fVar21 - local_70.y * 0.25);
      local_60.y = fVar21;
      local_60.x = fVar17;
      fVar18 = (pCVar2->m_translate).super_RwV3d.z - (fVar20 - local_70.z * 0.25);
      local_80.x = fVar17;
      local_80.y = fVar21;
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
        pCVar4 = (CSimpleTransform *)&pCVar16->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      local_60.y = local_60.y - (pCVar4->m_translate).super_RwV3d.y;
      local_60.x = local_60.x - (pCVar4->m_translate).super_RwV3d.x;
                    /* Begin: inline void CMatrix(CMatrix * this) */
      local_d0.m_pRwMat = (RwMatrix *)0x0;
      local_d0.m_owner = 0;
      local_60.z = fVar18 - (pCVar4->m_translate).super_RwV3d.z;
      Invert((pEnt->super_CEntity).super_CPlaceable.m_pMat,&local_d0);
      CVector::FromMultiply3X3((CVector *)&local_e0,&local_d0,(CVector *)&local_60);
      fVar18 = CGeneral::GetRadianAngleBetweenPoints(local_70.x,local_70.y,0.0,0.0);
      fVar18 = CGeneral::LimitRadianAngle(fVar18);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      CPed::AttachPedToEntity
                (pPed,&pEnt->super_CEntity,(CVector)local_e0,(uint16)(int)fVar18,0.2,
                 pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType);
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,2000,false,false,8.0);
      CMatrix::~CMatrix(&local_d0);
      return (CTask *)this_00;
    }
  }
LAB_004fe894:
  iVar9 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if ((iVar9 == 0x38a) ||
     (iVar9 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar9 == 0x387)) {
    uVar7 = CTimer::m_snTimeInMilliseconds;
    pCVar14 = this->m_pEntity;
    if (pCVar14 == (CEntity *)0x0) {
      pCVar11 = (this->super_CTaskComplex).m_pSubTask;
      uVar10 = (*pCVar11->_vptr_CTask[7])(pCVar11,pPed,1,0);
      pCVar3 = (CTaskSimpleTired *)0x0;
      if ((uVar10 & 1) == 0) {
        pCVar3 = this_03;
      }
      pCVar12 = (CPed *)this->m_pEntity;
      this_03 = pCVar3;
      goto joined_r0x004fe9a4;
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
          if ((this->field_0x5c & 1) == 0) {
            pCVar12 = (CPed *)this->m_pEntity;
            this_03 = (CTaskSimpleTired *)0x0;
          }
          else {
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
            this_03 = CTask::operator_new(0x28);
            CTaskSimpleTired::CTaskSimpleTired(this_03,1000);
            pCVar12 = (CPed *)this->m_pEntity;
          }
          goto joined_r0x004fe9a4;
        }
        goto LAB_004fec38;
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
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        (this->m_scanTimer).m_iStartTime = uVar7;
        (this->m_scanTimer).m_iDuration = iVar9;
                    /* Begin: inline CVector
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *
                       this, CPed * pPed)
                       Begin: inline void ComputeEntitySeekPos(CEntitySeekPosCalculatorStandard *
                       this, CPed * ped, CEntity * entity, CVector * vSeekPos)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar16 = (pCVar14->super_CPlaceable).m_pMat;
        pCVar4 = &(pCVar14->super_CPlaceable).m_transform;
        if (pCVar16 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar16->tx;
        }
        fVar18 = (pCVar4->m_translate).super_RwV3d.x;
        fVar20 = (pCVar4->m_translate).super_RwV3d.y;
        local_60.x = (pCVar4->m_translate).super_RwV3d.x;
        local_60.y = (pCVar4->m_translate).super_RwV3d.y;
        fVar21 = (pCVar4->m_translate).super_RwV3d.z;
        pCVar16 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        pCVar4 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar16 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar16->tx;
        }
        fVar19 = (pCVar4->m_translate).super_RwV3d.y - fVar20;
        fVar17 = (pCVar4->m_translate).super_RwV3d.x - fVar18;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar17 = fVar19 * fVar19 + fVar17 * fVar17 + 0.0;
        local_60.z = fVar21;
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
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
              this_01 = CTask::operator_new(0x38);
                    /* Begin: inline CVector
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *
                       this, CPed * pPed) */
                    /* Begin: inline void ComputeEntitySeekPos(CEntitySeekPosCalculatorStandard *
                       this, CPed * ped, CEntity * entity, CVector * vSeekPos)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar16 = (this->m_pEntity->super_CPlaceable).m_pMat;
              pCVar4 = &(this->m_pEntity->super_CPlaceable).m_transform;
              if (pCVar16 != (CMatrix *)0x0) {
                pCVar4 = (CSimpleTransform *)&pCVar16->tx;
              }
              local_d0.xx = (pCVar4->m_translate).super_RwV3d.x;
              local_d0.yx = (pCVar4->m_translate).super_RwV3d.y;
              local_d0.zx = (pCVar4->m_translate).super_RwV3d.z;
              CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                        (this_01,this->m_iMoveState,(CVector *)&local_d0,this->m_fTargetRadius,
                         this->m_fSlowDownDistance,false,false);
                    /* Begin: inline void SetTrackingEntity(CTaskComplexGoToPointAndStandStill *
                       this, bool b) */
              this_01->field_0x30 = this_01->field_0x30 & 0xf7 | this->field_0x5c & 8;
              return (CTask *)this_01;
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
                   (*(float *)((long)&pCVar11[2]._vptr_CTask + 4) != fVar21)) ||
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
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
                this_02 = CTask::operator_new(0x78);
                    /* Begin: inline CVector
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *
                       this, CPed * pPed) */
                    /* Begin: inline void ComputeEntitySeekPos(CEntitySeekPosCalculatorStandard *
                       this, CPed * ped, CEntity * entity, CVector * vSeekPos)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar16 = (this->m_pEntity->super_CPlaceable).m_pMat;
                pCVar4 = &(this->m_pEntity->super_CPlaceable).m_transform;
                if (pCVar16 != (CMatrix *)0x0) {
                  pCVar4 = (CSimpleTransform *)&pCVar16->tx;
                }
                local_d0.xx = (pCVar4->m_translate).super_RwV3d.x;
                local_d0.yx = (pCVar4->m_translate).super_RwV3d.y;
                local_d0.zx = (pCVar4->m_translate).super_RwV3d.z;
                CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute
                          (this_02,this->m_iMoveState,(CVector *)&local_d0,this->m_fTargetRadius,
                           this->m_fSlowDownDistance,this->m_fFollowNodeThresholdHeightChange,false,
                           -1,true);
                return (CTask *)this_02;
              }
            }
          }
        }
        this_03 = (CTaskSimpleTired *)(this->super_CTaskComplex).m_pSubTask;
      }
    }
  }
LAB_004fec38:
  pCVar12 = (CPed *)this->m_pEntity;
joined_r0x004fe9a4:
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
| 0 | `0x4fe5bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4fe5dc` | **LOAD** | `(unique, 0x1000106e, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x4fe5dc` | **LOAD** | `(unique, 0x10001076, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x4fe5dc` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4fe5dc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4fe5dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002b3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4fe5dc` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x1000106e, 8)` | Type cast without changing bit representation |
| 7 | `0x4fe5dc` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x10001076, 8)` | Type cast without changing bit representation |
| 8 | `0x4fe5e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4fe5e4` | **CBRANCH** | `` | `(ram, 0x4fe894, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4fe5e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x4fe5e8` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4fe5e8` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4fe5e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a55, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4fe5ec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000107e, 1), (const, 0x7, 1)` | Bitwise AND |
| 15 | `0x4fe5ec` | **CAST** | `(unique, 0x1000107e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 16 | `0x4fe5f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 17 | `0x4fe5f4` | **CBRANCH** | `` | `(ram, 0x4fe894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4fe600` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (unique, 0x48700, 8)` | Direct function call |
| 19 | `0x4fe600` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4fe600` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4fe600` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4fe600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4fe600` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4fe604` | **CBRANCH** | `` | `(ram, 0x4fe894, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4fe608` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x4fe608` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4fe608` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(unique, 0x100002db, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4fe608` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a65, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4fe60c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000021f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x4fe60c` | **CBRANCH** | `` | `(ram, 0x4fe670, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4fe60c` | **INT_AND** | `(unique, 0x1000021f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x4fe610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x4fe610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4fe614` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x4fe614` | **CBRANCH** | `` | `(ram, 0x4fe640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4fe618` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x4fe618` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4fe618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f3, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4fe61c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000107f, 1), (const, 0x7, 1)` | Bitwise AND |
| 40 | `0x4fe61c` | **CAST** | `(unique, 0x1000107f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 41 | `0x4fe620` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 42 | `0x4fe624` | **CBRANCH** | `` | `(ram, 0x4fe640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4fe628` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x4fe628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4fe62c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 46 | `0x4fe630` | **CBRANCH** | `` | `(ram, 0x4fe68c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4fe634` | **LOAD** | `(unique, 0x10001080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x4fe634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4fe634` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10001080, 8)` | Type cast without changing bit representation |
| 50 | `0x4fe638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 51 | `0x4fe63c` | **CBRANCH** | `` | `(ram, 0x4fe68c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4fe640` | **LOAD** | `(unique, 0x10001088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x4fe640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4fe640` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001088, 8)` | Type cast without changing bit representation |
| 55 | `0x4fe644` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x4fe644` | **CBRANCH** | `` | `(ram, 0x4fe670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4fe648` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x4fe648` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4fe648` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4fe64c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001090, 1), (const, 0x7, 1)` | Bitwise AND |
| 61 | `0x4fe64c` | **CAST** | `(unique, 0x10001090, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 62 | `0x4fe650` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 63 | `0x4fe654` | **CBRANCH** | `` | `(ram, 0x4fe670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4fe658` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x4fe658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4fe65c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 67 | `0x4fe660` | **CBRANCH** | `` | `(ram, 0x4fe68c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4fe664` | **LOAD** | `(unique, 0x10001091, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x4fe664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4fe664` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10001091, 8)` | Type cast without changing bit representation |
| 71 | `0x4fe668` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 72 | `0x4fe66c` | **CBRANCH** | `` | `(ram, 0x4fe68c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4fe670` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x4fe674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x4fe674` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4fe674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033b, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4fe67c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x4fe67c` | **CBRANCH** | `` | `(ram, 0x4fe6a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4fe67c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4fe67c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4fe67c` | **COPY** | `(unique, 0x10000293, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x4fe684` | **CALL** | `` | `(ram, 0x328c00, 8), (register, 0x4008, 8)` | Direct function call |
| 83 | `0x4fe684` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4fe684` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4fe684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4fe684` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4fe688` | **BRANCH** | `` | `(ram, 0x4fe894, 1)` | Unconditional jump to target address |
| 88 | `0x4fe68c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001099, 8)` | Load value from memory address |
| 89 | `0x4fe68c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4fe68c` | **PTRADD** | `(unique, 0x1000034b, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4fe68c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034b, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4fe68c` | **CAST** | `(unique, 0x10001099, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 93 | `0x4fe690` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 94 | `0x4fe694` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4fe694` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x4fe694` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4fe698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x4fe698` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4fe698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035b, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4fe69c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x4fe69c` | **CBRANCH** | `` | `(ram, 0x4fe67c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4fe6a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x4fe6a0` | **CBRANCH** | `` | `(ram, 0x4fe894, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4fe6a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000293, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4fe6a0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4fe6a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 107 | `0x4fe6a4` | **CBRANCH** | `` | `(ram, 0x4fe894, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4fe6a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x4fe6a8` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4fe6a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4fe6ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8)` | Load value from memory address |
| 112 | `0x4fe6ac` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4fe6b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x4fe6b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4fe6b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 116 | `0x4fe6b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4fe6b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4fe6b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4fe6b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4fe6b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4fe6b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 122 | `0x4fe6bc` | **CBRANCH** | `` | `(ram, 0x4fe894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4fe6c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x4fe6c0` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4fe6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000383, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4fe6d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000393, 8)` | Load value from memory address |
| 127 | `0x4fe6d0` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4fe6d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x4fe6d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4fe6d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 131 | `0x4fe6d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4fe6d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4fe6d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4fe6d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4fe6d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4fe6dc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 137 | `0x4fe6dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 138 | `0x4fe6dc` | **CBRANCH** | `` | `(ram, 0x4fe894, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x4fe6e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x4fe6e0` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4fe6e0` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(unique, 0x1000039b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4fe6e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ab5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4fe6e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x4fe6e4` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4fe6e4` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4fe6e4` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(unique, 0x10000ac5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4fe6e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dd5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4fe6e8` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4fe6e8` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4fe6e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ad5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4fe6ec` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4fe6ec` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4fe6ec` | **PTRSUB** | `(unique, 0x10000ded, 8)` | `(unique, 0x10000ae5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4fe6ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ded, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4fe6f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4fe6f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x4fe6f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4fe6fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x4fe6fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001002, 8), (unique, 0x1000100a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4fe6fc` | **COPY** | `(unique, 0x10001002, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x4fe6fc` | **COPY** | `(unique, 0x1000100a, 8)` | `(unique, 0x100010a1, 8)` | Direct copy/assignment of a value |
| 162 | `0x4fe6fc` | **CAST** | `(unique, 0x100010a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x4fe700` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x4fe704` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x4fe704` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fe2, 8), (unique, 0x10000fea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4fe704` | **COPY** | `(unique, 0x10000fe2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 167 | `0x4fe704` | **COPY** | `(unique, 0x10000fea, 8)` | `(unique, 0x100010a9, 8)` | Direct copy/assignment of a value |
| 168 | `0x4fe704` | **CAST** | `(unique, 0x100010a9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 169 | `0x4fe708` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dfd, 8)` | Load value from memory address |
| 170 | `0x4fe708` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4fe708` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4fe708` | **PTRSUB** | `(unique, 0x10000dfd, 8)` | `(unique, 0x10000af5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4fe70c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e05, 8)` | Load value from memory address |
| 174 | `0x4fe70c` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4fe70c` | **PTRSUB** | `(unique, 0x10000afd, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4fe70c` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(unique, 0x10000afd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4fe710` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4fe714` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 179 | `0x4fe718` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x4fe718` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4fe718` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4fe718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b05, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4fe71c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x4fe71c` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4fe71c` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(unique, 0x10000413, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4fe71c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b15, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4fe720` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 188 | `0x4fe724` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 189 | `0x4fe724` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 190 | `0x4fe724` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 191 | `0x4fe728` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x4fe728` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4fe728` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4fe728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b25, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4fe72c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x4fe72c` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4fe72c` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4fe72c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b35, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4fe734` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 200 | `0x4fe740` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 201 | `0x4fe740` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 202 | `0x4fe740` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 203 | `0x4fe748` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100010b1, 8)` | Direct function call |
| 204 | `0x4fe748` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4fe748` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4fe748` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000104e, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4fe748` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4fe748` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10001052, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4fe748` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4fe748` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4fe748` | **COPY** | `(unique, 0x1000104e, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 212 | `0x4fe748` | **COPY** | `(unique, 0x10001052, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 213 | `0x4fe748` | **CAST** | `(unique, 0x100010b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 214 | `0x4fe74c` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x4fe754` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x4fe758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4fe75c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 218 | `0x4fe75c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 219 | `0x4fe764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x4fe764` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4fe764` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4fe764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b45, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4fe768` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 224 | `0x4fe768` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 225 | `0x4fe76c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 226 | `0x4fe76c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 227 | `0x4fe770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4fe774` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 229 | `0x4fe778` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x4fe778` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fd2, 8), (unique, 0x10000fda, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4fe778` | **COPY** | `(unique, 0x10000fd2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 232 | `0x4fe778` | **COPY** | `(unique, 0x10000fda, 8)` | `(unique, 0x100010b9, 8)` | Direct copy/assignment of a value |
| 233 | `0x4fe778` | **CAST** | `(unique, 0x100010b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 234 | `0x4fe77c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e35, 8)` | Load value from memory address |
| 235 | `0x4fe77c` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4fe77c` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4fe77c` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(unique, 0x10000b55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4fe780` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 239 | `0x4fe784` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x4fe784` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4fe784` | **PTRSUB** | `(unique, 0x10000b5d, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4fe784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b5d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4fe788` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 244 | `0x4fe78c` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 245 | `0x4fe78c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 246 | `0x4fe78c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 247 | `0x4fe790` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x4fe790` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4fe790` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(unique, 0x1000047b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4fe790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b6d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4fe798` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 252 | `0x4fe7a4` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 253 | `0x4fe7a4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 254 | `0x4fe7a4` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 255 | `0x4fe7ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e3c0, 8), (unique, 0x100010c1, 8)` | Direct function call |
| 256 | `0x4fe7ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4fe7ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4fe7ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000104a, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4fe7ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4fe7ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4fe7ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4fe7ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10001056, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4fe7ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4fe7ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4fe7ac` | **COPY** | `(unique, 0x1000104a, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 266 | `0x4fe7ac` | **COPY** | `(unique, 0x10001056, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 267 | `0x4fe7ac` | **CAST** | `(unique, 0x100010c1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 268 | `0x4fe7b0` | **CBRANCH** | `` | `(ram, 0x4fe7cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 269 | `0x4fe7b0` | **COPY** | `(unique, 0x10001032, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 270 | `0x4fe7b0` | **COPY** | `(unique, 0x10001036, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 271 | `0x4fe7b0` | **COPY** | `(unique, 0x1000103a, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 272 | `0x4fe7c4` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x4fe7c4` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x4fe7c8` | **COPY** | `(unique, 0x1000103e, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 275 | `0x4fe7cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x4fe7cc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10001032, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4fe7cc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10001036, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x4fe7cc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000103a, 4), (unique, 0x1000103e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x4fe7cc` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4fe7cc` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4fe7cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b7d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4fe7d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4fe7d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4fe7d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 285 | `0x4fe7dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x4fe7dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fc2, 8), (unique, 0x10000fca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4fe7dc` | **COPY** | `(unique, 0x10000fc2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 288 | `0x4fe7dc` | **COPY** | `(unique, 0x10000fca, 8)` | `(unique, 0x100010c9, 8)` | Direct copy/assignment of a value |
| 289 | `0x4fe7dc` | **CAST** | `(unique, 0x100010c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 290 | `0x4fe7e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e55, 8)` | Load value from memory address |
| 291 | `0x4fe7e0` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4fe7e0` | **PTRSUB** | `(unique, 0x10000b8d, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4fe7e0` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(unique, 0x10000b8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4fe7e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 295 | `0x4fe7ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 296 | `0x4fe7ec` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4fe7ec` | **PTRSUB** | `(unique, 0x10000b95, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4fe7ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b95, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4fe7f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 300 | `0x4fe7f4` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 301 | `0x4fe7f4` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 302 | `0x4fe7f4` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 303 | `0x4fe7f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x4fe7f8` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4fe7f8` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(unique, 0x100004c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4fe7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ba5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4fe7fc` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 308 | `0x4fe800` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 309 | `0x4fe804` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 310 | `0x4fe80c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 311 | `0x4fe80c` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4fe80c` | **PTRSUB** | `(unique, 0x10000bb5, 8)` | `(unique, 0x100004d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4fe80c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bb5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x4fe810` | **CALL** | `` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 315 | `0x4fe810` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4fe810` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4fe810` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4fe810` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4fe810` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4fe810` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4fe810` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4fe810` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4fe810` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4fe810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4fe810` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4fe818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x4fe81c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4fe820` | **CALL** | `` | `(ram, 0x32c440, 8), (unique, 0x100010d1, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 329 | `0x4fe820` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4fe820` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4fe820` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4fe820` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4fe820` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4fe820` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4fe820` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4fe820` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4fe820` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4fe820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4fe820` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4fe820` | **CAST** | `(unique, 0x100010d1, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 341 | `0x4fe820` | **CAST** | `(unique, 0x100010d9, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 342 | `0x4fe824` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 343 | `0x4fe824` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 344 | `0x4fe830` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffff90, 4), (stack, 0xfffffff...` | Direct function call |
| 345 | `0x4fe830` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4fe830` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4fe830` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4fe830` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4fe830` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4fe830` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4fe830` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4fe830` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4fe830` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4fe830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4fe830` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4fe834` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 357 | `0x4fe834` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4fe834` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4fe834` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4fe834` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4fe834` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4fe834` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4fe834` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4fe834` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4fe834` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4fe834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4fe834` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4fe838` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 369 | `0x4fe838` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 370 | `0x4fe838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x4fe844` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 372 | `0x4fe84c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e75, 8)` | Load value from memory address |
| 373 | `0x4fe84c` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4fe84c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000050b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x4fe84c` | **PTRSUB** | `(unique, 0x10000e75, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4fe864` | **CALL** | `` | `(ram, 0x32d870, 8), (register, 0x4008, 8), (unique, 0x100010e1, 8), (...` | Direct function call |
| 377 | `0x4fe864` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 378 | `0x4fe864` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4fe864` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4fe864` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4fe864` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4fe864` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4fe864` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4fe864` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4fe864` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4fe864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4fe864` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4fe864` | **PTRSUB** | `(unique, 0x100010e1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 389 | `0x4fe864` | **CAST** | `(unique, 0x100010e9, 12)` | `(stack, 0xffffffffffffff20, 12)` | Type cast without changing bit representation |
| 390 | `0x4fe86c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 391 | `0x4fe86c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4fe86c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4fe86c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4fe86c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4fe86c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4fe86c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4fe86c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4fe86c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4fe86c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4fe86c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4fe884` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const,...` | Direct function call |
| 402 | `0x4fe884` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4fe884` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4fe884` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4fe884` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4fe884` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4fe884` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4fe884` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4fe884` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4fe884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4fe884` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4fe888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x4fe88c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 414 | `0x4fe88c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4fe88c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4fe88c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4fe88c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4fe88c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4fe88c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4fe88c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4fe88c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4fe88c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4fe88c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4fe894` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 425 | `0x4fe894` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x4fe894` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x4fe894` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x4fe894` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x4fe894` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4fe894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000523, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4fe898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000533, 8)` | Load value from memory address |
| 432 | `0x4fe898` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4fe89c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 434 | `0x4fe89c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x4fe8a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 436 | `0x4fe8a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4fe8a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4fe8a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4fe8a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4fe8a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 441 | `0x4fe8a8` | **CBRANCH** | `` | `(ram, 0x4fe8c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 442 | `0x4fe8ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 443 | `0x4fe8ac` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4fe8ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4fe8b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8)` | Load value from memory address |
| 446 | `0x4fe8b0` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4fe8b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 448 | `0x4fe8b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x4fe8b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 450 | `0x4fe8b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4fe8b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4fe8b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4fe8b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4fe8bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 455 | `0x4fe8c0` | **CBRANCH** | `` | `(ram, 0x4fec38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 456 | `0x4fe8c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 457 | `0x4fe8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x4fe8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x4fe8c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x4fe8c4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x4fe8c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x4fe8c4` | **COPY** | `(unique, 0x10000f9a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 463 | `0x4fe8c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 464 | `0x4fe8c8` | **CBRANCH** | `` | `(ram, 0x4fe8f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 465 | `0x4fe8cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 466 | `0x4fe8cc` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4fe8cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000055b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x4fe8d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 469 | `0x4fe8d0` | **CBRANCH** | `` | `(ram, 0x4fe948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 470 | `0x4fe8d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 471 | `0x4fe8d4` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x4fe8d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000056b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x4fe8d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 474 | `0x4fe8d8` | **CBRANCH** | `` | `(ram, 0x4fe928, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 475 | `0x4fe8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 476 | `0x4fe8e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4fe8e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4fe8e8` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x4fe8e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000057b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x4fe8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000593, 8), (unique, 0x10000f9a, 4)` | Store value to memory address |
| 481 | `0x4fe8f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4fe8f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4fe8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x4fe8f0` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x4fe8f4` | **BRANCH** | `` | `(ram, 0x4fe938, 1)` | Unconditional jump to target address |
| 486 | `0x4fe8f4` | **COPY** | `(unique, 0x10001042, 4)` | `(unique, 0x10000f9a, 4)` | Direct copy/assignment of a value |
| 487 | `0x4fe8f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 488 | `0x4fe8f8` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4fe8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000059b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x4fe908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8)` | Load value from memory address |
| 491 | `0x4fe908` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x4fe90c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 493 | `0x4fe90c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x4fe910` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 495 | `0x4fe910` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4fe910` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4fe910` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4fe910` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4fe914` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 500 | `0x4fe914` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 501 | `0x4fe918` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 502 | `0x4fe918` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 503 | `0x4fe918` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001022, 8), (unique, 0x1000102a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x4fe918` | **COPY** | `(unique, 0x10001022, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 505 | `0x4fe918` | **COPY** | `(unique, 0x1000102a, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 506 | `0x4fe91c` | **LOAD** | `(unique, 0x100011e5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 507 | `0x4fe91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x4fe91c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100011e5, 8)` | Type cast without changing bit representation |
| 509 | `0x4fe920` | **COPY** | `(unique, 0x10001066, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 510 | `0x4fe92c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8)` | Load value from memory address |
| 511 | `0x4fe92c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x4fe92c` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x4fe938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 514 | `0x4fe938` | **MULTIEQUAL** | `(unique, 0x100001b4, 4)` | `(unique, 0x10001042, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x4fe938` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x4fe938` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x4fe938` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x4fe938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x4fe93c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100001b4, 4)` | Integer addition |
| 520 | `0x4fe944` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000f9a, 4)` | Unsigned integer less-than-or-equal (<=) |
| 521 | `0x4fe944` | **CBRANCH** | `` | `(ram, 0x4fe974, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 522 | `0x4fe948` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 523 | `0x4fe948` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4fe948` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x4fe948` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4fe948` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x4fe948` | **COPY** | `(unique, 0x10000f9e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 528 | `0x4fe94c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 529 | `0x4fe94c` | **CBRANCH** | `` | `(ram, 0x4fec38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 530 | `0x4fe950` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 531 | `0x4fe950` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x4fe950` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005eb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x4fe954` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 534 | `0x4fe954` | **CBRANCH** | `` | `(ram, 0x4fe9ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 535 | `0x4fe964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 536 | `0x4fe964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4fe964` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4fe964` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4fe964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005fb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x4fe96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000613, 8), (unique, 0x10000f9e, 4)` | Store value to memory address |
| 541 | `0x4fe96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4fe96c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4fe96c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x4fe96c` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x4fe970` | **BRANCH** | `` | `(ram, 0x4fe9bc, 1)` | Unconditional jump to target address |
| 546 | `0x4fe970` | **COPY** | `(unique, 0x10001046, 4)` | `(unique, 0x10000f9e, 4)` | Direct copy/assignment of a value |
| 547 | `0x4fe974` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 548 | `0x4fe974` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x4fe974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x4fe984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062b, 8)` | Load value from memory address |
| 551 | `0x4fe984` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x4fe988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 553 | `0x4fe988` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x4fe98c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 555 | `0x4fe98c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4fe98c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4fe98c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4fe98c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4fe990` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 560 | `0x4fe990` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 561 | `0x4fe990` | **CBRANCH** | `` | `(ram, 0x4fec38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 562 | `0x4fe994` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 563 | `0x4fe994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x4fe998` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000228, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 565 | `0x4fe998` | **CBRANCH** | `` | `(ram, 0x4feb9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 566 | `0x4fe998` | **INT_AND** | `(unique, 0x10000228, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 567 | `0x4fe99c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 568 | `0x4fe9a0` | **LOAD** | `(unique, 0x100010fd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 569 | `0x4fe9a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x4fe9a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100010fd, 8)` | Type cast without changing bit representation |
| 571 | `0x4fe9a4` | **INT_NOTEQUAL** | `(unique, 0x10000d9d, 1)` | `(unique, 0x10000d95, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 572 | `0x4fe9a4` | **CBRANCH** | `` | `(ram, 0x4fec40, 1), (unique, 0x10000d9d, 1)` | Conditional branch based on boolean condition |
| 573 | `0x4fe9a4` | **MULTIEQUAL** | `(unique, 0x10000d8d, 8)` | `(unique, 0x1000105e, 8), (unique, 0x10001066, 8), (register, 0x4000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x4fe9a4` | **MULTIEQUAL** | `(unique, 0x10000d95, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x4fe9a4` | **MULTIEQUAL** | `(unique, 0x10000d9e, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x4fe9a4` | **MULTIEQUAL** | `(unique, 0x10000da6, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4fe9a4` | **MULTIEQUAL** | `(unique, 0x10000daa, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x4fe9a4` | **MULTIEQUAL** | `(unique, 0x10000dae, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x4fe9a4` | **COPY** | `(unique, 0x1000105e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 580 | `0x4fe9b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064b, 8)` | Load value from memory address |
| 581 | `0x4fe9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x4fe9b0` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x4fe9bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 584 | `0x4fe9bc` | **MULTIEQUAL** | `(unique, 0x100001c4, 4)` | `(unique, 0x10001046, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x4fe9bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x4fe9bc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x4fe9bc` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x4fe9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000653, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x4fe9c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100001c4, 4)` | Integer addition |
| 590 | `0x4fe9c8` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000f9e, 4)` | Unsigned integer less-than-or-equal (<=) |
| 591 | `0x4fe9c8` | **CBRANCH** | `` | `(ram, 0x4fec38, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 592 | `0x4fe9cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 593 | `0x4fe9cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x4fe9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 595 | `0x4fe9d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4fe9d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4fe9d4` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x4fe9d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000066b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x4fe9d8` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x4fe9d8` | **PTRSUB** | `(unique, 0x10000c55, 8)` | `(unique, 0x1000067b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x4fe9d8` | **PTRSUB** | `(unique, 0x10000e7d, 8)` | `(unique, 0x10000c55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x4fe9d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e7d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x4fe9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000693, 8), (unique, 0x10000f9e, 4)` | Store value to memory address |
| 604 | `0x4fe9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 605 | `0x4fe9dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4fe9dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4fe9dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4fe9dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4fe9dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x4fe9dc` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x4fe9dc` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x4fe9dc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000069b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x4fe9e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 614 | `0x4fe9e0` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x4fe9e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x4fe9e4` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x4fe9e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x4fe9e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x4fe9ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 620 | `0x4fe9f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 621 | `0x4fe9f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001012, 8), (unique, 0x1000101a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x4fe9f0` | **COPY** | `(unique, 0x10001012, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 623 | `0x4fe9f0` | **COPY** | `(unique, 0x1000101a, 8)` | `(unique, 0x1000110d, 8)` | Direct copy/assignment of a value |
| 624 | `0x4fe9f0` | **CAST** | `(unique, 0x1000110d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 625 | `0x4fe9f4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e8d, 8)` | Load value from memory address |
| 626 | `0x4fe9f4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 627 | `0x4fe9f4` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x4fe9f4` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x4fe9f4` | **PTRSUB** | `(unique, 0x10000c7d, 8)` | `(unique, 0x100006d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x4fe9f4` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(unique, 0x100006db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x4fe9f4` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(unique, 0x10000c7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4fe9f4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000c8d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x4fe9f4` | **PTRSUB** | `(unique, 0x10000f0a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x4fe9f4` | **PTRSUB** | `(unique, 0x10000f12, 8)` | `(unique, 0x10000f0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x4fe9f4` | **PTRSUB** | `(unique, 0x10000f1a, 8)` | `(unique, 0x10000f12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x4fe9f4` | **PTRSUB** | `(unique, 0x10000f22, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x4fe9f4` | **PTRSUB** | `(unique, 0x10000f2a, 8)` | `(unique, 0x10000f22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x4fe9f4` | **PTRSUB** | `(unique, 0x10000f32, 8)` | `(unique, 0x10000f2a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x4fe9f4` | **PIECE** | `(unique, 0x1000028b, 8)` | `(unique, 0x1000028f, 4), (unique, 0x1000028b, 4)` | Concatenate two values into a larger one |
| 640 | `0x4fe9f4` | **LOAD** | `(unique, 0x1000028b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f1a, 8)` | Load value from memory address |
| 641 | `0x4fe9f4` | **LOAD** | `(unique, 0x1000028f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f32, 8)` | Load value from memory address |
| 642 | `0x4fe9f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 643 | `0x4fe9f8` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x4fe9f8` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(unique, 0x100006f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x4fe9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x4fea04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 647 | `0x4fea04` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x4fea04` | **PTRSUB** | `(unique, 0x10000cad, 8)` | `(unique, 0x10000703, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x4fea04` | **PTRSUB** | `(unique, 0x10000ea5, 8)` | `(unique, 0x10000cad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x4fea04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ea5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x4fea08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 652 | `0x4fea08` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x4fea08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000713, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x4fea14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 655 | `0x4fea18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x4fea1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 657 | `0x4fea1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ff2, 8), (unique, 0x10000ffa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x4fea1c` | **COPY** | `(unique, 0x10000ff2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 659 | `0x4fea1c` | **COPY** | `(unique, 0x10000ffa, 8)` | `(unique, 0x10001115, 8)` | Direct copy/assignment of a value |
| 660 | `0x4fea1c` | **CAST** | `(unique, 0x10001115, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 661 | `0x4fea20` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000072b, 8)` | Load value from memory address |
| 662 | `0x4fea20` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x4fea24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000eb5, 8)` | Load value from memory address |
| 664 | `0x4fea24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 665 | `0x4fea24` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x4fea24` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x4fea24` | **PTRSUB** | `(unique, 0x10000cc5, 8)` | `(unique, 0x10000733, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x4fea24` | **PTRSUB** | `(unique, 0x10000ccd, 8)` | `(unique, 0x1000073b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x4fea24` | **PTRSUB** | `(unique, 0x10000eb5, 8)` | `(unique, 0x10000cc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x4fea24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ccd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x4fea28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 672 | `0x4fea28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x4fea2c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x48000, 4)` | Floating-point subtraction |
| 674 | `0x4fea30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x47c00, 4)` | Floating-point subtraction |
| 675 | `0x4fea34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 676 | `0x4fea38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 677 | `0x4fea38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 678 | `0x4fea40` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 679 | `0x4fea44` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 680 | `0x4fea44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x1000028b, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4fea44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000105a, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4fea44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4fea44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4fea44` | **COPY** | `(unique, 0x1000105a, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 685 | `0x4fea48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 686 | `0x4fea4c` | **CBRANCH** | `` | `(ram, 0x4feafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 687 | `0x4fea50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 688 | `0x4fea50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x4fea54` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 690 | `0x4fea58` | **CBRANCH** | `` | `(ram, 0x4febbc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 691 | `0x4fea60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 692 | `0x4fea64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 693 | `0x4fea68` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 694 | `0x4fea6c` | **CBRANCH** | `` | `(ram, 0x4febbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 695 | `0x4fea70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 696 | `0x4fea70` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x4fea70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000753, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x4fea80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000763, 8)` | Load value from memory address |
| 699 | `0x4fea80` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x4fea84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 701 | `0x4fea84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x4fea88` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 703 | `0x4fea88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4fea88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4fea88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4fea88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4fea8c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 708 | `0x4fea8c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 709 | `0x4fea8c` | **CBRANCH** | `` | `(ram, 0x4fec34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 710 | `0x4fea94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 711 | `0x4fea94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4fea94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4fea94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4fea94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4fea98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 716 | `0x4fea98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x4fea9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 718 | `0x4fea9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x4feaa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x4feaa8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 721 | `0x4feaa8` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x4feaa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000783, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x4feaac` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x4feaac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000793, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x4feab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x4feabc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 727 | `0x4feac0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 728 | `0x4feac0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fb2, 8), (unique, 0x10000fba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x4feac0` | **COPY** | `(unique, 0x10000fb2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 730 | `0x4feac0` | **COPY** | `(unique, 0x10000fba, 8)` | `(unique, 0x100011c5, 8)` | Direct copy/assignment of a value |
| 731 | `0x4feac0` | **CAST** | `(unique, 0x100011c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 732 | `0x4feac4` | **PTRSUB** | `(unique, 0x10000f3a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x4feac4` | **PTRSUB** | `(unique, 0x10000f42, 8)` | `(unique, 0x10000f3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x4feac4` | **PTRSUB** | `(unique, 0x10000f4a, 8)` | `(unique, 0x10000f42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x4feac4` | **PTRSUB** | `(unique, 0x10000f52, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x4feac4` | **PTRSUB** | `(unique, 0x10000f5a, 8)` | `(unique, 0x10000f52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x4feac4` | **PTRSUB** | `(unique, 0x10000f62, 8)` | `(unique, 0x10000f5a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x4feac4` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 739 | `0x4feac4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f4a, 8)` | Load value from memory address |
| 740 | `0x4feac4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f62, 8)` | Load value from memory address |
| 741 | `0x4feac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 742 | `0x4feac8` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x4feac8` | **PTRSUB** | `(unique, 0x10000d0d, 8)` | `(unique, 0x100007b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x4feac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x4fead4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 746 | `0x4fead4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 747 | `0x4fead4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x4fead4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x4fead8` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 750 | `0x4fead8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(register, 0x4048, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4fead8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x48f00, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4fead8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4fead8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4fead8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4fead8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4fead8` | **CAST** | `(unique, 0x100011cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 757 | `0x4feadc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 758 | `0x4feadc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x4feae0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 760 | `0x4feae0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x4feae8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise AND |
| 762 | `0x4feaec` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 763 | `0x4feaf0` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 764 | `0x4feaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 765 | `0x4feaf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4feaf4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4feaf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x4feafc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 769 | `0x4feafc` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x4feafc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007eb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x4feb00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000111d, 8)` | Load value from memory address |
| 772 | `0x4feb00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 773 | `0x4feb00` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x4feb00` | **CAST** | `(unique, 0x1000111d, 8)` | `(unique, 0x10000803, 8)` | Type cast without changing bit representation |
| 775 | `0x4feb04` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000022a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 776 | `0x4feb04` | **CBRANCH** | `` | `(ram, 0x4fec34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 777 | `0x4feb04` | **INT_RIGHT** | `(unique, 0x10000229, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 778 | `0x4feb04` | **INT_AND** | `(unique, 0x1000022a, 1)` | `(unique, 0x10000229, 1), (const, 0x1, 1)` | Bitwise AND |
| 779 | `0x4feb08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 780 | `0x4feb08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x4feb0c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 782 | `0x4feb10` | **CBRANCH** | `` | `(ram, 0x4febdc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 783 | `0x4feb18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 784 | `0x4feb1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 785 | `0x4feb24` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 786 | `0x4feb24` | **CBRANCH** | `` | `(ram, 0x4febdc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 787 | `0x4feb28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000813, 8)` | Load value from memory address |
| 788 | `0x4feb28` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x4feb38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 790 | `0x4feb38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 791 | `0x4feb3c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 792 | `0x4feb3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4feb3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4feb3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4feb3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4feb40` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 797 | `0x4feb40` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 798 | `0x4feb40` | **CBRANCH** | `` | `(ram, 0x4fec34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 799 | `0x4feb48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 800 | `0x4feb48` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4feb48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4feb48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4feb48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4feb4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 805 | `0x4feb4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x4feb50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 807 | `0x4feb50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x4feb54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x4feb5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 810 | `0x4feb5c` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x4feb5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000833, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x4feb60` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x4feb60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000843, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x4feb6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x4feb70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 816 | `0x4feb74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 817 | `0x4feb74` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fa2, 8), (unique, 0x10000faa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x4feb74` | **COPY** | `(unique, 0x10000fa2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 819 | `0x4feb74` | **COPY** | `(unique, 0x10000faa, 8)` | `(unique, 0x1000119d, 8)` | Direct copy/assignment of a value |
| 820 | `0x4feb74` | **CAST** | `(unique, 0x1000119d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 821 | `0x4feb78` | **PTRSUB** | `(unique, 0x10000f6a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x4feb78` | **PTRSUB** | `(unique, 0x10000f72, 8)` | `(unique, 0x10000f6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x4feb78` | **PTRSUB** | `(unique, 0x10000f7a, 8)` | `(unique, 0x10000f72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x4feb78` | **PTRSUB** | `(unique, 0x10000f82, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x4feb78` | **PTRSUB** | `(unique, 0x10000f8a, 8)` | `(unique, 0x10000f82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x4feb78` | **PTRSUB** | `(unique, 0x10000f92, 8)` | `(unique, 0x10000f8a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x4feb78` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 828 | `0x4feb78` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f7a, 8)` | Load value from memory address |
| 829 | `0x4feb78` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f92, 8)` | Load value from memory address |
| 830 | `0x4feb7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 831 | `0x4feb7c` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x4feb7c` | **PTRSUB** | `(unique, 0x10000d45, 8)` | `(unique, 0x10000863, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x4feb7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x4feb8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 835 | `0x4feb8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 836 | `0x4feb8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x4feb8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x4feb90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 839 | `0x4feb90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x4feb94` | **CALL** | `` | `(ram, 0x320910, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 841 | `0x4feb94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(register, 0x4048, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4feb94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x48f00, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4feb94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4feb94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4feb94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4feb94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4feb94` | **CAST** | `(unique, 0x100011a5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 848 | `0x4feba0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 849 | `0x4feba0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x4feba0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4feba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4feba0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4febac` | **CALL** | `` | `(ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x3e8, 4)` | Direct function call |
| 854 | `0x4febac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4febac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4febac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4febac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4febb0` | **LOAD** | `(unique, 0x10001105, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 859 | `0x4febb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x4febb0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001105, 8)` | Type cast without changing bit representation |
| 861 | `0x4febbc` | **LOAD** | `(unique, 0x100011b5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 862 | `0x4febbc` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x4febbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000893, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x4febbc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100011b5, 8)` | Type cast without changing bit representation |
| 865 | `0x4febc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 866 | `0x4febc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 867 | `0x4febc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x4febc0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x4febc4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 870 | `0x4febc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x4febc8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x4febd4` | **CALL** | `` | `(ram, 0x329ac0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 873 | `0x4febd4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4febd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4febd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4febd4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4febd4` | **CAST** | `(unique, 0x100011bd, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 878 | `0x4febd8` | **BRANCH** | `` | `(ram, 0x4fec34, 1)` | Unconditional jump to target address |
| 879 | `0x4febdc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 880 | `0x4febdc` | **PTRADD** | `(unique, 0x100008c3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 881 | `0x4febdc` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x100008c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x4febdc` | **INT_ADD** | `(unique, 0x1000112d, 8)` | `(unique, 0x10001125, 8), (const, 0x4, 8)` | Integer addition |
| 883 | `0x4febdc` | **CAST** | `(unique, 0x10001125, 8)` | `(unique, 0x100008cb, 8)` | Type cast without changing bit representation |
| 884 | `0x4febdc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000112d, 8)` | Type cast without changing bit representation |
| 885 | `0x4febe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 886 | `0x4febe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x4febe4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 888 | `0x4febe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x4febe8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (unique, 0x47c00, 4)` | Floating-point inequality comparison |
| 890 | `0x4febec` | **CBRANCH** | `` | `(ram, 0x4fec18, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 891 | `0x4febf0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001135, 8)` | Load value from memory address |
| 892 | `0x4febf0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 893 | `0x4febf0` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x4febf0` | **CAST** | `(unique, 0x10001135, 8)` | `(unique, 0x100008f3, 8)` | Type cast without changing bit representation |
| 895 | `0x4febf4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (unique, 0x48000, 4)` | Floating-point inequality comparison |
| 896 | `0x4febf8` | **CBRANCH** | `` | `(ram, 0x4fec18, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 897 | `0x4febfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 898 | `0x4febfc` | **PTRADD** | `(unique, 0x100008fb, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 899 | `0x4febfc` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(unique, 0x100008fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x4febfc` | **INT_ADD** | `(unique, 0x10001145, 8)` | `(unique, 0x1000113d, 8), (const, 0x4, 8)` | Integer addition |
| 901 | `0x4febfc` | **CAST** | `(unique, 0x1000113d, 8)` | `(unique, 0x10000903, 8)` | Type cast without changing bit representation |
| 902 | `0x4febfc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001145, 8)` | Type cast without changing bit representation |
| 903 | `0x4fec04` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (unique, 0x48f00, 4)` | Floating-point inequality comparison |
| 904 | `0x4fec08` | **CBRANCH** | `` | `(ram, 0x4fec18, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 905 | `0x4fec0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 906 | `0x4fec0c` | **PTRADD** | `(unique, 0x10000913, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 907 | `0x4fec0c` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(unique, 0x10000913, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x4fec0c` | **INT_ADD** | `(unique, 0x10001155, 8)` | `(unique, 0x1000114d, 8), (const, 0x4, 8)` | Integer addition |
| 909 | `0x4fec0c` | **CAST** | `(unique, 0x1000114d, 8)` | `(unique, 0x1000091b, 8)` | Type cast without changing bit representation |
| 910 | `0x4fec0c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001155, 8)` | Type cast without changing bit representation |
| 911 | `0x4fec10` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 912 | `0x4fec14` | **CBRANCH** | `` | `(ram, 0x4fec34, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 913 | `0x4fec1c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 914 | `0x4fec20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 915 | `0x4fec20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000116d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 916 | `0x4fec20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4fec20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4fec20` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4fec20` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4fec20` | **PTRADD** | `(unique, 0x1000092b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 921 | `0x4fec20` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(unique, 0x1000092b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x4fec20` | **INT_ADD** | `(unique, 0x10001165, 8)` | `(unique, 0x1000115d, 8), (const, 0x4, 8)` | Integer addition |
| 923 | `0x4fec20` | **PTRADD** | `(unique, 0x10000943, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 924 | `0x4fec20` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000943, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x4fec20` | **CAST** | `(unique, 0x1000115d, 8)` | `(unique, 0x10000933, 8)` | Type cast without changing bit representation |
| 926 | `0x4fec20` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001165, 8)` | Type cast without changing bit representation |
| 927 | `0x4fec20` | **CAST** | `(unique, 0x1000116d, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 928 | `0x4fec28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 929 | `0x4fec28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x4fec28` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4fec28` | **PTRADD** | `(unique, 0x10000953, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 932 | `0x4fec28` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(unique, 0x10000953, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x4fec28` | **INT_ADD** | `(unique, 0x1000117d, 8)` | `(unique, 0x10001175, 8), (const, 0x4, 8)` | Integer addition |
| 934 | `0x4fec28` | **CAST** | `(unique, 0x10001175, 8)` | `(unique, 0x1000095b, 8)` | Type cast without changing bit representation |
| 935 | `0x4fec28` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000117d, 8)` | Type cast without changing bit representation |
| 936 | `0x4fec2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001185, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 937 | `0x4fec2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4fec2c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4fec2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 940 | `0x4fec2c` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x4fec2c` | **CAST** | `(unique, 0x10001185, 8)` | `(unique, 0x10000973, 8)` | Type cast without changing bit representation |
| 942 | `0x4fec30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffffa0, 8)` | Store value to memory address |
| 943 | `0x4fec30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x4fec30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x4fec30` | **PTRADD** | `(unique, 0x1000097b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 946 | `0x4fec30` | **PTRSUB** | `(unique, 0x10000983, 8)` | `(unique, 0x1000097b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x4fec30` | **INT_ADD** | `(unique, 0x10001195, 8)` | `(unique, 0x1000118d, 8), (const, 0x4, 8)` | Integer addition |
| 948 | `0x4fec30` | **CAST** | `(unique, 0x1000118d, 8)` | `(unique, 0x10000983, 8)` | Type cast without changing bit representation |
| 949 | `0x4fec30` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001195, 8)` | Type cast without changing bit representation |
| 950 | `0x4fec34` | **LOAD** | `(unique, 0x100011dd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 951 | `0x4fec34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x4fec34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x4fec34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x4fec34` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x4fec34` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x4fec34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000993, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x4fec34` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100011dd, 8)` | Type cast without changing bit representation |
| 958 | `0x4fec38` | **LOAD** | `(unique, 0x100011ed, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 959 | `0x4fec38` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x48400, 8), (unique, 0x48400, 8), (unique, 0x48400, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x4fec38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x4fec38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x4fec38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x4fec38` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x4fec38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x4fec38` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100011ed, 8)` | Type cast without changing bit representation |
| 966 | `0x4fec40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 967 | `0x4fec40` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(unique, 0x10000d95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x4fec40` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(unique, 0x100009ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x4fec40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d65, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x4fec44` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100011f5, 1), (const, 0x7, 1)` | Bitwise AND |
| 971 | `0x4fec44` | **CAST** | `(unique, 0x100011f5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 972 | `0x4fec48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 973 | `0x4fec4c` | **CBRANCH** | `` | `(ram, 0x4fecd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 974 | `0x4fec50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x10000d95, 8)` | Direct function call |
| 975 | `0x4fec50` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000d9e, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4fec50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000da6, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4fec50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000daa, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4fec50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000dae, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4fec54` | **CBRANCH** | `` | `(ram, 0x4fecd8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 980 | `0x4fec5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 981 | `0x4fec5c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4fec5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4fec5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4fec5c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4fec60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 986 | `0x4fec60` | **PTRSUB** | `(unique, 0x100009bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x4fec60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009bb, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x4fec70` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 989 | `0x4fec70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 990 | `0x4fec70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x4fec80` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x4fec80` | **PTRADD** | `(unique, 0x100009f3, 8)` | `(unique, 0x1000029b, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x4fec80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009f3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x4fec84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 995 | `0x4fec84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4fec84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4fec84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4fec84` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4fec88` | **CBRANCH** | `` | `(ram, 0x4fecd8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x4fec8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1001 | `0x4fec8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x4fec90` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer subtraction |
| 1003 | `0x4fec98` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 1004 | `0x4fec98` | **CBRANCH** | `` | `(ram, 0x4fecd8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x4feca4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1006 | `0x4feca4` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x4feca4` | **PTRSUB** | `(unique, 0x10000d7d, 8)` | `(unique, 0x100009e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x4feca4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d7d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x4fecac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 1010 | `0x4fecac` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1011 | `0x4fecb0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 1012 | `0x4fecb4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1013 | `0x4fecb4` | **CBRANCH** | `` | `(ram, 0x4fecd8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1014 | `0x4fecd4` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x5b, 2), (const, ...` | Direct function call |
| 1015 | `0x4fecd4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4fecd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4fecd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4fecd4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4fecd8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000d8d, 8)` | Direct copy/assignment of a value |
| 1020 | `0x4fecd8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000daa, 4), (unique, 0x10000daa, 4), (ram, 0xcdc558, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x4fecd8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000dae, 4), (unique, 0x10000dae, 4), (ram, 0xcdc590, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x4fecd8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1023 | `0x4fecd8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1024 | `0x4fecd8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1025 | `0x4fecf4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100011f6, 8)` | Return from current function |
| 1026 | `0x4fecf4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1027 | `0x4fecf4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1028 | `0x4fecf4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1029 | `0x4fecf4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1030 | `0x4fecf4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100010f5, 8)` | Return from current function |
| 1031 | `0x4fecf4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1032 | `0x4fecf4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1033 | `0x4fecf4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100011ad, 8)` | Return from current function |
| 1034 | `0x4fecf4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1035 | `0x4fecf4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1036 | `0x4fecf4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100011d5, 8)` | Return from current function |
| 1037 | `0x4fecf4` | **CAST** | `(unique, 0x100010f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1038 | `0x4fecf4` | **CAST** | `(unique, 0x100011ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1039 | `0x4fecf4` | **CAST** | `(unique, 0x100011d5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1040 | `0x4fecf4` | **CAST** | `(unique, 0x100011f6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| pCVar14 | (unique, 0x10000293, 8) | ? | — | 2970 | 5821 | 2851 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1184 | 2970 | 1786 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 171 | 2969 | 2798 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 168 | 2969 | 2801 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1709 | 2970 | 1261 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 219 | 6064 | 5845 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 1226 | 5973 | 4747 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 711 | 6160 | 5449 |
| pEnt | (unique, 0x3b500, 8) | ? | — | 1710 | 3161 | 1451 |
| pEnt | (unique, 0x3b500, 8) | ? | — | 1706 | 2053 | 347 |
| pEnt | (register, 0x4040, 8) | ? | — | 2053 | 5954 | 3901 |
| pEnt | (register, 0x4040, 8) | ? | — | 77 | 5943 | 5866 |
| pEnt | (register, 0x4040, 8) | ? | — | 123 | 6453 | 6330 |
| pEnt | (register, 0x40b0, 8) | ? | — | 1182 | 6465 | 5283 |
| pEnt | (register, 0x40b0, 8) | ? | — | 3160 | 3161 | 1 |
| pEnt | (register, 0x40b0, 8) | ? | — | 166 | 3160 | 2994 |
| fVar17 | (unique, 0x48f00, 4) | ? | — | 984 | 1080 | 96 |
| fVar17 | (register, 0x5000, 4) | ? | — | 440 | 450 | 10 |
| fVar17 | (register, 0x5120, 4) | ? | — | 1421 | 6435 | 5014 |
| fVar17 | (register, 0x5140, 4) | ? | — | 458 | 4854 | 4396 |
| fVar18 | (unique, 0x47c00, 4) | ? | — | 365 | 4919 | 4554 |
| fVar18 | (unique, 0x1000103a, 4) | ? | — | 4763 | 6437 | 1674 |
| fVar18 | (unique, 0x1000103e, 4) | ? | — | 4763 | 6438 | 1675 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1614 | 1616 | 2 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1616 | 1638 | 22 |
| fVar18 | (register, 0x5000, 4) | ? | — | 503 | 508 | 5 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1296 | 6377 | 5081 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1567 | 4763 | 3196 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1449 | 6444 | 4995 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1224 | 5972 | 4748 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1389 | 5988 | 4599 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1500 | 5997 | 4497 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 385 | 6077 | 5692 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 335 | 6066 | 5731 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 914 | 6115 | 5201 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 564 | 6093 | 5529 |
| this_03 | (unique, 0x48400, 8) | ? | — | 3158 | 6448 | 3290 |
| this_03 | (unique, 0x10000d8d, 8) | ? | — | 636 | 6287 | 5651 |
| this_03 | (unique, 0x1000105e, 8) | ? | — | 6287 | 6446 | 159 |
| this_03 | (unique, 0x10001066, 8) | ? | — | 6287 | 6447 | 160 |
| this_03 | (register, 0x4000, 8) | ? | — | 1133 | 6287 | 5154 |
| this_03 | (register, 0x40a8, 8) | ? | — | 3158 | 6287 | 3129 |
| this_03 | (register, 0x40a8, 8) | ? | — | 3158 | 6496 | 3338 |
| fVar21 | (unique, 0x48f00, 4) | ? | — | 373 | 6445 | 6072 |
| fVar21 | (register, 0x5140, 4) | ? | — | 1313 | 6378 | 5065 |
| fVar21 | (register, 0x5140, 4) | ? | — | 1432 | 6436 | 5004 |
| fVar19 | (register, 0x5000, 4) | ? | — | 855 | 860 | 5 |
| fVar19 | (register, 0x5000, 4) | ? | — | 987 | 4931 | 3944 |
| fVar19 | (register, 0x5020, 4) | ? | — | 435 | 445 | 10 |
| fVar20 | (unique, 0x48000, 4) | ? | — | 368 | 4923 | 4555 |
| fVar20 | (register, 0x5120, 4) | ? | — | 1336 | 6443 | 5107 |
| pPed | (register, 0x4008, 8) | ? | — | 62 | 6165 | 6103 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2051 | 5981 | 3930 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2047 | 5992 | 3945 |
| pCVar2 | (unique, 0x10000fd2, 8) | ? | — | 2047 | 6423 | 4376 |
| pCVar2 | (unique, 0x10000fda, 8) | ? | — | 2047 | 6424 | 4377 |
| pCVar2 | (unique, 0x10001002, 8) | ? | — | 2051 | 6429 | 4378 |
| pCVar2 | (unique, 0x1000100a, 8) | ? | — | 2051 | 6430 | 4379 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2057 | 6447 | 4390 |
| pCVar3 | (unique, 0x10001022, 8) | ? | — | 2057 | 6433 | 4376 |
| pCVar3 | (unique, 0x1000102a, 8) | ? | — | 2057 | 6434 | 4377 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2048 | 5983 | 3935 |
| pCVar1 | (unique, 0x10000fe2, 8) | ? | — | 2048 | 6425 | 4377 |
| pCVar1 | (unique, 0x10000fea, 8) | ? | — | 2048 | 6426 | 4378 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 823 | 4953 | 4130 |
| local_d0 | (register, 0x4048, 8) | ? | — | 5027 | 6403 | 1376 |
| local_d0 | (register, 0x4048, 8) | ? | — | 5019 | 6412 | 1393 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5027 | 5027 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5019 | 5019 | 0 |
| uVar7 | (unique, 0x10000f9a, 4) | ? | — | 244 | 6439 | 6195 |
| uVar7 | (unique, 0x10000f9e, 4) | ? | — | 290 | 6440 | 6150 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4958 | 4958 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4958 | 4959 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4959 | 4960 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4960 | 4961 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4961 | 4962 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4962 | 4963 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4963 | 4964 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4964 | 4965 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4965 | 4966 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 12) | ? | — | 4966 | 6466 | 1500 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 6310 | 6429 | 119 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2046 | 6001 | 3955 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2052 | 6391 | 4339 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2049 | 6080 | 4031 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2043 | 6409 | 4366 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2045 | 6400 | 4355 |
| pCVar4 | (unique, 0x10000fa2, 8) | ? | — | 2043 | 6417 | 4374 |
| pCVar4 | (unique, 0x10000faa, 8) | ? | — | 2043 | 6418 | 4375 |
| pCVar4 | (unique, 0x10000fb2, 8) | ? | — | 2045 | 6419 | 4374 |
| pCVar4 | (unique, 0x10000fba, 8) | ? | — | 2045 | 6420 | 4375 |
| pCVar4 | (unique, 0x10000fc2, 8) | ? | — | 2046 | 6421 | 4375 |
| pCVar4 | (unique, 0x10000fca, 8) | ? | — | 2046 | 6422 | 4376 |
| pCVar4 | (unique, 0x10000ff2, 8) | ? | — | 2049 | 6427 | 4378 |
| pCVar4 | (unique, 0x10000ffa, 8) | ? | — | 2049 | 6428 | 4379 |
| pCVar4 | (unique, 0x10001012, 8) | ? | — | 2052 | 6431 | 4379 |
| pCVar4 | (unique, 0x1000101a, 8) | ? | — | 2052 | 6432 | 4380 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 1145 | 4808 | 3663 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 1093 | 4818 | 3725 |
| uVar5 | (unique, 0x100001b4, 4) | ? | — | 252 | 4808 | 4556 |
| uVar5 | (unique, 0x100001c4, 4) | ? | — | 298 | 4818 | 4520 |
| uVar5 | (unique, 0x10001042, 4) | ? | — | 4808 | 6439 | 1631 |
| uVar5 | (unique, 0x10001046, 4) | ? | — | 4818 | 6440 | 1622 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5152 | 6383 | 1231 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5152 | 5305 | 153 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5153 | 5154 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5154 | 5155 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5155 | 5156 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5156 | 5157 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5157 | 5158 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5158 | 5159 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5159 | 5160 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5160 | 5160 | 0 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1217 | 1219 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1111 | 1113 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 889 | 891 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 538 | 540 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1163 | 1164 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 1667 | 6352 | 4685 |
| bVar8 | (unique, 0x31600, 1) | ? | — | 171 | 172 | 1 |
| bVar8 | (register, 0x4000, 1) | ? | — | 62 | 67 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1464 | 1469 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 703 | 708 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 732 | 737 | 5 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 315 | 333 | 18 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1194 | 1200 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 185 | 191 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 205 | 211 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 465 | 471 | 6 |
| local_60 | (unique, 0x1000028b, 8) | ? | — | 5342 | 6394 | 1052 |
| local_60 | (unique, 0x10000d9e, 8) | ? | — | 5348 | 6290 | 942 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5322 | 5359 | 37 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5322 | 5359 | 37 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5335 | 5359 | 24 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5323 | 5359 | 36 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5324 | 5359 | 35 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5315 | 5325 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5325 | 5325 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5317 | 5326 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5326 | 5326 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5319 | 5327 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5327 | 5328 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5328 | 5329 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5329 | 5330 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5330 | 5331 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5331 | 5332 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5332 | 5333 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5333 | 5334 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5334 | 5334 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5336 | 5359 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5336 | 5360 | 24 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5337 | 5360 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5338 | 5360 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5338 | 6290 | 952 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5339 | 6290 | 951 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1090 | 5355 | 4265 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5347 | 5355 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5352 | 5353 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5353 | 5353 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5343 | 5355 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5344 | 5345 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5345 | 5345 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5340 | 5341 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5341 | 6290 | 949 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5346 | 5355 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5355 | 5357 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5357 | 6290 | 933 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5348 | 5349 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5349 | 5350 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5350 | 5351 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5351 | 5351 | 0 |
| this_02 | (register, 0x4000, 8) | ? | — | 899 | 6359 | 5460 |
| pCVar12 | (unique, 0x48700, 8) | ? | — | 40 | 6449 | 6409 |
| pCVar12 | (unique, 0x10000d95, 8) | ? | — | 703 | 6288 | 5585 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 6288 | 6468 | 180 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 6288 | 6497 | 209 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 6288 | 6469 | 181 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 6288 | 6498 | 210 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5231 | 6376 | 1145 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5224 | 5232 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5232 | 5233 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5233 | 5234 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5225 | 5235 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5235 | 5236 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5236 | 5237 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5237 | 5238 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5238 | 5239 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5239 | 5240 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5240 | 5240 | 0 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1207 | 5963 | 4756 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1101 | 6046 | 4945 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 821 | 6152 | 5331 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 528 | 6085 | 5557 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1153 | 6030 | 4877 |
| this_01 | (register, 0x4000, 8) | ? | — | 548 | 6366 | 5818 |
| this | (register, 0x4000, 8) | ? | — | 5935 | 6157 | 222 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar14 | (register, 0x4040, 8) | 0x4fe6a0 | INT_EQUAL@0x4fe6a4 |
| pCVar14 | (register, 0x4040, 8) | 0x4fe67c | INT_NOTEQUAL@0x4fe67c |
| pEnt | (unique, 0x3b500, 8) | 0x4fe694 | INT_EQUAL@0x4fe69c, MULTIEQUAL@0x4fe67c, MULTIEQUAL@0x4fe6a0 |
| pEnt | (register, 0x4040, 8) | 0x4fe68c | PTRADD@0x4fe68c, MULTIEQUAL@0x4fe694 |
| pEnt | (register, 0x40b0, 8) | 0x4fe6a0 | INT_NOTEQUAL@0x4fe6a0, PTRSUB@0x4fe6e0, PTRSUB@0x4fe6e8, PTRSUB@0x4fe764, PTRSUB@0x4fe7... |
| pEnt | (register, 0x40b0, 8) | 0x4fe67c | MULTIEQUAL@0x4fe6a0 |
| fVar18 | (register, 0x5100, 4) | 0x4fe7cc | FLOAT_SUB@0x4fe804 |
| this_03 | (unique, 0x10000d8d, 8) | 0x4fe9a4 | COPY@0x4fecd8 |
| this_03 | (register, 0x40a8, 8) | 0x4fec38 | MULTIEQUAL@0x4fe9a4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4fe6fc | PTRSUB@0x4fe708, PTRSUB@0x4fe718, PTRSUB@0x4fe728 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4fe778 | PTRSUB@0x4fe77c, PTRSUB@0x4fe784, PTRSUB@0x4fe790 |
| pCVar3 | (unique, 0x3b500, 8) | 0x4fe918 | COPY@0x4fe920 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4fe704 | PTRSUB@0x4fe70c, PTRSUB@0x4fe71c, PTRSUB@0x4fe72c |
| pCVar4 | (unique, 0x3b500, 8) | 0x4fe7dc | PTRSUB@0x4fe7e0, PTRSUB@0x4fe7ec, PTRSUB@0x4fe7f8 |
| pCVar4 | (unique, 0x3b500, 8) | 0x4fe9f0 | PTRSUB@0x4fe9f4, PTRSUB@0x4fe9f4, PTRSUB@0x4fe9f4, PTRSUB@0x4fe9f4, PTRSUB@0x4fe9f8 |
| pCVar4 | (unique, 0x3b500, 8) | 0x4fea1c | PTRSUB@0x4fea24, PTRSUB@0x4fea24 |
| pCVar4 | (unique, 0x3b500, 8) | 0x4feb74 | PTRSUB@0x4feb78, PTRSUB@0x4feb78, PTRSUB@0x4feb7c |
| pCVar4 | (unique, 0x3b500, 8) | 0x4feac0 | PTRSUB@0x4feac4, PTRSUB@0x4feac4, PTRSUB@0x4feac8 |
| uVar5 | (unique, 0x100001b4, 4) | 0x4fe938 | INT_ADD@0x4fe93c |
| uVar5 | (unique, 0x100001c4, 4) | 0x4fe9bc | INT_ADD@0x4fe9c0 |
| local_60 | (unique, 0x10000d9e, 8) | 0x4fe9a4 | INDIRECT@0x4fec50 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x4fe894 | INDIRECT@0x4fe8a0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x4fe8c4 | INDIRECT@0x4fe98c, INDIRECT@0x4fe910, MULTIEQUAL@0x4fec38, MULTIEQUAL@0x4fec38 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x4fec34 | MULTIEQUAL@0x4fec38 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x4fec38 | MULTIEQUAL@0x4fe9a4 |
| pCVar12 | (unique, 0x10000d95, 8) | 0x4fe9a4 | INT_NOTEQUAL@0x4fe9a4, PTRSUB@0x4fec40, CALL@0x4fec50 |

### SSA Def-Use Graph

Nodes: 196 | Edges: 589

## Decompiler AST

Nodes: 2170 | Edges: 2169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4fe5bc | — |
| block_1 | BlockNode | B1 | 0x4fe5e8 | — |
| block_2 | BlockNode | B2 | 0x4fe5f8 | — |
| block_3 | BlockNode | B3 | 0x4fe608 | — |
| block_4 | BlockNode | B4 | 0x4fe610 | — |
| block_5 | BlockNode | B5 | 0x4fe618 | — |
| block_6 | BlockNode | B6 | 0x4fe628 | — |
| block_7 | BlockNode | B7 | 0x4fe634 | — |
| block_8 | BlockNode | B8 | 0x4fe640 | — |
| block_9 | BlockNode | B9 | 0x4fe648 | — |
| block_10 | BlockNode | B10 | 0x4fe658 | — |
| block_11 | BlockNode | B11 | 0x4fe664 | — |
| block_12 | BlockNode | B12 | 0x4fe670 | — |
| block_13 | BlockNode | B13 | 0x4fe68c | — |
| block_14 | BlockNode | B14 | 0x4fe694 | — |
| block_15 | BlockNode | B15 | 0x4fe694 | — |
| block_16 | BlockNode | B16 | 0x4fe67c | — |
| block_17 | BlockNode | B17 | 0x4fe680 | — |
| block_18 | BlockNode | B18 | 0x4fe6a0 | — |
| block_19 | BlockNode | B19 | 0x4fe6a4 | — |
| block_20 | BlockNode | B20 | 0x4fe6a8 | — |
| block_21 | BlockNode | B21 | 0x4fe6c0 | — |
| block_22 | BlockNode | B22 | 0x4fe6e0 | — |
| block_23 | BlockNode | B23 | 0x4fe6fc | — |
| block_24 | BlockNode | B24 | 0x4fe6fc | — |
| block_25 | BlockNode | B25 | 0x4fe704 | — |
| block_26 | BlockNode | B26 | 0x4fe704 | — |
| block_27 | BlockNode | B27 | 0x4fe778 | — |
| block_28 | BlockNode | B28 | 0x4fe778 | — |
| block_29 | BlockNode | B29 | 0x4fe7b4 | — |
| block_30 | BlockNode | B30 | 0x4fe7cc | — |
| block_31 | BlockNode | B31 | 0x4fe7dc | — |
| block_32 | BlockNode | B32 | 0x4fe7dc | — |
| block_33 | BlockNode | B33 | 0x4fe894 | — |
| block_34 | BlockNode | B34 | 0x4fe8ac | — |
| block_35 | BlockNode | B35 | 0x4fe8c4 | — |
| block_36 | BlockNode | B36 | 0x4fe8cc | — |
| block_37 | BlockNode | B37 | 0x4fe8d4 | — |
| block_38 | BlockNode | B38 | 0x4fe928 | — |
| block_39 | BlockNode | B39 | 0x4fe8dc | — |
| block_40 | BlockNode | B40 | 0x4fe938 | — |
| block_41 | BlockNode | B41 | 0x4fe974 | — |
| block_42 | BlockNode | B42 | 0x4fe994 | — |
| block_43 | BlockNode | B43 | 0x4fe99c | — |
| block_44 | BlockNode | B44 | 0x4feb9c | — |
| block_45 | BlockNode | B45 | 0x4fe948 | — |
| block_46 | BlockNode | B46 | 0x4fe950 | — |
| block_47 | BlockNode | B47 | 0x4fe9ac | — |
| block_48 | BlockNode | B48 | 0x4fe958 | — |
| block_49 | BlockNode | B49 | 0x4fe9bc | — |
| block_50 | BlockNode | B50 | 0x4fe9cc | — |
| block_51 | BlockNode | B51 | 0x4fe9f0 | — |
| block_52 | BlockNode | B52 | 0x4fe9f0 | — |
| block_53 | BlockNode | B53 | 0x4fea1c | — |
| block_54 | BlockNode | B54 | 0x4fea1c | — |
| block_55 | BlockNode | B55 | 0x4feafc | — |
| block_56 | BlockNode | B56 | 0x4feb08 | — |
| block_57 | BlockNode | B57 | 0x4feb14 | — |
| block_58 | BlockNode | B58 | 0x4febdc | — |
| block_59 | BlockNode | B59 | 0x4febf0 | — |
| block_60 | BlockNode | B60 | 0x4febfc | — |
| block_61 | BlockNode | B61 | 0x4fec0c | — |
| block_62 | BlockNode | B62 | 0x4fec18 | — |
| block_63 | BlockNode | B63 | 0x4feb28 | — |
| block_64 | BlockNode | B64 | 0x4feb44 | — |
| block_65 | BlockNode | B65 | 0x4feb74 | — |
| block_66 | BlockNode | B66 | 0x4feb74 | — |
| block_67 | BlockNode | B67 | 0x4fea50 | — |
| block_68 | BlockNode | B68 | 0x4fea5c | — |
| block_69 | BlockNode | B69 | 0x4febbc | — |
| block_70 | BlockNode | B70 | 0x4fea70 | — |
| block_71 | BlockNode | B71 | 0x4fea90 | — |
| block_72 | BlockNode | B72 | 0x4feac0 | — |
| block_73 | BlockNode | B73 | 0x4feac0 | — |
| block_74 | BlockNode | B74 | 0x4fec34 | — |
| block_75 | BlockNode | B75 | 0x4fe8f8 | — |
| block_76 | BlockNode | B76 | 0x4fe918 | — |
| block_77 | BlockNode | B77 | 0x4fe918 | — |
| block_78 | BlockNode | B78 | 0x4fec38 | — |
| block_79 | BlockNode | B79 | 0x4fe9a4 | — |
| block_80 | BlockNode | B80 | 0x4fec40 | — |
| block_81 | BlockNode | B81 | 0x4fec50 | — |
| block_82 | BlockNode | B82 | 0x4fec58 | — |
| block_83 | BlockNode | B83 | 0x4fec8c | — |
| block_84 | BlockNode | B84 | 0x4fec9c | — |
| block_85 | BlockNode | B85 | 0x4fecb8 | — |
| block_86 | BlockNode | B86 | 0x4fecd8 | — |
| stmt_0 | StmtNode | assignment | 0x4fe5bc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4fe5dc | 1 |
| expr_3 | ExprNode | (unique, 0x1000106e, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4fe5dc | 2 |
| expr_5 | ExprNode | (unique, 0x10001076, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4fe5dc | 3 |
| expr_7 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4fe5dc | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4fe5dc | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002b3, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4fe5dc | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (unique, 0x1000106e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4fe5dc | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (unique, 0x10001076, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4fe5e4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4fe5e4 | 9 |
| expr_19 | ExprNode | None (ram, 0x4fe894, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4fe5e8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4fe5e8 | 11 |
| expr_23 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4fe5e8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000a55, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4fe5e8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a55, 8), (const, 0x5a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4fe5ec | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000107e, 1), (const, 0x7, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4fe5ec | 15 |
| expr_31 | ExprNode | (unique, 0x1000107e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4fe5f0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x4fe5f4 | 17 |
| expr_35 | ExprNode | None (ram, 0x4fe894, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4fe600 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4008, 8), (unique, 0x4... | — | — |
| stmt_38 | StmtNode | assignment | 0x4fe600 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff20, 12) (stack, 0xffffffffffffff20, 12), (const, 0x3e... | — | — |
| stmt_40 | StmtNode | assignment | 0x4fe600 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4fe600 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4fe600 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4fe600 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4fe604 | 24 |
| expr_49 | ExprNode | None (ram, 0x4fe894, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | load | 0x4fe608 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4fe608 | 26 |
| expr_53 | ExprNode | (unique, 0x100002db, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4fe608 | 27 |
| expr_55 | ExprNode | (unique, 0x10000a65, 8) (unique, 0x100002db, 8), (const, 0x64, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4fe608 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a65, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4fe60c | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000021f, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x4fe60c | 30 |
| expr_61 | ExprNode | None (ram, 0x4fe670, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4fe60c | 31 |
| expr_63 | ExprNode | (unique, 0x1000021f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | load | 0x4fe610 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4fe610 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x6d8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4fe614 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4fe614 | 35 |
| expr_71 | ExprNode | None (ram, 0x4fe640, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x4fe618 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4fe618 | 37 |
| expr_75 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4fe618 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f3, 8), (const, 0x5a, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4fe61c | 39 |
| expr_79 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000107f, 1), (const, 0x7, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4fe61c | 40 |
| expr_81 | ExprNode | (unique, 0x1000107f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4fe620 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x4fe624 | 42 |
| expr_85 | ExprNode | None (ram, 0x4fe640, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x4fe628 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4fe628 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4fe62c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x4fe630 | 46 |
| expr_93 | ExprNode | None (ram, 0x4fe68c, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x4fe634 | 47 |
| expr_95 | ExprNode | (unique, 0x10001080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4fe634 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6f8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4fe634 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (unique, 0x10001080, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4fe638 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4fe63c | 51 |
| expr_103 | ExprNode | None (ram, 0x4fe68c, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4fe640 | 52 |
| expr_105 | ExprNode | (unique, 0x10001088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4fe640 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x6f8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4fe640 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x10001088, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4fe644 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x4fe644 | 56 |
| expr_113 | ExprNode | None (ram, 0x4fe670, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | load | 0x4fe648 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4fe648 | 58 |
| expr_117 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4fe648 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031b, 8), (const, 0x5a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4fe64c | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 1) (unique, 0x10001090, 1), (const, 0x7, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4fe64c | 61 |
| expr_123 | ExprNode | (unique, 0x10001090, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4fe650 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x4fe654 | 63 |
| expr_127 | ExprNode | None (ram, 0x4fe670, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x4fe658 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4fe658 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4fe65c | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x4fe660 | 67 |
| expr_135 | ExprNode | None (ram, 0x4fe68c, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x4fe664 | 68 |
| expr_137 | ExprNode | (unique, 0x10001091, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4fe664 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6f8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4fe664 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (unique, 0x10001091, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4fe668 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x4fe66c | 72 |
| expr_145 | ExprNode | None (ram, 0x4fe68c, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4fe670 | 73 |
| expr_147 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4fe674 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4fe674 | 75 |
| expr_151 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4fe674 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033b, 8), (const, 0x150, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4fe67c | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x4fe67c | 78 |
| expr_157 | ExprNode | None (ram, 0x4fe6a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4fe67c | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4fe67c | 80 |
| expr_161 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4fe67c | 81 |
| expr_163 | ExprNode | (unique, 0x10000293, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | call | 0x4fe684 | 82 |
| expr_165 | ExprNode | None (ram, 0x328c00, 8), (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4fe684 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xaf, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4fe684 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4fe684 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaf, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4fe684 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xaf, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x4fe688 | 87 |
| expr_175 | ExprNode | None (ram, 0x4fe894, 1) | — | — |
| stmt_176 | StmtNode | load | 0x4fe68c | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10001099, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4fe68c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_180 | StmtNode | assignment | 0x4fe68c | 90 |
| expr_181 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_182 | StmtNode | assignment | 0x4fe68c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034b, 8), (const, 0xd4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4fe68c | 92 |
| expr_185 | ExprNode | (unique, 0x10001099, 8) (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4fe690 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x4fe694 | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4fe694 | 95 |
| expr_191 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4fe694 | 96 |
| expr_193 | ExprNode | (unique, 0x3b500, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_194 | StmtNode | load | 0x4fe698 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4fe698 | 98 |
| expr_197 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4fe698 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035b, 8), (const, 0x150, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4fe69c | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x4fe69c | 101 |
| expr_203 | ExprNode | None (ram, 0x4fe67c, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4fe6a0 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x4fe6a0 | 103 |
| expr_207 | ExprNode | None (ram, 0x4fe894, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4fe6a0 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (unique, 0x10000293, 8), (register, 0x4040, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4fe6a0 | 105 |
| expr_211 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4fe6a4 | 106 |
| expr_213 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x4fe6a4 | 107 |
| expr_215 | ExprNode | None (ram, 0x4fe894, 1), (unique, 0x31400, 1) | — | — |
| stmt_216 | StmtNode | load | 0x4fe6a8 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4fe6a8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4fe6a8 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036b, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | load | 0x4fe6ac | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000037b, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4fe6ac | 112 |
| expr_225 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x4fe6b0 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4fe6b0 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | call | 0x4fe6b4 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4fe6b4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff20, 12) (stack, 0xffffffffffffff20, 12), (const, 0x4a... | — | — |
| stmt_234 | StmtNode | assignment | 0x4fe6b4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x4aa, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4fe6b4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x4aa, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4fe6b4 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4aa, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4fe6b4 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x4aa, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4fe6b8 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x4fe6bc | 122 |
| expr_245 | ExprNode | None (ram, 0x4fe894, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | load | 0x4fe6c0 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4fe6c0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4fe6c0 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000383, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | load | 0x4fe6d0 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000393, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4fe6d0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000393, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x4fe6d4 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4fe6d4 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | call | 0x4fe6d8 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_262 | StmtNode | assignment | 0x4fe6d8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff20, 12) (stack, 0xffffffffffffff20, 12), (const, 0x4c... | — | — |
| stmt_264 | StmtNode | assignment | 0x4fe6d8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x4c1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4fe6d8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x4c1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4fe6d8 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4fe6d8 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x4c1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4fe6dc | 136 |
| expr_273 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4fe6dc | 137 |
| expr_275 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x4fe6dc | 138 |
| expr_277 | ExprNode | None (ram, 0x4fe894, 1), (unique, 0x30c00, 1) | — | — |
| stmt_278 | StmtNode | load | 0x4fe6e0 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4fe6e0 | 140 |
| expr_281 | ExprNode | (unique, 0x1000039b, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4fe6e0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000ab5, 8) (unique, 0x1000039b, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4fe6e0 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ab5, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | load | 0x4fe6e4 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4fe6e4 | 144 |
| expr_289 | ExprNode | (unique, 0x100003ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4fe6e4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000ac5, 8) (unique, 0x100003ab, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4fe6e4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000dd5, 8) (unique, 0x10000ac5, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4fe6e4 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000dd5, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4fe6e8 | 148 |
| expr_297 | ExprNode | (unique, 0x100003bb, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4fe6e8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000ad5, 8) (unique, 0x100003bb, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4fe6e8 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000ad5, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4fe6ec | 151 |
| expr_303 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4fe6ec | 152 |
| expr_305 | ExprNode | (unique, 0x10000ae5, 8) (unique, 0x100003cb, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4fe6ec | 153 |
| expr_307 | ExprNode | (unique, 0x10000ded, 8) (unique, 0x10000ae5, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4fe6ec | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000ded, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4fe6f0 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4fe6f4 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4fe6f8 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x4fe6fc | 158 |
| expr_317 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4fe6fc | 159 |
| expr_319 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001002, 8), (unique, 0x1000100a, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4fe6fc | 160 |
| expr_321 | ExprNode | (unique, 0x10001002, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4fe6fc | 161 |
| expr_323 | ExprNode | (unique, 0x1000100a, 8) (unique, 0x100010a1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4fe6fc | 162 |
| expr_325 | ExprNode | (unique, 0x100010a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4fe700 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x4fe704 | 164 |
| expr_329 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4fe704 | 165 |
| expr_331 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000fe2, 8), (unique, 0x10000fea, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4fe704 | 166 |
| expr_333 | ExprNode | (unique, 0x10000fe2, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4fe704 | 167 |
| expr_335 | ExprNode | (unique, 0x10000fea, 8) (unique, 0x100010a9, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4fe704 | 168 |
| expr_337 | ExprNode | (unique, 0x100010a9, 8) (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | load | 0x4fe708 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000dfd, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4fe708 | 170 |
| expr_341 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4fe708 | 171 |
| expr_343 | ExprNode | (unique, 0x10000af5, 8) (unique, 0x100003eb, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4fe708 | 172 |
| expr_345 | ExprNode | (unique, 0x10000dfd, 8) (unique, 0x10000af5, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | load | 0x4fe70c | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000e05, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4fe70c | 174 |
| expr_349 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4fe70c | 175 |
| expr_351 | ExprNode | (unique, 0x10000afd, 8) (unique, 0x100003f3, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4fe70c | 176 |
| expr_353 | ExprNode | (unique, 0x10000e05, 8) (unique, 0x10000afd, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4fe710 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4fe714 | 178 |
| expr_357 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | load | 0x4fe718 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4fe718 | 180 |
| expr_361 | ExprNode | (unique, 0x10000403, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4fe718 | 181 |
| expr_363 | ExprNode | (unique, 0x10000b05, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4fe718 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b05, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | load | 0x4fe71c | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4fe71c | 184 |
| expr_369 | ExprNode | (unique, 0x10000413, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4fe71c | 185 |
| expr_371 | ExprNode | (unique, 0x10000b15, 8) (unique, 0x10000413, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4fe71c | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b15, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4fe720 | 187 |
| expr_375 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4fe724 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x4fe724 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5140, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4fe724 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5100, 4) | — | — |
| stmt_382 | StmtNode | load | 0x4fe728 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4fe728 | 192 |
| expr_385 | ExprNode | (unique, 0x10000423, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4fe728 | 193 |
| expr_387 | ExprNode | (unique, 0x10000b25, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4fe728 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b25, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | load | 0x4fe72c | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4fe72c | 196 |
| expr_393 | ExprNode | (unique, 0x10000433, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4fe72c | 197 |
| expr_395 | ExprNode | (unique, 0x10000b35, 8) (unique, 0x10000433, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4fe72c | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b35, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4fe734 | 199 |
| expr_399 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4fe740 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x4fe740 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5100, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4fe740 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5140, 4) | — | — |
| stmt_406 | StmtNode | call | 0x4fe748 | 203 |
| expr_407 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x100010b1, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4fe748 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff20, 12) (stack, 0xffffffffffffff20, 12), (const, 0x54... | — | — |
| stmt_410 | StmtNode | assignment | 0x4fe748 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x549, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4fe5bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 1 | 0x4fe5dc | (unique, 0x1000106e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000106e, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x4fe5dc | (unique, 0x10001076, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001076, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x4fe5dc | (unique, 0x100002b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4fe5dc | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x4fe5dc | (unique, 0xef00, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100002b3, 8), (const, 0x10, 8) | inferred |
| 6 | 0x4fe5dc | (unique, 0x48400, 8) = cast((unique, 0x1000106e, 8)) | (unique, 0x48400, 8) | (unique, 0x1000106e, 8) | inferred |
| 7 | 0x4fe5dc | (unique, 0x48700, 8) = cast((unique, 0x10001076, 8)) | (unique, 0x48700, 8) | (unique, 0x10001076, 8) | inferred |
| 8 | 0x4fe5e4 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4fe5e4 | if ((unique, 0x31600, 1)) goto (ram, 0x4fe894, 1) |  | (ram, 0x4fe894, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x4fe5e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x4fe5e8 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4fe5e8 | (unique, 0x10000a55, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x10000a55, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4fe5e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a55, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a55, 8), (const, 0x5a, 8) | inferred |
| 14 | 0x4fe5ec | (unique, 0x24300, 1) = int_and((unique, 0x1000107e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000107e, 1), (const, 0x7, 1) | inferred |
| 15 | 0x4fe5ec | (unique, 0x1000107e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000107e, 1) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x4fe5f0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 17 | 0x4fe5f4 | if ((register, 0x108, 1)) goto (ram, 0x4fe894, 1) |  | (ram, 0x4fe894, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4fe600 | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4008, 8), (unique, 0x48700, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4008, 8), (unique, 0x48700, 8) | inferred |
| 19 | 0x4fe600 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x3e, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x3e, 4) | inferred |
| 20 | 0x4fe600 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x3e, 4) | inferred |
| 21 | 0x4fe600 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4) | inferred |
| 22 | 0x4fe600 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 23 | 0x4fe600 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3e, 4) | inferred |
| 24 | 0x4fe604 | if ((register, 0x4000, 1)) goto (ram, 0x4fe894, 1) |  | (ram, 0x4fe894, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x4fe608 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x4fe608 | (unique, 0x100002db, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4fe608 | (unique, 0x10000a65, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x64, 8)) | (unique, 0x10000a65, 8) | (unique, 0x100002db, 8), (const, 0x64, 8) | inferred |
| 28 | 0x4fe608 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a65, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a65, 8), (const, 0x1, 8) | inferred |
| 29 | 0x4fe60c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000021f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000021f, 1), (const, 0x0, 1) | inferred |
| 30 | 0x4fe60c | if ((unique, 0x30c00, 1)) goto (ram, 0x4fe670, 1) |  | (ram, 0x4fe670, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x4fe60c | (unique, 0x1000021f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000021f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 32 | 0x4fe610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x4fe610 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x6d8, 8) | inferred |
| 34 | 0x4fe614 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4fe614 | if ((unique, 0x31600, 1)) goto (ram, 0x4fe640, 1) |  | (ram, 0x4fe640, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x4fe618 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x4fe618 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4fe618 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f3, 8), (const, 0x5a, 8) | inferred |
| 39 | 0x4fe61c | (unique, 0x24300, 1) = int_and((unique, 0x1000107f, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000107f, 1), (const, 0x7, 1) | inferred |
| 40 | 0x4fe61c | (unique, 0x1000107f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000107f, 1) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x4fe620 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 42 | 0x4fe624 | if ((register, 0x108, 1)) goto (ram, 0x4fe640, 1) |  | (ram, 0x4fe640, 1), (register, 0x108, 1) | inferred |
| 43 | 0x4fe628 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x4fe628 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 45 | 0x4fe62c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 46 | 0x4fe630 | if ((register, 0x108, 1)) goto (ram, 0x4fe68c, 1) |  | (ram, 0x4fe68c, 1), (register, 0x108, 1) | inferred |
| 47 | 0x4fe634 | (unique, 0x10001080, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x4fe634 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6f8, 8) | inferred |
| 49 | 0x4fe634 | (register, 0x4048, 8) = cast((unique, 0x10001080, 8)) | (register, 0x4048, 8) | (unique, 0x10001080, 8) | inferred |
| 50 | 0x4fe638 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 51 | 0x4fe63c | if ((register, 0x108, 1)) goto (ram, 0x4fe68c, 1) |  | (ram, 0x4fe68c, 1), (register, 0x108, 1) | inferred |
| 52 | 0x4fe640 | (unique, 0x10001088, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x4fe640 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x6f8, 8) | inferred |
| 54 | 0x4fe640 | (register, 0x4040, 8) = cast((unique, 0x10001088, 8)) | (register, 0x4040, 8) | (unique, 0x10001088, 8) | inferred |
| 55 | 0x4fe644 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4fe644 | if ((unique, 0x31600, 1)) goto (ram, 0x4fe670, 1) |  | (ram, 0x4fe670, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x4fe648 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x4fe648 | (unique, 0x1000031b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4fe648 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031b, 8), (const, 0x5a, 8) | inferred |
| 60 | 0x4fe64c | (unique, 0x24300, 1) = int_and((unique, 0x10001090, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001090, 1), (const, 0x7, 1) | inferred |
| 61 | 0x4fe64c | (unique, 0x10001090, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001090, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x4fe650 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 63 | 0x4fe654 | if ((register, 0x108, 1)) goto (ram, 0x4fe670, 1) |  | (ram, 0x4fe670, 1), (register, 0x108, 1) | inferred |
| 64 | 0x4fe658 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x4fe658 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 66 | 0x4fe65c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 67 | 0x4fe660 | if ((register, 0x108, 1)) goto (ram, 0x4fe68c, 1) |  | (ram, 0x4fe68c, 1), (register, 0x108, 1) | inferred |
| 68 | 0x4fe664 | (unique, 0x10001091, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001091, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x4fe664 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6f8, 8) | inferred |
| 70 | 0x4fe664 | (register, 0x4048, 8) = cast((unique, 0x10001091, 8)) | (register, 0x4048, 8) | (unique, 0x10001091, 8) | inferred |
| 71 | 0x4fe668 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 72 | 0x4fe66c | if ((register, 0x108, 1)) goto (ram, 0x4fe68c, 1) |  | (ram, 0x4fe68c, 1), (register, 0x108, 1) | inferred |
| 73 | 0x4fe670 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x4fe674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x4fe674 | (unique, 0x1000033b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4fe674 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033b, 8), (const, 0x150, 8) | inferred |
| 77 | 0x4fe67c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4fe67c | if ((unique, 0x31600, 1)) goto (ram, 0x4fe6a0, 1) |  | (ram, 0x4fe6a0, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x4fe67c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 80 | 0x4fe67c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x3b500, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x3b500, 8) | inferred |
| 81 | 0x4fe67c | (unique, 0x10000293, 8) = copy((const, 0x0, 8)) | (unique, 0x10000293, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x4fe684 | (ram, 0x328c00, 8)((register, 0x4008, 8)) |  | (ram, 0x328c00, 8), (register, 0x4008, 8) | inferred |
| 83 | 0x4fe684 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xaf, 4) | inferred |
| 84 | 0x4fe684 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4) | inferred |
| 85 | 0x4fe684 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 86 | 0x4fe684 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xaf, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xaf, 4) | inferred |
| 87 | 0x4fe688 | branch((ram, 0x4fe894, 1)) |  | (ram, 0x4fe894, 1) | inferred |
| 88 | 0x4fe68c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001099, 8) | exact |
| 89 | 0x4fe68c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 90 | 0x4fe68c | (unique, 0x1000034b, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x1000034b, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 91 | 0x4fe68c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034b, 8), (const, 0xd4, 8) | inferred |
| 92 | 0x4fe68c | (unique, 0x10001099, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001099, 8) | (unique, 0xc000, 8) | inferred |
| 93 | 0x4fe690 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 94 | 0x4fe694 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 95 | 0x4fe694 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x4fe694 | (unique, 0x3b500, 8) = phi((register, 0x4040, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 97 | 0x4fe698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x4fe698 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4fe698 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035b, 8), (const, 0x150, 8) | inferred |
| 100 | 0x4fe69c | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4fe69c | if ((unique, 0x31600, 1)) goto (ram, 0x4fe67c, 1) |  | (ram, 0x4fe67c, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x4fe6a0 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4fe6a0 | if ((unique, 0x31600, 1)) goto (ram, 0x4fe894, 1) |  | (ram, 0x4fe894, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x4fe6a0 | (register, 0x4040, 8) = phi((unique, 0x10000293, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000293, 8), (register, 0x4040, 8) | inferred |
| 105 | 0x4fe6a0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x3b500, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x3b500, 8) | inferred |
| 106 | 0x4fe6a4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4fe6a4 | if ((unique, 0x31400, 1)) goto (ram, 0x4fe894, 1) |  | (ram, 0x4fe894, 1), (unique, 0x31400, 1) | inferred |
| 108 | 0x4fe6a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x4fe6a8 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4fe6a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036b, 8), (const, 0x10, 8) | inferred |
| 111 | 0x4fe6ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000037b, 8) | exact |
| 112 | 0x4fe6ac | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4fe6b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x4fe6b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 115 | 0x4fe6b4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 116 | 0x4fe6b4 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x4aa, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x4aa, 4) | inferred |
| 117 | 0x4fe6b4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x4aa, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x4aa, 4) | inferred |
| 118 | 0x4fe6b4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x4aa, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x4aa, 4) | inferred |
| 119 | 0x4fe6b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4aa, 4) | inferred |
| 120 | 0x4fe6b4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x4aa, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x4aa, 4) | inferred |
| 121 | 0x4fe6b8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 122 | 0x4fe6bc | if ((register, 0x108, 1)) goto (ram, 0x4fe894, 1) |  | (ram, 0x4fe894, 1), (register, 0x108, 1) | inferred |
| 123 | 0x4fe6c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x4fe6c0 | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4fe6c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000383, 8), (const, 0x10, 8) | inferred |
| 126 | 0x4fe6d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000393, 8) | exact |
| 127 | 0x4fe6d0 | (unique, 0x10000393, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4fe6d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x4fe6d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 130 | 0x4fe6d8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 131 | 0x4fe6d8 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x4c1, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x4c1, 4) | inferred |
| 132 | 0x4fe6d8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x4c1, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x4c1, 4) | inferred |
| 133 | 0x4fe6d8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x4c1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x4c1, 4) | inferred |
| 134 | 0x4fe6d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c1, 4) | inferred |
| 135 | 0x4fe6d8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x4c1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x4c1, 4) | inferred |
| 136 | 0x4fe6dc | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 137 | 0x4fe6dc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 138 | 0x4fe6dc | if ((unique, 0x30c00, 1)) goto (ram, 0x4fe894, 1) |  | (ram, 0x4fe894, 1), (unique, 0x30c00, 1) | inferred |
| 139 | 0x4fe6e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x4fe6e0 | (unique, 0x1000039b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4fe6e0 | (unique, 0x10000ab5, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x0, 8)) | (unique, 0x10000ab5, 8) | (unique, 0x1000039b, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4fe6e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ab5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ab5, 8), (const, 0x18, 8) | inferred |
| 143 | 0x4fe6e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x4fe6e4 | (unique, 0x100003ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4fe6e4 | (unique, 0x10000ac5, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x10000ac5, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4fe6e4 | (unique, 0x10000dd5, 8) = ptrsub((unique, 0x10000ac5, 8), (const, 0x0, 8)) | (unique, 0x10000dd5, 8) | (unique, 0x10000ac5, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4fe6e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000dd5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000dd5, 8), (const, 0x18, 8) | inferred |
| 148 | 0x4fe6e8 | (unique, 0x100003bb, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 149 | 0x4fe6e8 | (unique, 0x10000ad5, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x10000ad5, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4fe6e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000ad5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ad5, 8), (const, 0x8, 8) | inferred |
| 151 | 0x4fe6ec | (unique, 0x100003cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4fe6ec | (unique, 0x10000ae5, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x10000ae5, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4fe6ec | (unique, 0x10000ded, 8) = ptrsub((unique, 0x10000ae5, 8), (const, 0x0, 8)) | (unique, 0x10000ded, 8) | (unique, 0x10000ae5, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4fe6ec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000ded, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ded, 8), (const, 0x8, 8) | inferred |
| 155 | 0x4fe6f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 156 | 0x4fe6f4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4fe6f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 158 | 0x4fe6fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 159 | 0x4fe6fc | (unique, 0x3b500, 8) = phi((unique, 0x10001002, 8), (unique, 0x1000100a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001002, 8), (unique, 0x1000100a, 8) | inferred |
| 160 | 0x4fe6fc | (unique, 0x10001002, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001002, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x4fe6fc | (unique, 0x1000100a, 8) = copy((unique, 0x100010a1, 8)) | (unique, 0x1000100a, 8) | (unique, 0x100010a1, 8) | inferred |
| 162 | 0x4fe6fc | (unique, 0x100010a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010a1, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x4fe700 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4fe704 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 165 | 0x4fe704 | (unique, 0x3b500, 8) = phi((unique, 0x10000fe2, 8), (unique, 0x10000fea, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000fe2, 8), (unique, 0x10000fea, 8) | inferred |
| 166 | 0x4fe704 | (unique, 0x10000fe2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000fe2, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x4fe704 | (unique, 0x10000fea, 8) = copy((unique, 0x100010a9, 8)) | (unique, 0x10000fea, 8) | (unique, 0x100010a9, 8) | inferred |
| 168 | 0x4fe704 | (unique, 0x100010a9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010a9, 8) | (unique, 0x23700, 8) | inferred |
| 169 | 0x4fe708 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000dfd, 8) | exact |
| 170 | 0x4fe708 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4fe708 | (unique, 0x10000af5, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x0, 8)) | (unique, 0x10000af5, 8) | (unique, 0x100003eb, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4fe708 | (unique, 0x10000dfd, 8) = ptrsub((unique, 0x10000af5, 8), (const, 0x0, 8)) | (unique, 0x10000dfd, 8) | (unique, 0x10000af5, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4fe70c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000e05, 8) | exact |
| 174 | 0x4fe70c | (unique, 0x100003f3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4fe70c | (unique, 0x10000afd, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x10000afd, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4fe70c | (unique, 0x10000e05, 8) = ptrsub((unique, 0x10000afd, 8), (const, 0x0, 8)) | (unique, 0x10000e05, 8) | (unique, 0x10000afd, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4fe710 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 178 | 0x4fe714 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 179 | 0x4fe718 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x4fe718 | (unique, 0x10000403, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4fe718 | (unique, 0x10000b05, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x10000b05, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4fe718 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b05, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b05, 8), (const, 0x4, 8) | inferred |
| 183 | 0x4fe71c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x4fe71c | (unique, 0x10000413, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4fe71c | (unique, 0x10000b15, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x0, 8)) | (unique, 0x10000b15, 8) | (unique, 0x10000413, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4fe71c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b15, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b15, 8), (const, 0x4, 8) | inferred |
| 187 | 0x4fe720 | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 188 | 0x4fe724 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 189 | 0x4fe724 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5140, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5140, 4) | inferred |
| 190 | 0x4fe724 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5100, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5100, 4) | inferred |
| 191 | 0x4fe728 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x4fe728 | (unique, 0x10000423, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4fe728 | (unique, 0x10000b25, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x10000b25, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4fe728 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b25, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b25, 8), (const, 0x8, 8) | inferred |
| 195 | 0x4fe72c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x4fe72c | (unique, 0x10000433, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4fe72c | (unique, 0x10000b35, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x10000b35, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4fe72c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b35, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b35, 8), (const, 0x8, 8) | inferred |
| 199 | 0x4fe734 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 200 | 0x4fe740 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 201 | 0x4fe740 | (stack, 0xffffffffffffff90, 4) = copy((register, 0x5100, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5100, 4) | inferred |
| 202 | 0x4fe740 | (stack, 0xffffffffffffff94, 4) = copy((register, 0x5140, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5140, 4) | inferred |
| 203 | 0x4fe748 | (ram, 0x32b8a0, 8)((unique, 0x100010b1, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x100010b1, 8) | inferred |
| 204 | 0x4fe748 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x549, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x549, 4) | inferred |
| 205 | 0x4fe748 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x549, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x549, 4) | inferred |
| 206 | 0x4fe748 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x1000104e, 4), (const, 0x549, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000104e, 4), (const, 0x549, 4) | inferred |
| 207 | 0x4fe748 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x549, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x549, 4) | inferred |
| 208 | 0x4fe748 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10001052, 4), (const, 0x549, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10001052, 4), (const, 0x549, 4) | inferred |
| 209 | 0x4fe748 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x549, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x549, 4) | inferred |
| 210 | 0x4fe748 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x549, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x549, 4) | inferred |
| 211 | 0x4fe748 | (unique, 0x1000104e, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000104e, 4) | (register, 0x5120, 4) | inferred |
| 212 | 0x4fe748 | (unique, 0x10001052, 4) = copy((register, 0x5120, 4)) | (unique, 0x10001052, 4) | (register, 0x5120, 4) | inferred |
| 213 | 0x4fe748 | (unique, 0x100010b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100010b1, 8) | (register, 0x4000, 8) | inferred |
| 214 | 0x4fe74c | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 215 | 0x4fe754 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 216 | 0x4fe758 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 217 | 0x4fe75c | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff98, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3e800000, 4) | inferred |
| 218 | 0x4fe75c | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x190f00, 4) | inferred |
| 219 | 0x4fe764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x4fe764 | (unique, 0x1000044b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 221 | 0x4fe764 | (unique, 0x10000b45, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x10000b45, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 222 | 0x4fe764 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b45, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b45, 8), (const, 0x18, 8) | inferred |
| 223 | 0x4fe768 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff90, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3e800000, 4) | inferred |
| 224 | 0x4fe768 | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 225 | 0x4fe76c | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff94, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3e800000, 4) | inferred |
| 226 | 0x4fe76c | (register, 0x5020, 4) = float_sub((register, 0x5140, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x190f00, 4) | inferred |
| 227 | 0x4fe770 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 228 | 0x4fe774 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 229 | 0x4fe778 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 230 | 0x4fe778 | (unique, 0x3b500, 8) = phi((unique, 0x10000fd2, 8), (unique, 0x10000fda, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000fd2, 8), (unique, 0x10000fda, 8) | inferred |
| 231 | 0x4fe778 | (unique, 0x10000fd2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000fd2, 8) | (unique, 0x23700, 8) | inferred |
| 232 | 0x4fe778 | (unique, 0x10000fda, 8) = copy((unique, 0x100010b9, 8)) | (unique, 0x10000fda, 8) | (unique, 0x100010b9, 8) | inferred |
| 233 | 0x4fe778 | (unique, 0x100010b9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010b9, 8) | (unique, 0x23700, 8) | inferred |
| 234 | 0x4fe77c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000e35, 8) | exact |
| 235 | 0x4fe77c | (unique, 0x10000463, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 236 | 0x4fe77c | (unique, 0x10000b55, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x10000b55, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 237 | 0x4fe77c | (unique, 0x10000e35, 8) = ptrsub((unique, 0x10000b55, 8), (const, 0x0, 8)) | (unique, 0x10000e35, 8) | (unique, 0x10000b55, 8), (const, 0x0, 8) | inferred |
| 238 | 0x4fe780 | (register, 0x5120, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 239 | 0x4fe784 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x4fe784 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 241 | 0x4fe784 | (unique, 0x10000b5d, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x0, 8)) | (unique, 0x10000b5d, 8) | (unique, 0x1000046b, 8), (const, 0x0, 8) | inferred |
| 242 | 0x4fe784 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b5d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b5d, 8), (const, 0x4, 8) | inferred |
| 243 | 0x4fe788 | (register, 0x5140, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 244 | 0x4fe78c | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 245 | 0x4fe78c | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5140, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5140, 4) | inferred |
| 246 | 0x4fe78c | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5120, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5120, 4) | inferred |
| 247 | 0x4fe790 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x4fe790 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4fe790 | (unique, 0x10000b6d, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x0, 8)) | (unique, 0x10000b6d, 8) | (unique, 0x1000047b, 8), (const, 0x0, 8) | inferred |
| 250 | 0x4fe790 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b6d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b6d, 8), (const, 0x8, 8) | inferred |
| 251 | 0x4fe798 | (register, 0x5100, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 252 | 0x4fe7a4 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 253 | 0x4fe7a4 | (stack, 0xffffffffffffff80, 4) = copy((register, 0x5120, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5120, 4) | inferred |
| 254 | 0x4fe7a4 | (stack, 0xffffffffffffff84, 4) = copy((register, 0x5140, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5140, 4) | inferred |
| 255 | 0x4fe7ac | (register, 0x4000, 1) = (ram, 0x32e3c0, 8)((unique, 0x100010c1, 8)) | (register, 0x4000, 1) | (ram, 0x32e3c0, 8), (unique, 0x100010c1, 8) | inferred |
| 256 | 0x4fe7ac | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x5b8, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x5b8, 4) | inferred |
| 257 | 0x4fe7ac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5b8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5b8, 4) | inferred |
| 258 | 0x4fe7ac | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000104a, 4), (const, 0x5b8, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000104a, 4), (const, 0x5b8, 4) | inferred |
| 259 | 0x4fe7ac | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5b8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5b8, 4) | inferred |
| 260 | 0x4fe7ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5b8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5b8, 4) | inferred |
| 261 | 0x4fe7ac | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5b8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5b8, 4) | inferred |
| 262 | 0x4fe7ac | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10001056, 4), (const, 0x5b8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10001056, 4), (const, 0x5b8, 4) | inferred |
| 263 | 0x4fe7ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b8, 4) | inferred |
| 264 | 0x4fe7ac | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5b8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5b8, 4) | inferred |
| 265 | 0x4fe7ac | (unique, 0x1000104a, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000104a, 4) | (register, 0x5100, 4) | inferred |
| 266 | 0x4fe7ac | (unique, 0x10001056, 4) = copy((register, 0x5100, 4)) | (unique, 0x10001056, 4) | (register, 0x5100, 4) | inferred |
| 267 | 0x4fe7ac | (unique, 0x100010c1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010c1, 8) | (unique, 0x23700, 8) | inferred |
| 268 | 0x4fe7b0 | if ((register, 0x4000, 1)) goto (ram, 0x4fe7cc, 1) |  | (ram, 0x4fe7cc, 1), (register, 0x4000, 1) | inferred |
| 269 | 0x4fe7b0 | (unique, 0x10001032, 4) = copy((register, 0x5120, 4)) | (unique, 0x10001032, 4) | (register, 0x5120, 4) | inferred |
| 270 | 0x4fe7b0 | (unique, 0x10001036, 4) = copy((register, 0x5140, 4)) | (unique, 0x10001036, 4) | (register, 0x5140, 4) | inferred |
| 271 | 0x4fe7b0 | (unique, 0x1000103a, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000103a, 4) | (register, 0x5100, 4) | inferred |
| 272 | 0x4fe7c4 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4fe7c4 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 274 | 0x4fe7c8 | (unique, 0x1000103e, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x1000103e, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 275 | 0x4fe7cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x4fe7cc | (register, 0x5120, 4) = phi((unique, 0x10001032, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5120, 4) | (unique, 0x10001032, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 277 | 0x4fe7cc | (register, 0x5140, 4) = phi((unique, 0x10001036, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5140, 4) | (unique, 0x10001036, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 278 | 0x4fe7cc | (register, 0x5100, 4) = phi((unique, 0x1000103a, 4), (unique, 0x1000103e, 4)) | (register, 0x5100, 4) | (unique, 0x1000103a, 4), (unique, 0x1000103e, 4) | inferred |
| 279 | 0x4fe7cc | (unique, 0x1000048b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 280 | 0x4fe7cc | (unique, 0x10000b7d, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x0, 8)) | (unique, 0x10000b7d, 8) | (unique, 0x1000048b, 8), (const, 0x0, 8) | inferred |
| 281 | 0x4fe7cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b7d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b7d, 8), (const, 0x18, 8) | inferred |
| 282 | 0x4fe7d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 283 | 0x4fe7d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 284 | 0x4fe7d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 285 | 0x4fe7dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 286 | 0x4fe7dc | (unique, 0x3b500, 8) = phi((unique, 0x10000fc2, 8), (unique, 0x10000fca, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000fc2, 8), (unique, 0x10000fca, 8) | inferred |
| 287 | 0x4fe7dc | (unique, 0x10000fc2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000fc2, 8) | (unique, 0x23700, 8) | inferred |
| 288 | 0x4fe7dc | (unique, 0x10000fca, 8) = copy((unique, 0x100010c9, 8)) | (unique, 0x10000fca, 8) | (unique, 0x100010c9, 8) | inferred |
| 289 | 0x4fe7dc | (unique, 0x100010c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010c9, 8) | (unique, 0x23700, 8) | inferred |
| 290 | 0x4fe7e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000e55, 8) | exact |
| 291 | 0x4fe7e0 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 292 | 0x4fe7e0 | (unique, 0x10000b8d, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x10000b8d, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 293 | 0x4fe7e0 | (unique, 0x10000e55, 8) = ptrsub((unique, 0x10000b8d, 8), (const, 0x0, 8)) | (unique, 0x10000e55, 8) | (unique, 0x10000b8d, 8), (const, 0x0, 8) | inferred |
| 294 | 0x4fe7e4 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 295 | 0x4fe7ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 296 | 0x4fe7ec | (unique, 0x100004b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 297 | 0x4fe7ec | (unique, 0x10000b95, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x10000b95, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4fe7ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b95, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b95, 8), (const, 0x4, 8) | inferred |
| 299 | 0x4fe7f0 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 300 | 0x4fe7f4 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 301 | 0x4fe7f4 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4) | inferred |
| 302 | 0x4fe7f4 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4) | inferred |
| 303 | 0x4fe7f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x4fe7f8 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 305 | 0x4fe7f8 | (unique, 0x10000ba5, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x0, 8)) | (unique, 0x10000ba5, 8) | (unique, 0x100004c3, 8), (const, 0x0, 8) | inferred |
| 306 | 0x4fe7f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ba5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ba5, 8), (const, 0x8, 8) | inferred |
| 307 | 0x4fe7fc | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 308 | 0x4fe800 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 309 | 0x4fe804 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 310 | 0x4fe80c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 311 | 0x4fe80c | (unique, 0x100004d3, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 312 | 0x4fe80c | (unique, 0x10000bb5, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x0, 8)) | (unique, 0x10000bb5, 8) | (unique, 0x100004d3, 8), (const, 0x0, 8) | inferred |
| 313 | 0x4fe80c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bb5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bb5, 8), (const, 0x18, 8) | inferred |
| 314 | 0x4fe810 | (ram, 0x328dc0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 315 | 0x4fe810 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x629, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x629, 4) | inferred |
| 316 | 0x4fe810 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x629, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x629, 4) | inferred |
| 317 | 0x4fe810 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x629, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x629, 4) | inferred |
| 318 | 0x4fe810 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x629, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x629, 4) | inferred |
| 319 | 0x4fe810 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x629, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x629, 4) | inferred |
| 320 | 0x4fe810 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x629, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x629, 4) | inferred |
| 321 | 0x4fe810 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x629, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x629, 4) | inferred |
| 322 | 0x4fe810 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x629, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x629, 4) | inferred |
| 323 | 0x4fe810 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x629, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x629, 4) | inferred |
| 324 | 0x4fe810 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x629, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x629, 4) | inferred |
| 325 | 0x4fe810 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x629, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x629, 4) | inferred |
| 326 | 0x4fe818 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 327 | 0x4fe81c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 328 | 0x4fe820 | (ram, 0x32c440, 8)((unique, 0x100010d1, 8), (unique, 0x23700, 8), (unique, 0x100010d9, 8)) |  | (ram, 0x32c440, 8), (unique, 0x100010d1, 8), (unique, 0x23700, 8), ... | inferred |
| 329 | 0x4fe820 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x634, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x634, 4) | inferred |
| 330 | 0x4fe820 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x634, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x634, 4) | inferred |
| 331 | 0x4fe820 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x634, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x634, 4) | inferred |
| 332 | 0x4fe820 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x634, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x634, 4) | inferred |
| 333 | 0x4fe820 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x634, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x634, 4) | inferred |
| 334 | 0x4fe820 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x634, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x634, 4) | inferred |
| 335 | 0x4fe820 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x634, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x634, 4) | inferred |
| 336 | 0x4fe820 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x634, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x634, 4) | inferred |
| 337 | 0x4fe820 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x634, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x634, 4) | inferred |
| 338 | 0x4fe820 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x634, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x634, 4) | inferred |
| 339 | 0x4fe820 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x634, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x634, 4) | inferred |
| 340 | 0x4fe820 | (unique, 0x100010d1, 8) = cast((register, 0x8, 8)) | (unique, 0x100010d1, 8) | (register, 0x8, 8) | inferred |
| 341 | 0x4fe820 | (unique, 0x100010d9, 8) = cast((register, 0x4010, 8)) | (unique, 0x100010d9, 8) | (register, 0x4010, 8) | inferred |
| 342 | 0x4fe824 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 343 | 0x4fe824 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 344 | 0x4fe830 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff94, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (stack, 0xffffffffffffff90, 4), (stack, 0xfffff... | inferred |
| 345 | 0x4fe830 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x64e, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x64e, 4) | inferred |
| 346 | 0x4fe830 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x64e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x64e, 4) | inferred |
| 347 | 0x4fe830 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x64e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x64e, 4) | inferred |
| 348 | 0x4fe830 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x64e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x64e, 4) | inferred |
| 349 | 0x4fe830 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x64e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x64e, 4) | inferred |
| 350 | 0x4fe830 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x64e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x64e, 4) | inferred |
| 351 | 0x4fe830 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x64e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x64e, 4) | inferred |
| 352 | 0x4fe830 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x64e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x64e, 4) | inferred |
| 353 | 0x4fe830 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x64e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x64e, 4) | inferred |
| 354 | 0x4fe830 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64e, 4) | inferred |
| 355 | 0x4fe830 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x64e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x64e, 4) | inferred |
| 356 | 0x4fe834 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 357 | 0x4fe834 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x650, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x650, 4) | inferred |
| 358 | 0x4fe834 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x650, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x650, 4) | inferred |
| 359 | 0x4fe834 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x650, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x650, 4) | inferred |
| 360 | 0x4fe834 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x650, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x650, 4) | inferred |
| 361 | 0x4fe834 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x650, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x650, 4) | inferred |
| 362 | 0x4fe834 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x650, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x650, 4) | inferred |
| 363 | 0x4fe834 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x650, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x650, 4) | inferred |
| 364 | 0x4fe834 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x650, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x650, 4) | inferred |
| 365 | 0x4fe834 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x650, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x650, 4) | inferred |
| 366 | 0x4fe834 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x650, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x650, 4) | inferred |
| 367 | 0x4fe834 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x650, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x650, 4) | inferred |
| 368 | 0x4fe838 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 369 | 0x4fe838 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 370 | 0x4fe838 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 371 | 0x4fe844 | (register, 0x4010, 4) = trunc((register, 0x5000, 4)) | (register, 0x4010, 4) | (register, 0x5000, 4) | inferred |
| 372 | 0x4fe84c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e75, 8) | exact |
| 373 | 0x4fe84c | (unique, 0x1000050b, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000050b, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 374 | 0x4fe84c | (unique, 0xc000, 8) = ptradd((unique, 0x1000050b, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050b, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 375 | 0x4fe84c | (unique, 0x10000e75, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000e75, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x4fe864 | (ram, 0x32d870, 8)((register, 0x4008, 8), (unique, 0x100010e1, 8), (unique, 0x100010e9, 12), (register, 0x4010, 2), (const, 0x3e4ccccd, 4), (unique, 0x48f00, 4)) |  | (ram, 0x32d870, 8), (register, 0x4008, 8), (unique, 0x100010e1, 8),... | inferred |
| 377 | 0x4fe864 | (register, 0x4010, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 378 | 0x4fe864 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x680, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x680, 4) | inferred |
| 379 | 0x4fe864 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x680, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x680, 4) | inferred |
| 380 | 0x4fe864 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x680, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x680, 4) | inferred |
| 381 | 0x4fe864 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x680, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x680, 4) | inferred |
| 382 | 0x4fe864 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x680, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x680, 4) | inferred |
| 383 | 0x4fe864 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x680, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x680, 4) | inferred |
| 384 | 0x4fe864 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x680, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x680, 4) | inferred |
| 385 | 0x4fe864 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x680, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x680, 4) | inferred |
| 386 | 0x4fe864 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x680, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x680, 4) | inferred |
| 387 | 0x4fe864 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x680, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x680, 4) | inferred |
| 388 | 0x4fe864 | (unique, 0x100010e1, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100010e1, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 389 | 0x4fe864 | (unique, 0x100010e9, 12) = cast((stack, 0xffffffffffffff20, 12)) | (unique, 0x100010e9, 12) | (stack, 0xffffffffffffff20, 12) | inferred |
| 390 | 0x4fe86c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 391 | 0x4fe86c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x683, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x683, 4) | inferred |
| 392 | 0x4fe86c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x683, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x683, 4) | inferred |
| 393 | 0x4fe86c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x683, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x683, 4) | inferred |
| 394 | 0x4fe86c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x683, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x683, 4) | inferred |
| 395 | 0x4fe86c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x683, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x683, 4) | inferred |
| 396 | 0x4fe86c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x683, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x683, 4) | inferred |
| 397 | 0x4fe86c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x683, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x683, 4) | inferred |
| 398 | 0x4fe86c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x683, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x683, 4) | inferred |
| 399 | 0x4fe86c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x683, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x683, 4) | inferred |
| 400 | 0x4fe86c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x683, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x683, 4) | inferred |
| 401 | 0x4fe884 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (cons... | inferred |
| 402 | 0x4fe884 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x690, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x690, 4) | inferred |
| 403 | 0x4fe884 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x690, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x690, 4) | inferred |
| 404 | 0x4fe884 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x690, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x690, 4) | inferred |
| 405 | 0x4fe884 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x690, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x690, 4) | inferred |
| 406 | 0x4fe884 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x690, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x690, 4) | inferred |
| 407 | 0x4fe884 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x690, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x690, 4) | inferred |
| 408 | 0x4fe884 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x690, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x690, 4) | inferred |
| 409 | 0x4fe884 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x690, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x690, 4) | inferred |
| 410 | 0x4fe884 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x690, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x690, 4) | inferred |
| 411 | 0x4fe884 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x690, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x690, 4) | inferred |
| 412 | 0x4fe888 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 413 | 0x4fe88c | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 414 | 0x4fe88c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x699, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x699, 4) | inferred |
| 415 | 0x4fe88c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x699, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x699, 4) | inferred |
| 416 | 0x4fe88c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x699, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x699, 4) | inferred |
| 417 | 0x4fe88c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x699, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x699, 4) | inferred |
| 418 | 0x4fe88c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x699, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x699, 4) | inferred |
| 419 | 0x4fe88c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x699, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x699, 4) | inferred |
| 420 | 0x4fe88c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x699, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x699, 4) | inferred |
| 421 | 0x4fe88c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x699, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x699, 4) | inferred |
| 422 | 0x4fe88c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x699, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x699, 4) | inferred |
| 423 | 0x4fe88c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x699, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x699, 4) | inferred |
| 424 | 0x4fe894 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 425 | 0x4fe894 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 426 | 0x4fe894 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 427 | 0x4fe894 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 428 | 0x4fe894 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 429 | 0x4fe894 | (unique, 0x10000523, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 430 | 0x4fe894 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000523, 8), (const, 0x10, 8) | inferred |
| 431 | 0x4fe898 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000533, 8) | exact |
| 432 | 0x4fe898 | (unique, 0x10000533, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 433 | 0x4fe89c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 434 | 0x4fe89c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 435 | 0x4fe8a0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 436 | 0x4fe8a0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb9, 4) | inferred |
| 437 | 0x4fe8a0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb9, 4) | inferred |
| 438 | 0x4fe8a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 439 | 0x4fe8a0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xb9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xb9, 4) | inferred |
| 440 | 0x4fe8a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38a, 4) | inferred |
| 441 | 0x4fe8a8 | if ((register, 0x108, 1)) goto (ram, 0x4fe8c4, 1) |  | (ram, 0x4fe8c4, 1), (register, 0x108, 1) | inferred |
| 442 | 0x4fe8ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 443 | 0x4fe8ac | (unique, 0x1000053b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 444 | 0x4fe8ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053b, 8), (const, 0x10, 8) | inferred |
| 445 | 0x4fe8b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000054b, 8) | exact |
| 446 | 0x4fe8b0 | (unique, 0x1000054b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000054b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 447 | 0x4fe8b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 448 | 0x4fe8b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 449 | 0x4fe8b8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 450 | 0x4fe8b8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xcd, 4) | inferred |
| 451 | 0x4fe8b8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xcd, 4) | inferred |
| 452 | 0x4fe8b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 453 | 0x4fe8b8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xcd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xcd, 4) | inferred |
| 454 | 0x4fe8bc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 455 | 0x4fe8c0 | if ((register, 0x108, 1)) goto (ram, 0x4fec38, 1) |  | (ram, 0x4fec38, 1), (register, 0x108, 1) | inferred |
| 456 | 0x4fe8c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 457 | 0x4fe8c4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 458 | 0x4fe8c4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 459 | 0x4fe8c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 460 | 0x4fe8c4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 461 | 0x4fe8c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 462 | 0x4fe8c4 | (unique, 0x10000f9a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000f9a, 4) | (ram, 0xcdc558, 4) | inferred |
| 463 | 0x4fe8c8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 464 | 0x4fe8c8 | if ((unique, 0x31600, 1)) goto (ram, 0x4fe8f8, 1) |  | (ram, 0x4fe8f8, 1), (unique, 0x31600, 1) | inferred |
| 465 | 0x4fe8cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 466 | 0x4fe8cc | (unique, 0x1000055b, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000055b, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 467 | 0x4fe8cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000055b, 8), (const, 0x8, 8) | inferred |
| 468 | 0x4fe8d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 469 | 0x4fe8d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4fe948, 1) |  | (ram, 0x4fe948, 1), (unique, 0x31500, 1) | inferred |
| 470 | 0x4fe8d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 471 | 0x4fe8d4 | (unique, 0x1000056b, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000056b, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 472 | 0x4fe8d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000056b, 8), (const, 0x9, 8) | inferred |
| 473 | 0x4fe8d8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 474 | 0x4fe8d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4fe928, 1) |  | (ram, 0x4fe928, 1), (unique, 0x31500, 1) | inferred |
| 475 | 0x4fe8e8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 476 | 0x4fe8e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 477 | 0x4fe8e8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf1, 4) | inferred |
| 478 | 0x4fe8e8 | (unique, 0x1000057b, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000057b, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 479 | 0x4fe8e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000057b, 8), (const, 0x9, 8) | inferred |
| 480 | 0x4fe8f0 | *((unique, 0x10000593, 8)) = (unique, 0x10000f9a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000593, 8), (unique, 0x10000f9a, 4) | exact |
| 481 | 0x4fe8f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf4, 4) | inferred |
| 482 | 0x4fe8f0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf4, 4) | inferred |
| 483 | 0x4fe8f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 484 | 0x4fe8f0 | (unique, 0x10000593, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x4fe8f4 | branch((ram, 0x4fe938, 1)) |  | (ram, 0x4fe938, 1) | inferred |
| 486 | 0x4fe8f4 | (unique, 0x10001042, 4) = copy((unique, 0x10000f9a, 4)) | (unique, 0x10001042, 4) | (unique, 0x10000f9a, 4) | inferred |
| 487 | 0x4fe8f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 488 | 0x4fe8f8 | (unique, 0x1000059b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 489 | 0x4fe8f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000059b, 8), (const, 0x10, 8) | inferred |
| 490 | 0x4fe908 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005ab, 8) | exact |
| 491 | 0x4fe908 | (unique, 0x100005ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 492 | 0x4fe90c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 493 | 0x4fe90c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 494 | 0x4fe910 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 495 | 0x4fe910 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x48b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x48b, 4) | inferred |
| 496 | 0x4fe910 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x48b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x48b, 4) | inferred |
| 497 | 0x4fe910 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48b, 4) | inferred |
| 498 | 0x4fe910 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x48b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x48b, 4) | inferred |
| 499 | 0x4fe914 | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |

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
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 87 | **Edges:** 141

```mermaid
flowchart TD
    BB0["Block 0\n0x4fe5bc\n0x4fe5e4"]
    BB1["Block 1\n0x4fe5e8\n0x4fe5f4"]
    BB2["Block 2\n0x4fe5f8\n0x4fe604"]
    BB3["Block 3\n0x4fe608\n0x4fe60c"]
    BB4["Block 4\n0x4fe610\n0x4fe614"]
    BB5["Block 5\n0x4fe618\n0x4fe624"]
    BB6["Block 6\n0x4fe628\n0x4fe630"]
    BB7["Block 7\n0x4fe634\n0x4fe63c"]
    BB8["Block 8\n0x4fe640\n0x4fe644"]
    BB9["Block 9\n0x4fe648\n0x4fe654"]
    BB10["Block 10\n0x4fe658\n0x4fe660"]
    BB11["Block 11\n0x4fe664\n0x4fe66c"]
    BB12["Block 12\n0x4fe670\n0x4fe678"]
    BB13["Block 13\n0x4fe68c\n0x4fe694"]
    BB14["Block 14\n0x4fe694\n0x4fe694"]
    BB15["Block 15\n0x4fe694\n0x4fe69c"]
    BB16["Block 16\n0x4fe67c\n0x4fe67c"]
    BB17["Block 17\n0x4fe680\n0x4fe688"]
    BB18["Block 18\n0x4fe6a0\n0x4fe6a0"]
    BB19["Block 19\n0x4fe6a4\n0x4fe6a4"]
    BB20["Block 20\n0x4fe6a8\n0x4fe6bc"]
    BB21["Block 21\n0x4fe6c0\n0x4fe6dc"]
    BB22["Block 22\n0x4fe6e0\n0x4fe6fc"]
    BB23["Block 23\n0x4fe6fc\n0x4fe6fc"]
    BB24["Block 24\n0x4fe6fc\n0x4fe704"]
    BB25["Block 25\n0x4fe704\n0x4fe704"]
    BB26["Block 26\n0x4fe704\n0x4fe778"]
    BB27["Block 27\n0x4fe778\n0x4fe778"]
    BB28["Block 28\n0x4fe778\n0x4fe7b0"]
    BB29["Block 29\n0x4fe7b4\n0x4fe7c8"]
    BB30["Block 30\n0x4fe7cc\n0x4fe7dc"]
    BB31["Block 31\n0x4fe7dc\n0x4fe7dc"]
    BB32["Block 32\n0x4fe7dc\n0x4fecf4"]
    BB33["Block 33\n0x4fe894\n0x4fe8a8"]
    BB34["Block 34\n0x4fe8ac\n0x4fe8c0"]
    BB35["Block 35\n0x4fe8c4\n0x4fe8c8"]
    BB36["Block 36\n0x4fe8cc\n0x4fe8d0"]
    BB37["Block 37\n0x4fe8d4\n0x4fe8d8"]
    BB38["Block 38\n0x4fe928\n0x4fe934"]
    BB39["Block 39\n0x4fe8dc\n0x4fe8f4"]
    BB40["Block 40\n0x4fe938\n0x4fe944"]
    BB41["Block 41\n0x4fe974\n0x4fe990"]
    BB42["Block 42\n0x4fe994\n0x4fe998"]
    BB43["Block 43\n0x4fe99c\n0x4fe9a4"]
    BB44["Block 44\n0x4feb9c\n0x4febb4"]
    BB45["Block 45\n0x4fe948\n0x4fe94c"]
    BB46["Block 46\n0x4fe950\n0x4fe954"]
    BB47["Block 47\n0x4fe9ac\n0x4fe9b8"]
    BB48["Block 48\n0x4fe958\n0x4fe970"]
    BB49["Block 49\n0x4fe9bc\n0x4fe9c8"]
    BB50["Block 50\n0x4fe9cc\n0x4fe9f0"]
    BB51["Block 51\n0x4fe9f0\n0x4fe9f0"]
    BB52["Block 52\n0x4fe9f0\n0x4fea1c"]
    BB53["Block 53\n0x4fea1c\n0x4fea1c"]
    BB54["Block 54\n0x4fea1c\n0x4fea4c"]
    BB55["Block 55\n0x4feafc\n0x4feb04"]
    BB56["Block 56\n0x4feb08\n0x4feb10"]
    BB57["Block 57\n0x4feb14\n0x4feb24"]
    BB58["Block 58\n0x4febdc\n0x4febec"]
    BB59["Block 59\n0x4febf0\n0x4febf8"]
    BB60["Block 60\n0x4febfc\n0x4fec08"]
    BB61["Block 61\n0x4fec0c\n0x4fec14"]
    BB62["Block 62\n0x4fec18\n0x4fec30"]
    BB63["Block 63\n0x4feb28\n0x4feb40"]
    BB64["Block 64\n0x4feb44\n0x4feb74"]
    BB65["Block 65\n0x4feb74\n0x4feb74"]
    BB66["Block 66\n0x4feb74\n0x4fecf4"]
    BB67["Block 67\n0x4fea50\n0x4fea58"]
    BB68["Block 68\n0x4fea5c\n0x4fea6c"]
    BB69["Block 69\n0x4febbc\n0x4febd8"]
    BB70["Block 70\n0x4fea70\n0x4fea8c"]
    BB71["Block 71\n0x4fea90\n0x4feac0"]
    BB72["Block 72\n0x4feac0\n0x4feac0"]
    BB73["Block 73\n0x4feac0\n0x4fecf4"]
    BB74["Block 74\n0x4fec34\n0x4fec34"]
    BB75["Block 75\n0x4fe8f8\n0x4fe918"]
    BB76["Block 76\n0x4fe918\n0x4fe918"]
    BB77["Block 77\n0x4fe918\n0x4fe920"]
    BB78["Block 78\n0x4fec38\n0x4fec3c"]
    BB79["Block 79\n0x4fe9a4\n0x4fe9a4"]
    BB80["Block 80\n0x4fec40\n0x4fec4c"]
    BB81["Block 81\n0x4fec50\n0x4fec54"]
    BB82["Block 82\n0x4fec58\n0x4fec88"]
    BB83["Block 83\n0x4fec8c\n0x4fec98"]
    BB84["Block 84\n0x4fec9c\n0x4fecb4"]
    BB85["Block 85\n0x4fecb8\n0x4fecd4"]
    BB86["Block 86\n0x4fecd8\n0x4fecf4"]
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
    BB34 -->|"branch false"| BB78
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB75
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB78
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB79
    BB44 -->|"fallthrough"| BB79
    BB45 -->|"branch false"| BB78
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB78
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB67
    BB55 -->|"branch false"| BB74
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
    BB57 -->|"branch false"| BB63
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB62
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB62
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"branch false"| BB74
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB74
    BB63 -->|"branch false"| BB74
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB69
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB74
    BB70 -->|"branch false"| BB74
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB74 -->|"fallthrough"| BB78
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB86
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB86
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB86
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB86
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fe5bc | 0x4fe5e4 | 0 | 2 |
| 1 | 0x4fe5e8 | 0x4fe5f4 | 1 | 2 |
| 2 | 0x4fe5f8 | 0x4fe604 | 1 | 2 |
| 3 | 0x4fe608 | 0x4fe60c | 1 | 2 |
| 4 | 0x4fe610 | 0x4fe614 | 1 | 2 |
| 5 | 0x4fe618 | 0x4fe624 | 1 | 2 |
| 6 | 0x4fe628 | 0x4fe630 | 1 | 2 |
| 7 | 0x4fe634 | 0x4fe63c | 1 | 2 |
| 8 | 0x4fe640 | 0x4fe644 | 3 | 2 |
| 9 | 0x4fe648 | 0x4fe654 | 1 | 2 |
| 10 | 0x4fe658 | 0x4fe660 | 1 | 2 |
| 11 | 0x4fe664 | 0x4fe66c | 1 | 2 |
| 12 | 0x4fe670 | 0x4fe678 | 4 | 1 |
| 13 | 0x4fe68c | 0x4fe694 | 4 | 2 |
| 14 | 0x4fe694 | 0x4fe694 | 1 | 1 |
| 15 | 0x4fe694 | 0x4fe69c | 2 | 2 |
| 16 | 0x4fe67c | 0x4fe67c | 2 | 2 |
| 17 | 0x4fe680 | 0x4fe688 | 1 | 1 |
| 18 | 0x4fe6a0 | 0x4fe6a0 | 2 | 2 |
| 19 | 0x4fe6a4 | 0x4fe6a4 | 1 | 2 |
| 20 | 0x4fe6a8 | 0x4fe6bc | 1 | 2 |
| 21 | 0x4fe6c0 | 0x4fe6dc | 1 | 2 |
| 22 | 0x4fe6e0 | 0x4fe6fc | 1 | 2 |
| 23 | 0x4fe6fc | 0x4fe6fc | 1 | 1 |
| 24 | 0x4fe6fc | 0x4fe704 | 2 | 2 |
| 25 | 0x4fe704 | 0x4fe704 | 1 | 1 |
| 26 | 0x4fe704 | 0x4fe778 | 2 | 2 |
| 27 | 0x4fe778 | 0x4fe778 | 1 | 1 |
| 28 | 0x4fe778 | 0x4fe7b0 | 2 | 2 |
| 29 | 0x4fe7b4 | 0x4fe7c8 | 1 | 1 |
| 30 | 0x4fe7cc | 0x4fe7dc | 2 | 2 |
| 31 | 0x4fe7dc | 0x4fe7dc | 1 | 1 |
| 32 | 0x4fe7dc | 0x4fecf4 | 2 | 0 |
| 33 | 0x4fe894 | 0x4fe8a8 | 8 | 2 |
| 34 | 0x4fe8ac | 0x4fe8c0 | 1 | 2 |
| 35 | 0x4fe8c4 | 0x4fe8c8 | 2 | 2 |
| 36 | 0x4fe8cc | 0x4fe8d0 | 1 | 2 |
| 37 | 0x4fe8d4 | 0x4fe8d8 | 1 | 2 |
| 38 | 0x4fe928 | 0x4fe934 | 1 | 1 |
| 39 | 0x4fe8dc | 0x4fe8f4 | 1 | 1 |
| 40 | 0x4fe938 | 0x4fe944 | 2 | 2 |
| 41 | 0x4fe974 | 0x4fe990 | 1 | 2 |
| 42 | 0x4fe994 | 0x4fe998 | 1 | 2 |
| 43 | 0x4fe99c | 0x4fe9a4 | 1 | 1 |
| 44 | 0x4feb9c | 0x4febb4 | 1 | 1 |
| 45 | 0x4fe948 | 0x4fe94c | 2 | 2 |
| 46 | 0x4fe950 | 0x4fe954 | 1 | 2 |
| 47 | 0x4fe9ac | 0x4fe9b8 | 1 | 1 |
| 48 | 0x4fe958 | 0x4fe970 | 1 | 1 |
| 49 | 0x4fe9bc | 0x4fe9c8 | 2 | 2 |
| 50 | 0x4fe9cc | 0x4fe9f0 | 1 | 2 |
| 51 | 0x4fe9f0 | 0x4fe9f0 | 1 | 1 |
| 52 | 0x4fe9f0 | 0x4fea1c | 2 | 2 |
| 53 | 0x4fea1c | 0x4fea1c | 1 | 1 |
| 54 | 0x4fea1c | 0x4fea4c | 2 | 2 |
| 55 | 0x4feafc | 0x4feb04 | 1 | 2 |
| 56 | 0x4feb08 | 0x4feb10 | 1 | 2 |
| 57 | 0x4feb14 | 0x4feb24 | 1 | 2 |
| 58 | 0x4febdc | 0x4febec | 2 | 2 |
| 59 | 0x4febf0 | 0x4febf8 | 1 | 2 |
| 60 | 0x4febfc | 0x4fec08 | 1 | 2 |
| 61 | 0x4fec0c | 0x4fec14 | 1 | 2 |
| 62 | 0x4fec18 | 0x4fec30 | 4 | 1 |
| 63 | 0x4feb28 | 0x4feb40 | 1 | 2 |
| 64 | 0x4feb44 | 0x4feb74 | 1 | 2 |
| 65 | 0x4feb74 | 0x4feb74 | 1 | 1 |
| 66 | 0x4feb74 | 0x4fecf4 | 2 | 0 |
| 67 | 0x4fea50 | 0x4fea58 | 1 | 2 |
| 68 | 0x4fea5c | 0x4fea6c | 1 | 2 |
| 69 | 0x4febbc | 0x4febd8 | 2 | 1 |
| 70 | 0x4fea70 | 0x4fea8c | 1 | 2 |
| 71 | 0x4fea90 | 0x4feac0 | 1 | 2 |
| 72 | 0x4feac0 | 0x4feac0 | 1 | 1 |
| 73 | 0x4feac0 | 0x4fecf4 | 2 | 0 |
| 74 | 0x4fec34 | 0x4fec34 | 6 | 1 |
| 75 | 0x4fe8f8 | 0x4fe918 | 1 | 2 |
| 76 | 0x4fe918 | 0x4fe918 | 1 | 1 |
| 77 | 0x4fe918 | 0x4fe920 | 2 | 1 |
| 78 | 0x4fec38 | 0x4fec3c | 5 | 1 |
| 79 | 0x4fe9a4 | 0x4fe9a4 | 4 | 2 |
| 80 | 0x4fec40 | 0x4fec4c | 1 | 2 |
| 81 | 0x4fec50 | 0x4fec54 | 1 | 2 |
| 82 | 0x4fec58 | 0x4fec88 | 1 | 2 |
| 83 | 0x4fec8c | 0x4fec98 | 1 | 2 |
| 84 | 0x4fec9c | 0x4fecb4 | 1 | 2 |
| 85 | 0x4fecb8 | 0x4fecd4 | 1 | 1 |
| 86 | 0x4fecd8 | 0x4fecf4 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 69 | **Edges:** 120

```mermaid
flowchart TD
    BB0["Block 0\n0x4fe5bc\n0x4fe5e7"]
    BB1["Block 1\n0x4fe5e8\n0x4fe5f7"]
    BB2["Block 2\n0x4fe5f8\n0x4fe607"]
    BB3["Block 3\n0x4fe608\n0x4fe60f"]
    BB4["Block 4\n0x4fe610\n0x4fe617"]
    BB5["Block 5\n0x4fe618\n0x4fe627"]
    BB6["Block 6\n0x4fe628\n0x4fe633"]
    BB7["Block 7\n0x4fe634\n0x4fe63f"]
    BB8["Block 8\n0x4fe640\n0x4fe647"]
    BB9["Block 9\n0x4fe648\n0x4fe657"]
    BB10["Block 10\n0x4fe658\n0x4fe663"]
    BB11["Block 11\n0x4fe664\n0x4fe66f"]
    BB12["Block 12\n0x4fe670\n0x4fe67b"]
    BB13["Block 13\n0x4fe67c\n0x4fe67f"]
    BB14["Block 14\n0x4fe680\n0x4fe68b"]
    BB15["Block 15\n0x4fe68c\n0x4fe69f"]
    BB16["Block 16\n0x4fe6a0\n0x4fe6a3"]
    BB17["Block 17\n0x4fe6a4\n0x4fe6a7"]
    BB18["Block 18\n0x4fe6a8\n0x4fe6bf"]
    BB19["Block 19\n0x4fe6c0\n0x4fe6df"]
    BB20["Block 20\n0x4fe6e0\n0x4fe7b3"]
    BB21["Block 21\n0x4fe7b4\n0x4fe7cb"]
    BB22["Block 22\n0x4fe7cc\n0x4fe893"]
    BB23["Block 23\n0x4fe894\n0x4fe8ab"]
    BB24["Block 24\n0x4fe8ac\n0x4fe8c3"]
    BB25["Block 25\n0x4fe8c4\n0x4fe8cb"]
    BB26["Block 26\n0x4fe8cc\n0x4fe8d3"]
    BB27["Block 27\n0x4fe8d4\n0x4fe8db"]
    BB28["Block 28\n0x4fe8dc\n0x4fe8f7"]
    BB29["Block 29\n0x4fe8f8\n0x4fe923"]
    BB30["Block 30\n0x4fe924\n0x4fe927"]
    BB31["Block 31\n0x4fe928\n0x4fe937"]
    BB32["Block 32\n0x4fe938\n0x4fe947"]
    BB33["Block 33\n0x4fe948\n0x4fe94f"]
    BB34["Block 34\n0x4fe950\n0x4fe957"]
    BB35["Block 35\n0x4fe958\n0x4fe973"]
    BB36["Block 36\n0x4fe974\n0x4fe993"]
    BB37["Block 37\n0x4fe994\n0x4fe99b"]
    BB38["Block 38\n0x4fe99c\n0x4fe9a7"]
    BB39["Block 39\n0x4fe9a8\n0x4fe9ab"]
    BB40["Block 40\n0x4fe9ac\n0x4fe9bb"]
    BB41["Block 41\n0x4fe9bc\n0x4fe9cb"]
    BB42["Block 42\n0x4fe9cc\n0x4fea4f"]
    BB43["Block 43\n0x4fea50\n0x4fea5b"]
    BB44["Block 44\n0x4fea5c\n0x4fea6f"]
    BB45["Block 45\n0x4fea70\n0x4fea8f"]
    BB46["Block 46\n0x4fea90\n0x4feafb"]
    BB47["Block 47\n0x4feafc\n0x4feb07"]
    BB48["Block 48\n0x4feb08\n0x4feb13"]
    BB49["Block 49\n0x4feb14\n0x4feb27"]
    BB50["Block 50\n0x4feb28\n0x4feb43"]
    BB51["Block 51\n0x4feb44\n0x4feb9b"]
    BB52["Block 52\n0x4feb9c\n0x4febb7"]
    BB53["Block 53\n0x4febb8\n0x4febbb"]
    BB54["Block 54\n0x4febbc\n0x4febdb"]
    BB55["Block 55\n0x4febdc\n0x4febef"]
    BB56["Block 56\n0x4febf0\n0x4febfb"]
    BB57["Block 57\n0x4febfc\n0x4fec0b"]
    BB58["Block 58\n0x4fec0c\n0x4fec17"]
    BB59["Block 59\n0x4fec18\n0x4fec33"]
    BB60["Block 60\n0x4fec34\n0x4fec37"]
    BB61["Block 61\n0x4fec38\n0x4fec3f"]
    BB62["Block 62\n0x4fec40\n0x4fec4f"]
    BB63["Block 63\n0x4fec50\n0x4fec57"]
    BB64["Block 64\n0x4fec58\n0x4fec8b"]
    BB65["Block 65\n0x4fec8c\n0x4fec9b"]
    BB66["Block 66\n0x4fec9c\n0x4fecb7"]
    BB67["Block 67\n0x4fecb8\n0x4fecd7"]
    BB68["Block 68\n0x4fecd8\n0x4fecf7"]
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
| 0 | 0x4fe5bc | 0x4fe5e7 | 11 |
| 1 | 0x4fe5e8 | 0x4fe5f7 | 4 |
| 2 | 0x4fe5f8 | 0x4fe607 | 4 |
| 3 | 0x4fe608 | 0x4fe60f | 2 |
| 4 | 0x4fe610 | 0x4fe617 | 2 |
| 5 | 0x4fe618 | 0x4fe627 | 4 |
| 6 | 0x4fe628 | 0x4fe633 | 3 |
| 7 | 0x4fe634 | 0x4fe63f | 3 |
| 8 | 0x4fe640 | 0x4fe647 | 2 |
| 9 | 0x4fe648 | 0x4fe657 | 4 |
| 10 | 0x4fe658 | 0x4fe663 | 3 |
| 11 | 0x4fe664 | 0x4fe66f | 3 |
| 12 | 0x4fe670 | 0x4fe67b | 3 |
| 13 | 0x4fe67c | 0x4fe67f | 1 |
| 14 | 0x4fe680 | 0x4fe68b | 3 |
| 15 | 0x4fe68c | 0x4fe69f | 5 |
| 16 | 0x4fe6a0 | 0x4fe6a3 | 1 |
| 17 | 0x4fe6a4 | 0x4fe6a7 | 1 |
| 18 | 0x4fe6a8 | 0x4fe6bf | 6 |
| 19 | 0x4fe6c0 | 0x4fe6df | 8 |
| 20 | 0x4fe6e0 | 0x4fe7b3 | 53 |
| 21 | 0x4fe7b4 | 0x4fe7cb | 6 |
| 22 | 0x4fe7cc | 0x4fe893 | 50 |
| 23 | 0x4fe894 | 0x4fe8ab | 6 |
| 24 | 0x4fe8ac | 0x4fe8c3 | 6 |
| 25 | 0x4fe8c4 | 0x4fe8cb | 2 |
| 26 | 0x4fe8cc | 0x4fe8d3 | 2 |
| 27 | 0x4fe8d4 | 0x4fe8db | 2 |
| 28 | 0x4fe8dc | 0x4fe8f7 | 7 |
| 29 | 0x4fe8f8 | 0x4fe923 | 11 |
| 30 | 0x4fe924 | 0x4fe927 | 1 |
| 31 | 0x4fe928 | 0x4fe937 | 4 |
| 32 | 0x4fe938 | 0x4fe947 | 4 |
| 33 | 0x4fe948 | 0x4fe94f | 2 |
| 34 | 0x4fe950 | 0x4fe957 | 2 |
| 35 | 0x4fe958 | 0x4fe973 | 7 |
| 36 | 0x4fe974 | 0x4fe993 | 8 |
| 37 | 0x4fe994 | 0x4fe99b | 2 |
| 38 | 0x4fe99c | 0x4fe9a7 | 3 |
| 39 | 0x4fe9a8 | 0x4fe9ab | 1 |
| 40 | 0x4fe9ac | 0x4fe9bb | 4 |
| 41 | 0x4fe9bc | 0x4fe9cb | 4 |
| 42 | 0x4fe9cc | 0x4fea4f | 33 |
| 43 | 0x4fea50 | 0x4fea5b | 3 |
| 44 | 0x4fea5c | 0x4fea6f | 5 |
| 45 | 0x4fea70 | 0x4fea8f | 8 |
| 46 | 0x4fea90 | 0x4feafb | 27 |
| 47 | 0x4feafc | 0x4feb07 | 3 |
| 48 | 0x4feb08 | 0x4feb13 | 3 |
| 49 | 0x4feb14 | 0x4feb27 | 5 |
| 50 | 0x4feb28 | 0x4feb43 | 7 |
| 51 | 0x4feb44 | 0x4feb9b | 22 |
| 52 | 0x4feb9c | 0x4febb7 | 7 |
| 53 | 0x4febb8 | 0x4febbb | 1 |
| 54 | 0x4febbc | 0x4febdb | 8 |
| 55 | 0x4febdc | 0x4febef | 5 |
| 56 | 0x4febf0 | 0x4febfb | 3 |
| 57 | 0x4febfc | 0x4fec0b | 4 |
| 58 | 0x4fec0c | 0x4fec17 | 3 |
| 59 | 0x4fec18 | 0x4fec33 | 7 |
| 60 | 0x4fec34 | 0x4fec37 | 1 |
| 61 | 0x4fec38 | 0x4fec3f | 2 |
| 62 | 0x4fec40 | 0x4fec4f | 4 |
| 63 | 0x4fec50 | 0x4fec57 | 2 |
| 64 | 0x4fec58 | 0x4fec8b | 13 |
| 65 | 0x4fec8c | 0x4fec9b | 4 |
| 66 | 0x4fec9c | 0x4fecb7 | 7 |
| 67 | 0x4fecb8 | 0x4fecd7 | 8 |
| 68 | 0x4fecd8 | 0x4fecf7 | 8 |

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
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 58 | 62 |
| 57 | 63 |
| 63 | 64 |
| 54 | 67 |
| 67 | 68 |
| 67 | 69 |
| 68 | 70 |
| 70 | 71 |
| 54 | 74 |
| 35 | 75 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 79 | 86 |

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
| global_write | addr: (unique, 0x10000593, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000613, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000693, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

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
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x4fe600` | No | Yes | AreInSameGroup |
| `DettachPedFromEntity` | `CPed` | `0x328c00` | `0x4fe684` | No | Yes | DettachPedFromEntity |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4fe6b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4fe6d8` | Yes | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4fe748` | No | Yes | Normalise |
| `FindZCoorForPed` | `CPedPlacement` | `0x32e3c0` | `0x4fe7ac` | No | Yes | FindZCoorForPed |
| `Invert` | `—` | `0x328dc0` | `0x4fe810` | No | Yes | Invert |
| `FromMultiply3X3` | `CVector` | `0x32c440` | `0x4fe820` | No | Yes | FromMultiply3X3 |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x4fe830` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x4fe834` | No | Yes | LimitRadianAngle |
| `AttachPedToEntity` | `CPed` | `0x32d870` | `0x4fe864` | No | Yes | AttachPedToEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x4fe86c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x4fe884` | No | Yes | CTaskSimpleStandStill |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x4fe88c` | No | Yes | ~CMatrix |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4fe8a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4fe8b8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4fe910` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4fe98c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4fea44` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4fea88` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x4fea94` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x4fead8` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4feb3c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x4feb48` | No | Yes | operator_new |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x320910` | `0x4feb94` | No | Yes | CTaskComplexFollowNodeRoute |
| `operator_new` | `CTask` | `0x32c460` | `0x4feba0` | No | Yes | operator_new |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x325010` | `0x4febac` | No | Yes | CTaskSimpleTired |
| `SetTarget` | `CTaskComplexFollowNodeRoute` | `0x329ac0` | `0x4febd4` | No | Yes | SetTarget |
| `IsPlayer` | `CPed` | `0x328750` | `0x4fec50` | No | Yes | IsPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4fec5c` | No | Yes | FindPlayerPed |
| `IsMember` | `CPedGroupMembership` | `0x31d530` | `0x4fec84` | No | Yes | IsMember |
| `Say` | `CPed` | `0x325d10` | `0x4fecd4` | No | Yes | Say |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872c08` | — | — | INDIRECTION | No | Yes |
| `0x8b92b0` | — | — | DATA | No | Yes |
| `0x92be28` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
        Clone()
    }
    note "No inheritance relations found"
```

