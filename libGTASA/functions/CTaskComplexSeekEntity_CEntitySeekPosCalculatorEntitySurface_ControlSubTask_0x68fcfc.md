# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68fcfc` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 467 |
| **Body Range** | `0x68fcfc` .. `0x690447` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:549
DWARF DIE: d11dff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68fcfc
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
 * Signature: CTask * ControlSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this, CPed * pPed)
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
 * CALLEE: ComputeEntitySeekPos @ 0x326a40 | CEntitySeekPosCalculatorEntitySurface
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * CALLEE: CTaskComplexFollowNodeRoute @ 0x320910 | CTaskComplexFollowNodeRoute
 * CALLEE: CTaskSimpleTired @ 0x325010 | CTaskSimpleTired
 * CALLEE: SetTarget @ 0x329ac0 | CTaskComplexFollowNodeRoute
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsMember @ 0x31d530 | CPedGroupMembership
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntitySeekPosCalculatorEntitySurface * | CEntitySeekPosCalculatorEntitySurface
 * TYPE: byte | byte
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
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskSimpleTired * | CTaskSimpleTired
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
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
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CEntity * | CEntity
 * TYPE: CPhysical * | CPhysical
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:549
   DWARF DIE: d11dff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   ControlSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> *this,CPed *pPed)

{
  CEntitySeekPosCalculatorEntitySurface *this_00;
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
      if (pEnt == (CPhysical *)0x0) goto LAB_0068fdc0;
    }
    else {
      pEnt = (CPhysical *)0x0;
      pCVar14 = (pPed->super_CPhysical).m_pAttachToEntity;
LAB_0068fdc0:
      bVar8 = pCVar14 != (CEntity *)0x0;
      pCVar14 = (CEntity *)0x0;
      if (bVar8) {
        CPed::DettachPedFromEntity(pPed);
        goto LAB_0068ffd8;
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
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_01 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,2000,false,false,8.0);
      CMatrix::~CMatrix(&local_d0);
      return (CTask *)this_01;
    }
  }
LAB_0068ffd8:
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
      goto joined_r0x006900e8;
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
            this_04 = (CTaskSimpleTired *)0x0;
          }
          else {
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
            this_04 = CTask::operator_new(0x28);
            CTaskSimpleTired::CTaskSimpleTired(this_04,1000);
            pCVar12 = (CPed *)this->m_pEntity;
          }
          goto joined_r0x006900e8;
        }
        goto LAB_00690384;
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
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
                       * this, CPed * pPed)
                       Unresolved local var: CVector vSeekPos@[???] */
        this_00 = &this->m_entitySeekPosCalculator;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        (this->m_scanTimer).m_bIsActive = '\x01';
        (this->m_scanTimer).m_iStartTime = uVar7;
        (this->m_scanTimer).m_iDuration = iVar9;
        CEntitySeekPosCalculatorEntitySurface::ComputeEntitySeekPos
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
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
              this_02 = CTask::operator_new(0x38);
                    /* Begin: inline CVector
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
                       * this, CPed * pPed)
                       Unresolved local var: CVector vSeekPos@[???] */
              iVar9 = this->m_iMoveState;
              CEntitySeekPosCalculatorEntitySurface::ComputeEntitySeekPos
                        (this_00,pPed,this->m_pEntity,(CVector *)&local_d0);
              CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                        (this_02,iVar9,(CVector *)&local_d0,this->m_fTargetRadius,
                         this->m_fSlowDownDistance,false,false);
                    /* Begin: inline void SetTrackingEntity(CTaskComplexGoToPointAndStandStill *
                       this, bool b) */
              this_02->field_0x30 = this_02->field_0x30 & 0xf7 | this->field_0x5c & 8;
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
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
                this_03 = CTask::operator_new(0x78);
                    /* Begin: inline CVector
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
                       * this, CPed * pPed)
                       Unresolved local var: CVector vSeekPos@[???] */
                iVar9 = this->m_iMoveState;
                CEntitySeekPosCalculatorEntitySurface::ComputeEntitySeekPos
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
LAB_00690384:
  pCVar12 = (CPed *)this->m_pEntity;
joined_r0x006900e8:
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
| 0 | `0x68fcfc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x68fd20` | **LOAD** | `(unique, 0x10000e2e, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x68fd20` | **LOAD** | `(unique, 0x10000e36, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x68fd20` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x68fd20` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x68fd20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x68fd20` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000e2e, 8)` | Type cast without changing bit representation |
| 7 | `0x68fd20` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x10000e36, 8)` | Type cast without changing bit representation |
| 8 | `0x68fd28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x68fd28` | **CBRANCH** | `` | `(ram, 0x68ffd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x68fd2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x68fd2c` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x68fd2c` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x68fd2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000991, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x68fd30` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000e3e, 1), (const, 0x7, 1)` | Bitwise AND |
| 15 | `0x68fd30` | **CAST** | `(unique, 0x10000e3e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 16 | `0x68fd34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 17 | `0x68fd38` | **CBRANCH** | `` | `(ram, 0x68ffd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x68fd44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (unique, 0x48700, 8)` | Direct function call |
| 19 | `0x68fd44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x68fd44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x68fd44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x68fd44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x68fd44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x68fd44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x68fd48` | **CBRANCH** | `` | `(ram, 0x68ffd8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 26 | `0x68fd4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x68fd4c` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x68fd4c` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0x100002df, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x68fd4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009a1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x68fd50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000222, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x68fd50` | **CBRANCH** | `` | `(ram, 0x68fdb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x68fd50` | **INT_AND** | `(unique, 0x10000222, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x68fd54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x68fd54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x68fd58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x68fd58` | **CBRANCH** | `` | `(ram, 0x68fd84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x68fd5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x68fd5c` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x68fd5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x68fd60` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000e3f, 1), (const, 0x7, 1)` | Bitwise AND |
| 41 | `0x68fd60` | **CAST** | `(unique, 0x10000e3f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 42 | `0x68fd64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 43 | `0x68fd68` | **CBRANCH** | `` | `(ram, 0x68fd84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x68fd6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x68fd6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x68fd70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 47 | `0x68fd74` | **CBRANCH** | `` | `(ram, 0x68fdd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x68fd78` | **LOAD** | `(unique, 0x10000e40, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x68fd78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x68fd78` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000e40, 8)` | Type cast without changing bit representation |
| 51 | `0x68fd7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 52 | `0x68fd80` | **CBRANCH** | `` | `(ram, 0x68fdd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x68fd84` | **LOAD** | `(unique, 0x10000e48, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x68fd84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x68fd84` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000e48, 8)` | Type cast without changing bit representation |
| 56 | `0x68fd88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x68fd88` | **CBRANCH** | `` | `(ram, 0x68fdb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x68fd8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x68fd8c` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x68fd8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x68fd90` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000e50, 1), (const, 0x7, 1)` | Bitwise AND |
| 62 | `0x68fd90` | **CAST** | `(unique, 0x10000e50, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 63 | `0x68fd94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 64 | `0x68fd98` | **CBRANCH** | `` | `(ram, 0x68fdb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x68fd9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x68fd9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x68fda0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 68 | `0x68fda4` | **CBRANCH** | `` | `(ram, 0x68fdd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x68fda8` | **LOAD** | `(unique, 0x10000e51, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x68fda8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x68fda8` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000e51, 8)` | Type cast without changing bit representation |
| 72 | `0x68fdac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 73 | `0x68fdb0` | **CBRANCH** | `` | `(ram, 0x68fdd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x68fdb4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x68fdb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x68fdb8` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x68fdb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033f, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x68fdc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x68fdc0` | **CBRANCH** | `` | `(ram, 0x68fde4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x68fdc0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x68fdc0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x68fdc0` | **COPY** | `(unique, 0x10000297, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x68fdc8` | **CALL** | `` | `(ram, 0x328c00, 8), (register, 0x4008, 8)` | Direct function call |
| 84 | `0x68fdc8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x68fdc8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x68fdc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x68fdc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x68fdc8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x68fdcc` | **BRANCH** | `` | `(ram, 0x68ffd8, 1)` | Unconditional jump to target address |
| 90 | `0x68fdd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e59, 8)` | Load value from memory address |
| 91 | `0x68fdd0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x68fdd0` | **PTRADD** | `(unique, 0x1000034f, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x68fdd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034f, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x68fdd0` | **CAST** | `(unique, 0x10000e59, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 95 | `0x68fdd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 96 | `0x68fdd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x68fdd8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x68fdd8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x68fddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x68fddc` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x68fddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035f, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x68fde0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x68fde0` | **CBRANCH** | `` | `(ram, 0x68fdc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x68fde4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x68fde4` | **CBRANCH** | `` | `(ram, 0x68ffd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x68fde4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000297, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x68fde4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x68fde8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 109 | `0x68fde8` | **CBRANCH** | `` | `(ram, 0x68ffd8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x68fdec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x68fdec` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x68fdec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x68fdf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037f, 8)` | Load value from memory address |
| 114 | `0x68fdf0` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x68fdf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x68fdf4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x68fdf8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x68fdf8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x68fdf8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x68fdf8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x68fdf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x68fdf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x68fdf8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x68fdfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 125 | `0x68fe00` | **CBRANCH** | `` | `(ram, 0x68ffd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x68fe04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x68fe04` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x68fe04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000387, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x68fe14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000397, 8)` | Load value from memory address |
| 130 | `0x68fe14` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x68fe18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x68fe18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x68fe1c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 134 | `0x68fe1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x68fe1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x68fe1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x68fe1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x68fe1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x68fe1c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x68fe20` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 141 | `0x68fe20` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x68fe20` | **CBRANCH** | `` | `(ram, 0x68ffd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x68fe24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x68fe24` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x68fe24` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x68fe24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x68fe28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x68fe28` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x68fe28` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x68fe28` | **PTRSUB** | `(unique, 0x10000c79, 8)` | `(unique, 0x10000a01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x68fe28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c79, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x68fe2c` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x68fe2c` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(unique, 0x100003bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x68fe2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a11, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x68fe30` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x68fe30` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x68fe30` | **PTRSUB** | `(unique, 0x10000c91, 8)` | `(unique, 0x10000a21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x68fe30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c91, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x68fe34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x68fe38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x68fe3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x68fe40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x68fe40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000dc6, 8), (unique, 0x10000dce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x68fe40` | **COPY** | `(unique, 0x10000dc6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 165 | `0x68fe40` | **COPY** | `(unique, 0x10000dce, 8)` | `(unique, 0x10000e61, 8)` | Direct copy/assignment of a value |
| 166 | `0x68fe40` | **CAST** | `(unique, 0x10000e61, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 167 | `0x68fe44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 168 | `0x68fe48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x68fe48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000db6, 8), (unique, 0x10000dbe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x68fe48` | **COPY** | `(unique, 0x10000db6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 171 | `0x68fe48` | **COPY** | `(unique, 0x10000dbe, 8)` | `(unique, 0x10000e69, 8)` | Direct copy/assignment of a value |
| 172 | `0x68fe48` | **CAST** | `(unique, 0x10000e69, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 173 | `0x68fe4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ca1, 8)` | Load value from memory address |
| 174 | `0x68fe4c` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x68fe4c` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(unique, 0x100003ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x68fe4c` | **PTRSUB** | `(unique, 0x10000ca1, 8)` | `(unique, 0x10000a31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x68fe50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ca9, 8)` | Load value from memory address |
| 178 | `0x68fe50` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x68fe50` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x68fe50` | **PTRSUB** | `(unique, 0x10000ca9, 8)` | `(unique, 0x10000a39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x68fe54` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x68fe58` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 183 | `0x68fe5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x68fe5c` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x68fe5c` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x68fe5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a41, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x68fe60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x68fe60` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x68fe60` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x68fe60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a51, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x68fe64` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 192 | `0x68fe68` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 193 | `0x68fe68` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 194 | `0x68fe68` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 195 | `0x68fe6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x68fe6c` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x68fe6c` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(unique, 0x10000427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x68fe6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a61, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x68fe70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x68fe70` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x68fe70` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x68fe70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x68fe78` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 204 | `0x68fe84` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 205 | `0x68fe84` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 206 | `0x68fe84` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 207 | `0x68fe8c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000e71, 8)` | Direct function call |
| 208 | `0x68fe8c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x68fe8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x68fe8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000e12, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x68fe8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x68fe8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000e16, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x68fe8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x68fe8c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x68fe8c` | **COPY** | `(unique, 0x10000e12, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 216 | `0x68fe8c` | **COPY** | `(unique, 0x10000e16, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 217 | `0x68fe8c` | **CAST** | `(unique, 0x10000e71, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 218 | `0x68fe90` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x68fe98` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x68fe9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x68fea0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 222 | `0x68fea0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 223 | `0x68fea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x68fea8` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x68fea8` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x68fea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a81, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x68feac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 228 | `0x68feac` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 229 | `0x68feb0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 230 | `0x68feb0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 231 | `0x68feb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x68feb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 233 | `0x68febc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x68febc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000da6, 8), (unique, 0x10000dae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x68febc` | **COPY** | `(unique, 0x10000da6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 236 | `0x68febc` | **COPY** | `(unique, 0x10000dae, 8)` | `(unique, 0x10000e79, 8)` | Direct copy/assignment of a value |
| 237 | `0x68febc` | **CAST** | `(unique, 0x10000e79, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 238 | `0x68fec0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cd9, 8)` | Load value from memory address |
| 239 | `0x68fec0` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x68fec0` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(unique, 0x10000467, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x68fec0` | **PTRSUB** | `(unique, 0x10000cd9, 8)` | `(unique, 0x10000a91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x68fec4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 243 | `0x68fec8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x68fec8` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x68fec8` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x68fec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a99, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x68fecc` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 248 | `0x68fed0` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 249 | `0x68fed0` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 250 | `0x68fed0` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 251 | `0x68fed4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x68fed4` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x68fed4` | **PTRSUB** | `(unique, 0x10000aa9, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x68fed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aa9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x68fedc` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 256 | `0x68fee8` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 257 | `0x68fee8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 258 | `0x68fee8` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 259 | `0x68fef0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e3c0, 8), (unique, 0x10000e81, 8)` | Direct function call |
| 260 | `0x68fef0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x68fef0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x68fef0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000e0e, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x68fef0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x68fef0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x68fef0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x68fef0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000e1a, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x68fef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x68fef0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x68fef0` | **COPY** | `(unique, 0x10000e0e, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 270 | `0x68fef0` | **COPY** | `(unique, 0x10000e1a, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 271 | `0x68fef0` | **CAST** | `(unique, 0x10000e81, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 272 | `0x68fef4` | **CBRANCH** | `` | `(ram, 0x68ff10, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 273 | `0x68fef4` | **COPY** | `(unique, 0x10000df6, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 274 | `0x68fef4` | **COPY** | `(unique, 0x10000dfa, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 275 | `0x68fef4` | **COPY** | `(unique, 0x10000dfe, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 276 | `0x68ff08` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x68ff08` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x68ff0c` | **COPY** | `(unique, 0x10000e02, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 279 | `0x68ff10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x68ff10` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000df6, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x68ff10` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000dfa, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x68ff10` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000dfe, 4), (unique, 0x10000e02, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x68ff10` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x68ff10` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(unique, 0x1000048f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x68ff10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ab9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x68ff14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x68ff18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x68ff1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 289 | `0x68ff20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 290 | `0x68ff20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d96, 8), (unique, 0x10000d9e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x68ff20` | **COPY** | `(unique, 0x10000d96, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 292 | `0x68ff20` | **COPY** | `(unique, 0x10000d9e, 8)` | `(unique, 0x10000e89, 8)` | Direct copy/assignment of a value |
| 293 | `0x68ff20` | **CAST** | `(unique, 0x10000e89, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 294 | `0x68ff24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cf9, 8)` | Load value from memory address |
| 295 | `0x68ff24` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x68ff24` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x68ff24` | **PTRSUB** | `(unique, 0x10000cf9, 8)` | `(unique, 0x10000ac9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x68ff28` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 299 | `0x68ff30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 300 | `0x68ff30` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x68ff30` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(unique, 0x100004b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x68ff30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x68ff34` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 304 | `0x68ff38` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 305 | `0x68ff38` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 306 | `0x68ff38` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 307 | `0x68ff3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x68ff3c` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x68ff3c` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(unique, 0x100004c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x68ff3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x68ff40` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 312 | `0x68ff44` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x68ff48` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 314 | `0x68ff50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x68ff50` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x68ff50` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(unique, 0x100004d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x68ff50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000af1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x68ff54` | **CALL** | `` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 319 | `0x68ff54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x68ff54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x68ff54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x68ff54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x68ff54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x68ff54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x68ff54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x68ff54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x68ff54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x68ff54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x68ff54` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x68ff5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x68ff60` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x68ff64` | **CALL** | `` | `(ram, 0x32c440, 8), (unique, 0x10000e91, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 333 | `0x68ff64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x68ff64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x68ff64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x68ff64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x68ff64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x68ff64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x68ff64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x68ff64` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x68ff64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x68ff64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x68ff64` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x68ff64` | **CAST** | `(unique, 0x10000e91, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 345 | `0x68ff64` | **CAST** | `(unique, 0x10000e99, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 346 | `0x68ff68` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 347 | `0x68ff68` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 348 | `0x68ff74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffff90, 4), (stack, 0xfffffff...` | Direct function call |
| 349 | `0x68ff74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x68ff74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x68ff74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x68ff74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x68ff74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x68ff74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x68ff74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x68ff74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x68ff74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x68ff74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x68ff74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x68ff78` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 361 | `0x68ff78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 12)` | `(stack, 0xffffffffffffff20, 12), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x68ff78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x68ff78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x68ff78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x68ff78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x68ff78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x68ff78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x68ff78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x68ff78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x68ff78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x68ff78` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x68ff7c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 373 | `0x68ff7c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 374 | `0x68ff7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x68ff88` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 376 | `0x68ff90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d19, 8)` | Load value from memory address |
| 377 | `0x68ff90` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x68ff90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000050f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x68ff90` | **PTRSUB** | `(unique, 0x10000d19, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x68ffa8` | **CALL** | `` | `(ram, 0x32d870, 8), (register, 0x4008, 8), (unique, 0x10000ea1, 8), (...` | Direct function call |
| 381 | `0x68ffa8` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x68ffa8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x68ffa8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x68ffa8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x68ffa8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x68ffa8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x68ffa8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x68ffa8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x68ffa8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x68ffa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x68ffa8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x68ffa8` | **PTRSUB** | `(unique, 0x10000ea1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 393 | `0x68ffa8` | **CAST** | `(unique, 0x10000ea9, 12)` | `(stack, 0xffffffffffffff20, 12)` | Type cast without changing bit representation |
| 394 | `0x68ffb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 395 | `0x68ffb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x68ffb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x68ffb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x68ffb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x68ffb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x68ffb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x68ffb0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x68ffb0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x68ffb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x68ffb0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x68ffc8` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const,...` | Direct function call |
| 406 | `0x68ffc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x68ffc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x68ffc8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x68ffc8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x68ffc8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x68ffc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x68ffc8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x68ffc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x68ffc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x68ffc8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x68ffcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x68ffd0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 418 | `0x68ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x68ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x68ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x68ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x68ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x68ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x68ffd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x68ffd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x68ffd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x68ffd0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x68ffd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x68ffd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x68ffd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x68ffd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x68ffd8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x68ffd8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x68ffd8` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x68ffd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000527, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x68ffdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000537, 8)` | Load value from memory address |
| 437 | `0x68ffdc` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x68ffe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x68ffe0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x68ffe4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 441 | `0x68ffe4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x68ffe4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x68ffe4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x68ffe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x68ffe4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x68ffe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 447 | `0x68ffec` | **CBRANCH** | `` | `(ram, 0x690008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 448 | `0x68fff0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 449 | `0x68fff0` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x68fff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x68fff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000054f, 8)` | Load value from memory address |
| 452 | `0x68fff4` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x68fff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 454 | `0x68fff8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x68fffc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 456 | `0x68fffc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x68fffc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x68fffc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x68fffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x68fffc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x690000` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 462 | `0x690004` | **CBRANCH** | `` | `(ram, 0x690384, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 463 | `0x690008` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 464 | `0x690008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x690008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x690008` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x690008` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x690008` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x690008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x690008` | **COPY** | `(unique, 0x10000d86, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 471 | `0x69000c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 472 | `0x69000c` | **CBRANCH** | `` | `(ram, 0x69003c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 473 | `0x690010` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 474 | `0x690010` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x690010` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000055f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x690014` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 477 | `0x690014` | **CBRANCH** | `` | `(ram, 0x69008c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 478 | `0x690018` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 479 | `0x690018` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x690018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000056f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x69001c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 482 | `0x69001c` | **CBRANCH** | `` | `(ram, 0x69006c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 483 | `0x69002c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 484 | `0x69002c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x69002c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x69002c` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x69002c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000057f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x690034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000597, 8), (unique, 0x10000d86, 4)` | Store value to memory address |
| 489 | `0x690034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x690034` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x690034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x690034` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x690038` | **BRANCH** | `` | `(ram, 0x69007c, 1)` | Unconditional jump to target address |
| 494 | `0x690038` | **COPY** | `(unique, 0x10000e06, 4)` | `(unique, 0x10000d86, 4)` | Direct copy/assignment of a value |
| 495 | `0x69003c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x69003c` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x69003c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000059f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x69004c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005af, 8)` | Load value from memory address |
| 499 | `0x69004c` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x690050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 501 | `0x690050` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x690054` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 503 | `0x690054` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x690054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x690054` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x690058` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 507 | `0x690058` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 508 | `0x69005c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 509 | `0x69005c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 510 | `0x69005c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000de6, 8), (unique, 0x10000dee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x69005c` | **COPY** | `(unique, 0x10000de6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 512 | `0x69005c` | **COPY** | `(unique, 0x10000dee, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 513 | `0x690060` | **LOAD** | `(unique, 0x10000fa5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 514 | `0x690060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x690060` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000fa5, 8)` | Type cast without changing bit representation |
| 516 | `0x690064` | **COPY** | `(unique, 0x10000e26, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 517 | `0x690070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c7, 8)` | Load value from memory address |
| 518 | `0x690070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x690070` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x69007c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 521 | `0x69007c` | **MULTIEQUAL** | `(unique, 0x100001cf, 4)` | `(unique, 0x10000e06, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x69007c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x69007c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x69007c` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x69007c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x690080` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100001cf, 4)` | Integer addition |
| 527 | `0x690088` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000d86, 4)` | Unsigned integer less-than-or-equal (<=) |
| 528 | `0x690088` | **CBRANCH** | `` | `(ram, 0x6900b8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 529 | `0x69008c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 530 | `0x69008c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x69008c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x69008c` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x69008c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x69008c` | **COPY** | `(unique, 0x10000d8a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 535 | `0x690090` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 536 | `0x690090` | **CBRANCH** | `` | `(ram, 0x690384, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 537 | `0x690094` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 538 | `0x690094` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x690094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ef, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x690098` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 541 | `0x690098` | **CBRANCH** | `` | `(ram, 0x6900f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 542 | `0x6900a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 543 | `0x6900a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6900a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6900a8` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6900a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ff, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x6900b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000617, 8), (unique, 0x10000d8a, 4)` | Store value to memory address |
| 548 | `0x6900b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6900b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6900b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x6900b0` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x6900b4` | **BRANCH** | `` | `(ram, 0x690100, 1)` | Unconditional jump to target address |
| 553 | `0x6900b4` | **COPY** | `(unique, 0x10000e0a, 4)` | `(unique, 0x10000d8a, 4)` | Direct copy/assignment of a value |
| 554 | `0x6900b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 555 | `0x6900b8` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x6900b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x6900c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062f, 8)` | Load value from memory address |
| 558 | `0x6900c8` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x6900cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 560 | `0x6900cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x6900d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 562 | `0x6900d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6900d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6900d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6900d4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 566 | `0x6900d4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 567 | `0x6900d4` | **CBRANCH** | `` | `(ram, 0x690384, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 568 | `0x6900d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 569 | `0x6900d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6900dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000022b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 571 | `0x6900dc` | **CBRANCH** | `` | `(ram, 0x6902e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 572 | `0x6900dc` | **INT_AND** | `(unique, 0x1000022b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 573 | `0x6900e0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 574 | `0x6900e4` | **LOAD** | `(unique, 0x10000ebd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 575 | `0x6900e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x6900e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ebd, 8)` | Type cast without changing bit representation |
| 577 | `0x6900e8` | **INT_NOTEQUAL** | `(unique, 0x10000c49, 1)` | `(unique, 0x10000c41, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 578 | `0x6900e8` | **CBRANCH** | `` | `(ram, 0x69038c, 1), (unique, 0x10000c49, 1)` | Conditional branch based on boolean condition |
| 579 | `0x6900e8` | **MULTIEQUAL** | `(unique, 0x10000c39, 8)` | `(unique, 0x10000e1e, 8), (unique, 0x10000e26, 8), (register, 0x4000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x6900e8` | **MULTIEQUAL** | `(unique, 0x10000c41, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x6900e8` | **MULTIEQUAL** | `(unique, 0x10000c4a, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x6900e8` | **MULTIEQUAL** | `(unique, 0x10000c4e, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x6900e8` | **MULTIEQUAL** | `(unique, 0x10000c52, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x6900e8` | **COPY** | `(unique, 0x10000e1e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 585 | `0x6900f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064f, 8)` | Load value from memory address |
| 586 | `0x6900f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x6900f4` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x690100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 589 | `0x690100` | **MULTIEQUAL** | `(unique, 0x100001df, 4)` | `(unique, 0x10000e0a, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x690100` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x690100` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x690100` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x690100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000657, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x690104` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100001df, 4)` | Integer addition |
| 595 | `0x69010c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000d8a, 4)` | Unsigned integer less-than-or-equal (<=) |
| 596 | `0x69010c` | **CBRANCH** | `` | `(ram, 0x690384, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 597 | `0x690110` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 598 | `0x690110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x690114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x69011c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x690128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 602 | `0x690128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x690128` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x690128` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x690128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000067f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x69012c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000697, 8), (unique, 0x10000d8a, 4)` | Store value to memory address |
| 607 | `0x69012c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 608 | `0x69012c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x69012c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x69012c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x69012c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x69012c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x69012c` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x69012c` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x69012c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000069f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x690130` | **CALL** | `` | `(ram, 0x326a40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 617 | `0x690130` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x690130` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x690130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x690130` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x690130` | **CAST** | `(unique, 0x10000ecd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 622 | `0x690134` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 623 | `0x690134` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 624 | `0x690134` | **COPY** | `(unique, 0x10000d8e, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 625 | `0x690134` | **COPY** | `(unique, 0x10000d92, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 626 | `0x69013c` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x69013c` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(unique, 0x100006af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x69013c` | **PTRSUB** | `(unique, 0x10000d21, 8)` | `(unique, 0x10000b99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x69013c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d21, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x690140` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 631 | `0x690140` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 632 | `0x690140` | **PIECE** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000293, 4), (unique, 0x1000028f, 4)` | Concatenate two values into a larger one |
| 633 | `0x690140` | **COPY** | `(unique, 0x1000028f, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 634 | `0x690140` | **COPY** | `(unique, 0x10000293, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 635 | `0x690144` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 636 | `0x690148` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 637 | `0x690148` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x690148` | **PTRSUB** | `(unique, 0x10000ba9, 8)` | `(unique, 0x100006bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x690148` | **PTRSUB** | `(unique, 0x10000d31, 8)` | `(unique, 0x10000ba9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x690148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d31, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x69014c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 642 | `0x69014c` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x69014c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x690158` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 645 | `0x69015c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x690160` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 647 | `0x690160` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000dd6, 8), (unique, 0x10000dde, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x690160` | **COPY** | `(unique, 0x10000dd6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 649 | `0x690160` | **COPY** | `(unique, 0x10000dde, 8)` | `(unique, 0x10000ed5, 8)` | Direct copy/assignment of a value |
| 650 | `0x690160` | **CAST** | `(unique, 0x10000ed5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 651 | `0x690164` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100006e7, 8)` | Load value from memory address |
| 652 | `0x690164` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x690168` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d41, 8)` | Load value from memory address |
| 654 | `0x690168` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 655 | `0x690168` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x690168` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x690168` | **PTRSUB** | `(unique, 0x10000bc1, 8)` | `(unique, 0x100006ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x690168` | **PTRSUB** | `(unique, 0x10000bc9, 8)` | `(unique, 0x100006f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x690168` | **PTRSUB** | `(unique, 0x10000d41, 8)` | `(unique, 0x10000bc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x690168` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bc9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x69016c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 662 | `0x69016c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x690170` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000d92, 4)` | Floating-point subtraction |
| 664 | `0x690174` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000d8e, 4)` | Floating-point subtraction |
| 665 | `0x690178` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 666 | `0x69017c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 667 | `0x69017c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 668 | `0x690184` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 669 | `0x690188` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 670 | `0x690188` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x1000028f, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x690188` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x690188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x690188` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x69018c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 675 | `0x690190` | **CBRANCH** | `` | `(ram, 0x690244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 676 | `0x690194` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 677 | `0x690194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x690198` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 679 | `0x69019c` | **CBRANCH** | `` | `(ram, 0x690308, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 680 | `0x6901a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 681 | `0x6901a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 682 | `0x6901ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 683 | `0x6901b0` | **CBRANCH** | `` | `(ram, 0x690308, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 684 | `0x6901b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 685 | `0x6901b4` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x6901b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000070f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x6901c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000071f, 8)` | Load value from memory address |
| 688 | `0x6901c4` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x6901c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 690 | `0x6901c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x6901cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 692 | `0x6901cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6901cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6901cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6901d0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 696 | `0x6901d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 697 | `0x6901d0` | **CBRANCH** | `` | `(ram, 0x690380, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 698 | `0x6901d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 699 | `0x6901d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6901d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6901d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6901dc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 703 | `0x6901dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x6901e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 705 | `0x6901e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x6901e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x6901f4` | **CALL** | `` | `(ram, 0x326a40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 708 | `0x6901f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6901f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6901f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6901f4` | **CAST** | `(unique, 0x10000f85, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 712 | `0x690200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x690210` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 714 | `0x690210` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 715 | `0x690210` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x690210` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x690220` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 718 | `0x690220` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x690220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x690220` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x690220` | **CAST** | `(unique, 0x10000f8d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 722 | `0x690224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 723 | `0x690224` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x690228` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 725 | `0x690228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x690230` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise AND |
| 727 | `0x690234` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 728 | `0x690238` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 729 | `0x69023c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 730 | `0x69023c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x69023c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x69023c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x690244` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 734 | `0x690244` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x690244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000076f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x690248` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000edd, 8)` | Load value from memory address |
| 737 | `0x690248` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x690248` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x690248` | **CAST** | `(unique, 0x10000edd, 8)` | `(unique, 0x10000787, 8)` | Type cast without changing bit representation |
| 740 | `0x69024c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000022d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 741 | `0x69024c` | **CBRANCH** | `` | `(ram, 0x690380, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 742 | `0x69024c` | **INT_RIGHT** | `(unique, 0x1000022c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 743 | `0x69024c` | **INT_AND** | `(unique, 0x1000022d, 1)` | `(unique, 0x1000022c, 1), (const, 0x1, 1)` | Bitwise AND |
| 744 | `0x690250` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 745 | `0x690250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x690254` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 747 | `0x690258` | **CBRANCH** | `` | `(ram, 0x690328, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 748 | `0x690260` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 749 | `0x690264` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 750 | `0x69026c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 751 | `0x69026c` | **CBRANCH** | `` | `(ram, 0x690328, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 752 | `0x690270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000797, 8)` | Load value from memory address |
| 753 | `0x690270` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x690280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 755 | `0x690280` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 756 | `0x690284` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 757 | `0x690284` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x690284` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x690284` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x690288` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 761 | `0x690288` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 762 | `0x690288` | **CBRANCH** | `` | `(ram, 0x690380, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 763 | `0x690290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 764 | `0x690290` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x690290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x690290` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x690294` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 768 | `0x690294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x690298` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 770 | `0x690298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x6902a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x6902ac` | **CALL** | `` | `(ram, 0x326a40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 773 | `0x6902ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x6902ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x6902ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x6902ac` | **CAST** | `(unique, 0x10000f5d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 777 | `0x6902b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x6902c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 779 | `0x6902c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 780 | `0x6902c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x6902c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x6902cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 783 | `0x6902cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x6902e0` | **CALL** | `` | `(ram, 0x320910, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 785 | `0x6902e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6902e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6902e0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x6902e0` | **CAST** | `(unique, 0x10000f65, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 789 | `0x6902ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 790 | `0x6902ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x6902ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x6902ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x6902f8` | **CALL** | `` | `(ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x3e8, 4)` | Direct function call |
| 794 | `0x6902f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6902f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x6902f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x6902fc` | **LOAD** | `(unique, 0x10000ec5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 798 | `0x6902fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x6902fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ec5, 8)` | Type cast without changing bit representation |
| 800 | `0x690308` | **LOAD** | `(unique, 0x10000f75, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 801 | `0x690308` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x690308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007df, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x690308` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000f75, 8)` | Type cast without changing bit representation |
| 804 | `0x69030c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 805 | `0x69030c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 806 | `0x69030c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x69030c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x690310` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 809 | `0x690310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x690314` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x690320` | **CALL** | `` | `(ram, 0x329ac0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 812 | `0x690320` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x690320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x690320` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x690320` | **CAST** | `(unique, 0x10000f7d, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 816 | `0x690324` | **BRANCH** | `` | `(ram, 0x690380, 1)` | Unconditional jump to target address |
| 817 | `0x690328` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 818 | `0x690328` | **PTRADD** | `(unique, 0x1000080f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 819 | `0x690328` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x1000080f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x690328` | **INT_ADD** | `(unique, 0x10000eed, 8)` | `(unique, 0x10000ee5, 8), (const, 0x4, 8)` | Integer addition |
| 821 | `0x690328` | **CAST** | `(unique, 0x10000ee5, 8)` | `(unique, 0x10000817, 8)` | Type cast without changing bit representation |
| 822 | `0x690328` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000eed, 8)` | Type cast without changing bit representation |
| 823 | `0x69032c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 824 | `0x69032c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x690330` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 826 | `0x690330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x690334` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (unique, 0x10000d8e, 4)` | Floating-point inequality comparison |
| 828 | `0x690338` | **CBRANCH** | `` | `(ram, 0x690364, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 829 | `0x69033c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ef5, 8)` | Load value from memory address |
| 830 | `0x69033c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 831 | `0x69033c` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x69033c` | **CAST** | `(unique, 0x10000ef5, 8)` | `(unique, 0x1000083f, 8)` | Type cast without changing bit representation |
| 833 | `0x690340` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (unique, 0x10000d92, 4)` | Floating-point inequality comparison |
| 834 | `0x690344` | **CBRANCH** | `` | `(ram, 0x690364, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 835 | `0x690348` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 836 | `0x690348` | **PTRADD** | `(unique, 0x10000847, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 837 | `0x690348` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0x10000847, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x690348` | **INT_ADD** | `(unique, 0x10000f05, 8)` | `(unique, 0x10000efd, 8), (const, 0x4, 8)` | Integer addition |
| 839 | `0x690348` | **CAST** | `(unique, 0x10000efd, 8)` | `(unique, 0x1000084f, 8)` | Type cast without changing bit representation |
| 840 | `0x690348` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f05, 8)` | Type cast without changing bit representation |
| 841 | `0x690350` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point inequality comparison |
| 842 | `0x690354` | **CBRANCH** | `` | `(ram, 0x690364, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 843 | `0x690358` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 844 | `0x690358` | **PTRADD** | `(unique, 0x1000085f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 845 | `0x690358` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x690358` | **INT_ADD** | `(unique, 0x10000f15, 8)` | `(unique, 0x10000f0d, 8), (const, 0x4, 8)` | Integer addition |
| 847 | `0x690358` | **CAST** | `(unique, 0x10000f0d, 8)` | `(unique, 0x10000867, 8)` | Type cast without changing bit representation |
| 848 | `0x690358` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f15, 8)` | Type cast without changing bit representation |
| 849 | `0x69035c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 850 | `0x690360` | **CBRANCH** | `` | `(ram, 0x690380, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 851 | `0x690368` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 852 | `0x69036c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 853 | `0x69036c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f2d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 854 | `0x69036c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x69036c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x69036c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x69036c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x69036c` | **PTRADD** | `(unique, 0x10000877, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x69036c` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x10000877, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x69036c` | **INT_ADD** | `(unique, 0x10000f25, 8)` | `(unique, 0x10000f1d, 8), (const, 0x4, 8)` | Integer addition |
| 861 | `0x69036c` | **PTRADD** | `(unique, 0x1000088f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 862 | `0x69036c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000088f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x69036c` | **CAST** | `(unique, 0x10000f1d, 8)` | `(unique, 0x1000087f, 8)` | Type cast without changing bit representation |
| 864 | `0x69036c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000f25, 8)` | Type cast without changing bit representation |
| 865 | `0x69036c` | **CAST** | `(unique, 0x10000f2d, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 866 | `0x690374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 867 | `0x690374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x690374` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x690374` | **PTRADD** | `(unique, 0x1000089f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 870 | `0x690374` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x1000089f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x690374` | **INT_ADD** | `(unique, 0x10000f3d, 8)` | `(unique, 0x10000f35, 8), (const, 0x4, 8)` | Integer addition |
| 872 | `0x690374` | **CAST** | `(unique, 0x10000f35, 8)` | `(unique, 0x100008a7, 8)` | Type cast without changing bit representation |
| 873 | `0x690374` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f3d, 8)` | Type cast without changing bit representation |
| 874 | `0x690378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f45, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 875 | `0x690378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x690378` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x690378` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 878 | `0x690378` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x690378` | **CAST** | `(unique, 0x10000f45, 8)` | `(unique, 0x100008bf, 8)` | Type cast without changing bit representation |
| 880 | `0x69037c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffffa0, 8)` | Store value to memory address |
| 881 | `0x69037c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x69037c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x69037c` | **PTRADD** | `(unique, 0x100008c7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 884 | `0x69037c` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x100008c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x69037c` | **INT_ADD** | `(unique, 0x10000f55, 8)` | `(unique, 0x10000f4d, 8), (const, 0x4, 8)` | Integer addition |
| 886 | `0x69037c` | **CAST** | `(unique, 0x10000f4d, 8)` | `(unique, 0x100008cf, 8)` | Type cast without changing bit representation |
| 887 | `0x69037c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000f55, 8)` | Type cast without changing bit representation |
| 888 | `0x690380` | **LOAD** | `(unique, 0x10000f9d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 889 | `0x690380` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x690380` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x690380` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x690380` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x690380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008df, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x690380` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000f9d, 8)` | Type cast without changing bit representation |
| 895 | `0x690384` | **LOAD** | `(unique, 0x10000fad, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 896 | `0x690384` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x48400, 8), (unique, 0x48400, 8), (unique, 0x48400, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x690384` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x690384` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x690384` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x690384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x690384` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000fad, 8)` | Type cast without changing bit representation |
| 902 | `0x69038c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 903 | `0x69038c` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x10000c41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x69038c` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(unique, 0x100008f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x69038c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c11, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x690390` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000fb5, 1), (const, 0x7, 1)` | Bitwise AND |
| 907 | `0x690390` | **CAST** | `(unique, 0x10000fb5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 908 | `0x690394` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 909 | `0x690398` | **CBRANCH** | `` | `(ram, 0x690424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 910 | `0x69039c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x10000c41, 8)` | Direct function call |
| 911 | `0x69039c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000c4a, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x69039c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000c4e, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x69039c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000c52, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x6903a0` | **CBRANCH** | `` | `(ram, 0x690424, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 915 | `0x6903a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 916 | `0x6903a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x6903a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x6903a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x6903ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 920 | `0x6903ac` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x6903ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000907, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x6903bc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 923 | `0x6903bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 924 | `0x6903bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x6903cc` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x6903cc` | **PTRADD** | `(unique, 0x1000093f, 8)` | `(unique, 0x1000029f, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 927 | `0x6903cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000093f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x6903d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 929 | `0x6903d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x6903d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x6903d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x6903d4` | **CBRANCH** | `` | `(ram, 0x690424, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 933 | `0x6903d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 934 | `0x6903d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x6903dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer subtraction |
| 936 | `0x6903e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 937 | `0x6903e4` | **CBRANCH** | `` | `(ram, 0x690424, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 938 | `0x6903f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 939 | `0x6903f0` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x6903f0` | **PTRSUB** | `(unique, 0x10000c29, 8)` | `(unique, 0x1000092f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x6903f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c29, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x6903f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 943 | `0x6903f8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 944 | `0x6903fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 945 | `0x690400` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 946 | `0x690400` | **CBRANCH** | `` | `(ram, 0x690424, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 947 | `0x690420` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x5b, 2), (const, ...` | Direct function call |
| 948 | `0x690420` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x690420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x690420` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x690424` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000c39, 8)` | Direct copy/assignment of a value |
| 952 | `0x690424` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000c4e, 4), (unique, 0x10000c4e, 4), (ram, 0xcdc558, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x690424` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000c52, 4), (unique, 0x10000c52, 4), (ram, 0xcdc590, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x690424` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 955 | `0x690424` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 956 | `0x690424` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 957 | `0x690444` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000fb6, 8)` | Return from current function |
| 958 | `0x690444` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 959 | `0x690444` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 960 | `0x690444` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 961 | `0x690444` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 962 | `0x690444` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000eb5, 8)` | Return from current function |
| 963 | `0x690444` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 964 | `0x690444` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 965 | `0x690444` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000f6d, 8)` | Return from current function |
| 966 | `0x690444` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 967 | `0x690444` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 968 | `0x690444` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000f95, 8)` | Return from current function |
| 969 | `0x690444` | **CAST** | `(unique, 0x10000eb5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 970 | `0x690444` | **CAST** | `(unique, 0x10000f6d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 971 | `0x690444` | **CAST** | `(unique, 0x10000f95, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 972 | `0x690444` | **CAST** | `(unique, 0x10000fb6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2011 | 6207 | 4196 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2009 | 6218 | 4209 |
| pCVar2 | (unique, 0x10000da6, 8) | ? | — | 2009 | 6576 | 4567 |
| pCVar2 | (unique, 0x10000dae, 8) | ? | — | 2009 | 6577 | 4568 |
| pCVar2 | (unique, 0x10000dc6, 8) | ? | — | 2011 | 6580 | 4569 |
| pCVar2 | (unique, 0x10000dce, 8) | ? | — | 2011 | 6581 | 4570 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2010 | 6209 | 4199 |
| pCVar1 | (unique, 0x10000db6, 8) | ? | — | 2010 | 6578 | 4568 |
| pCVar1 | (unique, 0x10000dbe, 8) | ? | — | 2010 | 6579 | 4569 |
| this_00 | (unique, 0x23700, 8) | ? | — | 346 | 6280 | 5934 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 798 | 5072 | 4274 |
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
| uVar5 | (unique, 0x48f00, 4) | ? | — | 1103 | 4930 | 3827 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 1051 | 4940 | 3889 |
| uVar5 | (unique, 0x100001cf, 4) | ? | — | 254 | 4930 | 4676 |
| uVar5 | (unique, 0x100001df, 4) | ? | — | 300 | 4940 | 4640 |
| uVar5 | (unique, 0x10000e06, 4) | ? | — | 4930 | 6590 | 1660 |
| uVar5 | (unique, 0x10000e0a, 4) | ? | — | 4940 | 6591 | 1651 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2018 | 6597 | 4579 |
| pCVar4 | (unique, 0x10000de6, 8) | ? | — | 2018 | 6584 | 4566 |
| pCVar4 | (unique, 0x10000dee, 8) | ? | — | 2018 | 6585 | 4567 |
| pPed | (register, 0x4008, 8) | ? | — | 64 | 6368 | 6304 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 6492 | 6580 | 88 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2007 | 6227 | 4220 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2012 | 6297 | 4285 |
| pCVar3 | (unique, 0x10000d96, 8) | ? | — | 2007 | 6574 | 4567 |
| pCVar3 | (unique, 0x10000d9e, 8) | ? | — | 2007 | 6575 | 4568 |
| pCVar3 | (unique, 0x10000dd6, 8) | ? | — | 2012 | 6582 | 4570 |
| pCVar3 | (unique, 0x10000dde, 8) | ? | — | 2012 | 6583 | 4571 |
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
| bVar8 | (unique, 0x31600, 1) | ? | — | 173 | 174 | 1 |
| bVar8 | (register, 0x4000, 1) | ? | — | 64 | 69 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1422 | 1427 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 678 | 683 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 707 | 712 | 5 |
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
| uVar7 | (unique, 0x10000d86, 4) | ? | — | 246 | 6590 | 6344 |
| uVar7 | (unique, 0x10000d8a, 4) | ? | — | 292 | 6591 | 6299 |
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
| this | (register, 0x4000, 8) | ? | — | 6161 | 6360 | 199 |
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
| this_03 | (register, 0x4000, 8) | ? | — | 874 | 6536 | 5662 |
| this_02 | (register, 0x4000, 8) | ? | — | 538 | 6543 | 6005 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1165 | 6189 | 5024 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1059 | 6272 | 5213 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 796 | 6355 | 5559 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 518 | 6302 | 5784 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1111 | 6256 | 5145 |
| this_01 | (register, 0x4000, 8) | ? | — | 1625 | 6529 | 4904 |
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
| pCVar13 | (register, 0x4000, 8) | ? | — | 686 | 6363 | 5677 |
| pCVar12 | (unique, 0x48700, 8) | ? | — | 42 | 6599 | 6557 |
| pCVar12 | (unique, 0x10000c41, 8) | ? | — | 678 | 6471 | 5793 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 6471 | 6618 | 147 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 6471 | 6647 | 176 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 6471 | 6619 | 148 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 6471 | 6648 | 177 |
| fVar17 | (unique, 0x48f00, 4) | ? | — | 942 | 1038 | 96 |
| fVar17 | (register, 0x5000, 4) | ? | — | 430 | 440 | 10 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1271 | 6555 | 5284 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1390 | 6587 | 5197 |
| fVar17 | (register, 0x5140, 4) | ? | — | 448 | 4975 | 4527 |
| this_04 | (unique, 0x48400, 8) | ? | — | 3176 | 6598 | 3422 |
| this_04 | (unique, 0x10000c39, 8) | ? | — | 609 | 6470 | 5861 |
| this_04 | (unique, 0x10000e1e, 8) | ? | — | 6470 | 6596 | 126 |
| this_04 | (unique, 0x10000e26, 8) | ? | — | 6470 | 6597 | 127 |
| this_04 | (register, 0x4000, 8) | ? | — | 1091 | 6470 | 5379 |
| this_04 | (register, 0x40a8, 8) | ? | — | 3176 | 6470 | 3294 |
| this_04 | (register, 0x40a8, 8) | ? | — | 3176 | 6646 | 3470 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1182 | 6198 | 5016 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1347 | 6214 | 4867 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1458 | 6223 | 4765 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 375 | 6294 | 5919 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 1184 | 6199 | 5015 |
| fVar20 | (unique, 0x10000d92, 4) | ? | — | 425 | 6573 | 6148 |
| fVar20 | (register, 0x5120, 4) | ? | — | 1294 | 6594 | 5300 |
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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x68fe40 | PTRSUB@0x68fe4c, PTRSUB@0x68fe5c, PTRSUB@0x68fe6c |
| pCVar2 | (unique, 0x3b500, 8) | 0x68febc | PTRSUB@0x68fec0, PTRSUB@0x68fec8, PTRSUB@0x68fed4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x68fe48 | PTRSUB@0x68fe50, PTRSUB@0x68fe60, PTRSUB@0x68fe70 |
| uVar5 | (unique, 0x100001cf, 4) | 0x69007c | INT_ADD@0x690080 |
| uVar5 | (unique, 0x100001df, 4) | 0x690100 | INT_ADD@0x690104 |
| pCVar4 | (unique, 0x3b500, 8) | 0x69005c | COPY@0x690064 |
| pCVar3 | (unique, 0x3b500, 8) | 0x68ff20 | PTRSUB@0x68ff24, PTRSUB@0x68ff30, PTRSUB@0x68ff3c |
| pCVar3 | (unique, 0x3b500, 8) | 0x690160 | PTRSUB@0x690168, PTRSUB@0x690168 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x68ffd8 | INDIRECT@0x68ffe4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x690008 | INDIRECT@0x690130 |
| pCVar14 | (register, 0x4040, 8) | 0x68fde4 | INT_EQUAL@0x68fde8 |
| pCVar14 | (register, 0x4040, 8) | 0x68fdc0 | INT_NOTEQUAL@0x68fdc0 |
| pEnt | (unique, 0x3b500, 8) | 0x68fdd8 | INT_EQUAL@0x68fde0, MULTIEQUAL@0x68fdc0, MULTIEQUAL@0x68fde4 |
| pEnt | (register, 0x4040, 8) | 0x68fdd0 | PTRADD@0x68fdd0, MULTIEQUAL@0x68fdd8 |
| pEnt | (register, 0x40b0, 8) | 0x68fde4 | INT_NOTEQUAL@0x68fde4, PTRSUB@0x68fe24, PTRSUB@0x68fe2c, PTRSUB@0x68fea8, PTRSUB@0x68ff... |
| pEnt | (register, 0x40b0, 8) | 0x68fdc0 | MULTIEQUAL@0x68fde4 |
| pCVar12 | (unique, 0x10000c41, 8) | 0x6900e8 | INT_NOTEQUAL@0x6900e8, PTRSUB@0x69038c, CALL@0x69039c |
| this_04 | (unique, 0x10000c39, 8) | 0x6900e8 | COPY@0x690424 |
| this_04 | (register, 0x40a8, 8) | 0x690384 | MULTIEQUAL@0x6900e8 |
| fVar18 | (register, 0x5100, 4) | 0x68ff10 | FLOAT_SUB@0x68ff48 |

### SSA Def-Use Graph

Nodes: 165 | Edges: 514

## Decompiler AST

Nodes: 2028 | Edges: 2027

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68fcfc | — |
| block_1 | BlockNode | B1 | 0x68fd2c | — |
| block_2 | BlockNode | B2 | 0x68fd3c | — |
| block_3 | BlockNode | B3 | 0x68fd4c | — |
| block_4 | BlockNode | B4 | 0x68fd54 | — |
| block_5 | BlockNode | B5 | 0x68fd5c | — |
| block_6 | BlockNode | B6 | 0x68fd6c | — |
| block_7 | BlockNode | B7 | 0x68fd78 | — |
| block_8 | BlockNode | B8 | 0x68fd84 | — |
| block_9 | BlockNode | B9 | 0x68fd8c | — |
| block_10 | BlockNode | B10 | 0x68fd9c | — |
| block_11 | BlockNode | B11 | 0x68fda8 | — |
| block_12 | BlockNode | B12 | 0x68fdb4 | — |
| block_13 | BlockNode | B13 | 0x68fdd0 | — |
| block_14 | BlockNode | B14 | 0x68fdd8 | — |
| block_15 | BlockNode | B15 | 0x68fdd8 | — |
| block_16 | BlockNode | B16 | 0x68fdc0 | — |
| block_17 | BlockNode | B17 | 0x68fdc4 | — |
| block_18 | BlockNode | B18 | 0x68fde4 | — |
| block_19 | BlockNode | B19 | 0x68fde8 | — |
| block_20 | BlockNode | B20 | 0x68fdec | — |
| block_21 | BlockNode | B21 | 0x68fe04 | — |
| block_22 | BlockNode | B22 | 0x68fe24 | — |
| block_23 | BlockNode | B23 | 0x68fe40 | — |
| block_24 | BlockNode | B24 | 0x68fe40 | — |
| block_25 | BlockNode | B25 | 0x68fe48 | — |
| block_26 | BlockNode | B26 | 0x68fe48 | — |
| block_27 | BlockNode | B27 | 0x68febc | — |
| block_28 | BlockNode | B28 | 0x68febc | — |
| block_29 | BlockNode | B29 | 0x68fef8 | — |
| block_30 | BlockNode | B30 | 0x68ff10 | — |
| block_31 | BlockNode | B31 | 0x68ff20 | — |
| block_32 | BlockNode | B32 | 0x68ff20 | — |
| block_33 | BlockNode | B33 | 0x68ffd8 | — |
| block_34 | BlockNode | B34 | 0x68fff0 | — |
| block_35 | BlockNode | B35 | 0x690008 | — |
| block_36 | BlockNode | B36 | 0x690010 | — |
| block_37 | BlockNode | B37 | 0x690018 | — |
| block_38 | BlockNode | B38 | 0x69006c | — |
| block_39 | BlockNode | B39 | 0x690020 | — |
| block_40 | BlockNode | B40 | 0x69007c | — |
| block_41 | BlockNode | B41 | 0x6900b8 | — |
| block_42 | BlockNode | B42 | 0x6900d8 | — |
| block_43 | BlockNode | B43 | 0x6900e0 | — |
| block_44 | BlockNode | B44 | 0x6902e8 | — |
| block_45 | BlockNode | B45 | 0x69008c | — |
| block_46 | BlockNode | B46 | 0x690094 | — |
| block_47 | BlockNode | B47 | 0x6900f0 | — |
| block_48 | BlockNode | B48 | 0x69009c | — |
| block_49 | BlockNode | B49 | 0x690100 | — |
| block_50 | BlockNode | B50 | 0x690110 | — |
| block_51 | BlockNode | B51 | 0x690160 | — |
| block_52 | BlockNode | B52 | 0x690160 | — |
| block_53 | BlockNode | B53 | 0x690244 | — |
| block_54 | BlockNode | B54 | 0x690250 | — |
| block_55 | BlockNode | B55 | 0x69025c | — |
| block_56 | BlockNode | B56 | 0x690328 | — |
| block_57 | BlockNode | B57 | 0x69033c | — |
| block_58 | BlockNode | B58 | 0x690348 | — |
| block_59 | BlockNode | B59 | 0x690358 | — |
| block_60 | BlockNode | B60 | 0x690364 | — |
| block_61 | BlockNode | B61 | 0x690270 | — |
| block_62 | BlockNode | B62 | 0x69028c | — |
| block_63 | BlockNode | B63 | 0x690194 | — |
| block_64 | BlockNode | B64 | 0x6901a0 | — |
| block_65 | BlockNode | B65 | 0x690308 | — |
| block_66 | BlockNode | B66 | 0x6901b4 | — |
| block_67 | BlockNode | B67 | 0x6901d4 | — |
| block_68 | BlockNode | B68 | 0x690380 | — |
| block_69 | BlockNode | B69 | 0x69003c | — |
| block_70 | BlockNode | B70 | 0x69005c | — |
| block_71 | BlockNode | B71 | 0x69005c | — |
| block_72 | BlockNode | B72 | 0x690384 | — |
| block_73 | BlockNode | B73 | 0x6900e8 | — |
| block_74 | BlockNode | B74 | 0x69038c | — |
| block_75 | BlockNode | B75 | 0x69039c | — |
| block_76 | BlockNode | B76 | 0x6903a4 | — |
| block_77 | BlockNode | B77 | 0x6903d8 | — |
| block_78 | BlockNode | B78 | 0x6903e8 | — |
| block_79 | BlockNode | B79 | 0x690404 | — |
| block_80 | BlockNode | B80 | 0x690424 | — |
| stmt_0 | StmtNode | assignment | 0x68fcfc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x68fd20 | 1 |
| expr_3 | ExprNode | (unique, 0x10000e2e, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x68fd20 | 2 |
| expr_5 | ExprNode | (unique, 0x10000e36, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68fd20 | 3 |
| expr_7 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x68fd20 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68fd20 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002b7, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x68fd20 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (unique, 0x10000e2e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x68fd20 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (unique, 0x10000e36, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x68fd28 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x68fd28 | 9 |
| expr_19 | ExprNode | None (ram, 0x68ffd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x68fd2c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x68fd2c | 11 |
| expr_23 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x68fd2c | 12 |
| expr_25 | ExprNode | (unique, 0x10000991, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x68fd2c | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000991, 8), (const, 0x5a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x68fd30 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000e3e, 1), (const, 0x7, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x68fd30 | 15 |
| expr_31 | ExprNode | (unique, 0x10000e3e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x68fd34 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x68fd38 | 17 |
| expr_35 | ExprNode | None (ram, 0x68ffd8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x68fd44 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4008, 8), (unique, 0x4... | — | — |
| stmt_38 | StmtNode | assignment | 0x68fd44 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff20, 12) (stack, 0xffffffffffffff20, 12), (const, 0x40... | — | — |
| stmt_40 | StmtNode | assignment | 0x68fd44 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x68fd44 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x68fd44 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x68fd44 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x68fd44 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x68fd48 | 25 |
| expr_51 | ExprNode | None (ram, 0x68ffd8, 1), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | load | 0x68fd4c | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x68fd4c | 27 |
| expr_55 | ExprNode | (unique, 0x100002df, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x68fd4c | 28 |
| expr_57 | ExprNode | (unique, 0x100009a1, 8) (unique, 0x100002df, 8), (const, 0x64, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x68fd4c | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100009a1, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x68fd50 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000222, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x68fd50 | 31 |
| expr_63 | ExprNode | None (ram, 0x68fdb4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x68fd50 | 32 |
| expr_65 | ExprNode | (unique, 0x10000222, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x68fd54 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x68fd54 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x6d8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x68fd58 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x68fd58 | 36 |
| expr_73 | ExprNode | None (ram, 0x68fd84, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x68fd5c | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x68fd5c | 38 |
| expr_77 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x68fd5c | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f7, 8), (const, 0x5a, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x68fd60 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000e3f, 1), (const, 0x7, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x68fd60 | 41 |
| expr_83 | ExprNode | (unique, 0x10000e3f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x68fd64 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x68fd68 | 43 |
| expr_87 | ExprNode | None (ram, 0x68fd84, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x68fd6c | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x68fd6c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x68fd70 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x68fd74 | 47 |
| expr_95 | ExprNode | None (ram, 0x68fdd0, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x68fd78 | 48 |
| expr_97 | ExprNode | (unique, 0x10000e40, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x68fd78 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6f8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x68fd78 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (unique, 0x10000e40, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x68fd7c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x68fd80 | 52 |
| expr_105 | ExprNode | None (ram, 0x68fdd0, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x68fd84 | 53 |
| expr_107 | ExprNode | (unique, 0x10000e48, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x68fd84 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x6f8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x68fd84 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x10000e48, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x68fd88 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x68fd88 | 57 |
| expr_115 | ExprNode | None (ram, 0x68fdb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x68fd8c | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x68fd8c | 59 |
| expr_119 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x68fd8c | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031f, 8), (const, 0x5a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x68fd90 | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000e50, 1), (const, 0x7, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x68fd90 | 62 |
| expr_125 | ExprNode | (unique, 0x10000e50, 1) (unique, 0x4a100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x68fd94 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x68fd98 | 64 |
| expr_129 | ExprNode | None (ram, 0x68fdb4, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x68fd9c | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x68fd9c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x68fda0 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x68fda4 | 68 |
| expr_137 | ExprNode | None (ram, 0x68fdd0, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x68fda8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000e51, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x68fda8 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6f8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x68fda8 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (unique, 0x10000e51, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x68fdac | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x68fdb0 | 73 |
| expr_147 | ExprNode | None (ram, 0x68fdd0, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x68fdb4 | 74 |
| expr_149 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x68fdb8 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x68fdb8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x68fdb8 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033f, 8), (const, 0x150, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x68fdc0 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x68fdc0 | 79 |
| expr_159 | ExprNode | None (ram, 0x68fde4, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x68fdc0 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x68fdc0 | 81 |
| expr_163 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x68fdc0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000297, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | call | 0x68fdc8 | 83 |
| expr_167 | ExprNode | None (ram, 0x328c00, 8), (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x68fdc8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xb1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x68fdc8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xb1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x68fdc8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x68fdc8 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x68fdc8 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xb1, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x68fdcc | 89 |
| expr_179 | ExprNode | None (ram, 0x68ffd8, 1) | — | — |
| stmt_180 | StmtNode | load | 0x68fdd0 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000e59, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x68fdd0 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_184 | StmtNode | assignment | 0x68fdd0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_186 | StmtNode | assignment | 0x68fdd0 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034f, 8), (const, 0xd4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x68fdd0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000e59, 8) (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x68fdd4 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x68fdd8 | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x68fdd8 | 97 |
| expr_195 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x68fdd8 | 98 |
| expr_197 | ExprNode | (unique, 0x3b500, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_198 | StmtNode | load | 0x68fddc | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x68fddc | 100 |
| expr_201 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x68fddc | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035f, 8), (const, 0x150, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x68fde0 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x68fde0 | 103 |
| expr_207 | ExprNode | None (ram, 0x68fdc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x68fde4 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x68fde4 | 105 |
| expr_211 | ExprNode | None (ram, 0x68ffd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x68fde4 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (unique, 0x10000297, 8), (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x68fde4 | 107 |
| expr_215 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x68fde8 | 108 |
| expr_217 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x68fde8 | 109 |
| expr_219 | ExprNode | None (ram, 0x68ffd8, 1), (unique, 0x31400, 1) | — | — |
| stmt_220 | StmtNode | load | 0x68fdec | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x68fdec | 111 |
| expr_223 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x68fdec | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036f, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | load | 0x68fdf0 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000037f, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x68fdf0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000037f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x68fdf4 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x68fdf4 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x68fdf8 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x68fdf8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff20, 12) (stack, 0xffffffffffffff20, 12), (const, 0x48... | — | — |
| stmt_238 | StmtNode | assignment | 0x68fdf8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x480, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x68fdf8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x480, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x68fdf8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x480, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x68fdf8 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x480, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x68fdf8 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x480, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x68fdfc | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x68fe00 | 125 |
| expr_251 | ExprNode | None (ram, 0x68ffd8, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | load | 0x68fe04 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x68fe04 | 127 |
| expr_255 | ExprNode | (unique, 0x10000387, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x68fe04 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000387, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | load | 0x68fe14 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000397, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x68fe14 | 130 |
| expr_261 | ExprNode | (unique, 0x10000397, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x68fe18 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x68fe18 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x68fe1c | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_268 | StmtNode | assignment | 0x68fe1c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff20, 12) (stack, 0xffffffffffffff20, 12), (const, 0x49... | — | — |
| stmt_270 | StmtNode | assignment | 0x68fe1c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x497, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x68fe1c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x497, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x68fe1c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x497, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x68fe1c | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x497, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x68fe1c | 139 |
| expr_279 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x497, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x68fe20 | 140 |
| expr_281 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x68fe20 | 141 |
| expr_283 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x68fe20 | 142 |
| expr_285 | ExprNode | None (ram, 0x68ffd8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_286 | StmtNode | load | 0x68fe24 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x68fe24 | 144 |
| expr_289 | ExprNode | (unique, 0x1000039f, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x68fe24 | 145 |
| expr_291 | ExprNode | (unique, 0x100009f1, 8) (unique, 0x1000039f, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x68fe24 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009f1, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | load | 0x68fe28 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x68fe28 | 148 |
| expr_297 | ExprNode | (unique, 0x100003af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x68fe28 | 149 |
| expr_299 | ExprNode | (unique, 0x10000a01, 8) (unique, 0x100003af, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x68fe28 | 150 |
| expr_301 | ExprNode | (unique, 0x10000c79, 8) (unique, 0x10000a01, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x68fe28 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c79, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x68fe2c | 152 |
| expr_305 | ExprNode | (unique, 0x100003bf, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x68fe2c | 153 |
| expr_307 | ExprNode | (unique, 0x10000a11, 8) (unique, 0x100003bf, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x68fe2c | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a11, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x68fe30 | 155 |
| expr_311 | ExprNode | (unique, 0x100003cf, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x68fe30 | 156 |
| expr_313 | ExprNode | (unique, 0x10000a21, 8) (unique, 0x100003cf, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x68fe30 | 157 |
| expr_315 | ExprNode | (unique, 0x10000c91, 8) (unique, 0x10000a21, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x68fe30 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000c91, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x68fe34 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x68fe38 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x68fe3c | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x68fe40 | 162 |
| expr_325 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x68fe40 | 163 |
| expr_327 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000dc6, 8), (unique, 0x10000dce, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x68fe40 | 164 |
| expr_329 | ExprNode | (unique, 0x10000dc6, 8) (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x68fe40 | 165 |
| expr_331 | ExprNode | (unique, 0x10000dce, 8) (unique, 0x10000e61, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x68fe40 | 166 |
| expr_333 | ExprNode | (unique, 0x10000e61, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x68fe44 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x68fe48 | 168 |
| expr_337 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x68fe48 | 169 |
| expr_339 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000db6, 8), (unique, 0x10000dbe, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x68fe48 | 170 |
| expr_341 | ExprNode | (unique, 0x10000db6, 8) (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x68fe48 | 171 |
| expr_343 | ExprNode | (unique, 0x10000dbe, 8) (unique, 0x10000e69, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x68fe48 | 172 |
| expr_345 | ExprNode | (unique, 0x10000e69, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | load | 0x68fe4c | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000ca1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x68fe4c | 174 |
| expr_349 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x68fe4c | 175 |
| expr_351 | ExprNode | (unique, 0x10000a31, 8) (unique, 0x100003ef, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x68fe4c | 176 |
| expr_353 | ExprNode | (unique, 0x10000ca1, 8) (unique, 0x10000a31, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | load | 0x68fe50 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000ca9, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x68fe50 | 178 |
| expr_357 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x68fe50 | 179 |
| expr_359 | ExprNode | (unique, 0x10000a39, 8) (unique, 0x100003f7, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x68fe50 | 180 |
| expr_361 | ExprNode | (unique, 0x10000ca9, 8) (unique, 0x10000a39, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x68fe54 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x68fe58 | 182 |
| expr_365 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | load | 0x68fe5c | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x68fe5c | 184 |
| expr_369 | ExprNode | (unique, 0x10000407, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x68fe5c | 185 |
| expr_371 | ExprNode | (unique, 0x10000a41, 8) (unique, 0x10000407, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x68fe5c | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a41, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | load | 0x68fe60 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x68fe60 | 188 |
| expr_377 | ExprNode | (unique, 0x10000417, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x68fe60 | 189 |
| expr_379 | ExprNode | (unique, 0x10000a51, 8) (unique, 0x10000417, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x68fe60 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a51, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x68fe64 | 191 |
| expr_383 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x68fe68 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x68fe68 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5140, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x68fe68 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5100, 4) | — | — |
| stmt_390 | StmtNode | load | 0x68fe6c | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x68fe6c | 196 |
| expr_393 | ExprNode | (unique, 0x10000427, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x68fe6c | 197 |
| expr_395 | ExprNode | (unique, 0x10000a61, 8) (unique, 0x10000427, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x68fe6c | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a61, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | load | 0x68fe70 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x68fe70 | 200 |
| expr_401 | ExprNode | (unique, 0x10000437, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x68fe70 | 201 |
| expr_403 | ExprNode | (unique, 0x10000a71, 8) (unique, 0x10000437, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x68fe70 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a71, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x68fe78 | 203 |
| expr_407 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x68fe84 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x68fe84 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5100, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x68fe84 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5140, 4) | — | — |
| stmt_414 | StmtNode | call | 0x68fe8c | 207 |
| expr_415 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x10000e71, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x68fe8c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff20, 12) (stack, 0xffffffffffffff20, 12), (const, 0x51... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68fcfc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 1 | 0x68fd20 | (unique, 0x10000e2e, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e2e, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x68fd20 | (unique, 0x10000e36, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e36, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x68fd20 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x68fd20 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x68fd20 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100002b7, 8), (const, 0x10, 8) | inferred |
| 6 | 0x68fd20 | (unique, 0x48400, 8) = cast((unique, 0x10000e2e, 8)) | (unique, 0x48400, 8) | (unique, 0x10000e2e, 8) | inferred |
| 7 | 0x68fd20 | (unique, 0x48700, 8) = cast((unique, 0x10000e36, 8)) | (unique, 0x48700, 8) | (unique, 0x10000e36, 8) | inferred |
| 8 | 0x68fd28 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 9 | 0x68fd28 | if ((unique, 0x31600, 1)) goto (ram, 0x68ffd8, 1) |  | (ram, 0x68ffd8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x68fd2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x68fd2c | (unique, 0x100002cf, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 12 | 0x68fd2c | (unique, 0x10000991, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x10000991, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 13 | 0x68fd2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000991, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000991, 8), (const, 0x5a, 8) | inferred |
| 14 | 0x68fd30 | (unique, 0x24300, 1) = int_and((unique, 0x10000e3e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000e3e, 1), (const, 0x7, 1) | inferred |
| 15 | 0x68fd30 | (unique, 0x10000e3e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e3e, 1) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x68fd34 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 17 | 0x68fd38 | if ((register, 0x108, 1)) goto (ram, 0x68ffd8, 1) |  | (ram, 0x68ffd8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x68fd44 | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4008, 8), (unique, 0x48700, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4008, 8), (unique, 0x48700, 8) | inferred |
| 19 | 0x68fd44 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x40, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x40, 4) | inferred |
| 20 | 0x68fd44 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x40, 4) | inferred |
| 21 | 0x68fd44 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x40, 4) | inferred |
| 22 | 0x68fd44 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x40, 4) | inferred |
| 23 | 0x68fd44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 24 | 0x68fd44 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x40, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x40, 4) | inferred |
| 25 | 0x68fd48 | if ((register, 0x4000, 1)) goto (ram, 0x68ffd8, 1) |  | (ram, 0x68ffd8, 1), (register, 0x4000, 1) | inferred |
| 26 | 0x68fd4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x68fd4c | (unique, 0x100002df, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 28 | 0x68fd4c | (unique, 0x100009a1, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x64, 8)) | (unique, 0x100009a1, 8) | (unique, 0x100002df, 8), (const, 0x64, 8) | inferred |
| 29 | 0x68fd4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009a1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009a1, 8), (const, 0x1, 8) | inferred |
| 30 | 0x68fd50 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000222, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000222, 1), (const, 0x0, 1) | inferred |
| 31 | 0x68fd50 | if ((unique, 0x30c00, 1)) goto (ram, 0x68fdb4, 1) |  | (ram, 0x68fdb4, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x68fd50 | (unique, 0x10000222, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000222, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 33 | 0x68fd54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x68fd54 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x6d8, 8) | inferred |
| 35 | 0x68fd58 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x68fd58 | if ((unique, 0x31600, 1)) goto (ram, 0x68fd84, 1) |  | (ram, 0x68fd84, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x68fd5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x68fd5c | (unique, 0x100002f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x68fd5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f7, 8), (const, 0x5a, 8) | inferred |
| 40 | 0x68fd60 | (unique, 0x24300, 1) = int_and((unique, 0x10000e3f, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000e3f, 1), (const, 0x7, 1) | inferred |
| 41 | 0x68fd60 | (unique, 0x10000e3f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e3f, 1) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x68fd64 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 43 | 0x68fd68 | if ((register, 0x108, 1)) goto (ram, 0x68fd84, 1) |  | (ram, 0x68fd84, 1), (register, 0x108, 1) | inferred |
| 44 | 0x68fd6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x68fd6c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 46 | 0x68fd70 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 47 | 0x68fd74 | if ((register, 0x108, 1)) goto (ram, 0x68fdd0, 1) |  | (ram, 0x68fdd0, 1), (register, 0x108, 1) | inferred |
| 48 | 0x68fd78 | (unique, 0x10000e40, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e40, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x68fd78 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6f8, 8) | inferred |
| 50 | 0x68fd78 | (register, 0x4048, 8) = cast((unique, 0x10000e40, 8)) | (register, 0x4048, 8) | (unique, 0x10000e40, 8) | inferred |
| 51 | 0x68fd7c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 52 | 0x68fd80 | if ((register, 0x108, 1)) goto (ram, 0x68fdd0, 1) |  | (ram, 0x68fdd0, 1), (register, 0x108, 1) | inferred |
| 53 | 0x68fd84 | (unique, 0x10000e48, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e48, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x68fd84 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x6f8, 8) | inferred |
| 55 | 0x68fd84 | (register, 0x4040, 8) = cast((unique, 0x10000e48, 8)) | (register, 0x4040, 8) | (unique, 0x10000e48, 8) | inferred |
| 56 | 0x68fd88 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x68fd88 | if ((unique, 0x31600, 1)) goto (ram, 0x68fdb4, 1) |  | (ram, 0x68fdb4, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x68fd8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x68fd8c | (unique, 0x1000031f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x68fd8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031f, 8), (const, 0x5a, 8) | inferred |
| 61 | 0x68fd90 | (unique, 0x24300, 1) = int_and((unique, 0x10000e50, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000e50, 1), (const, 0x7, 1) | inferred |
| 62 | 0x68fd90 | (unique, 0x10000e50, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e50, 1) | (unique, 0x4a100, 1) | inferred |
| 63 | 0x68fd94 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 64 | 0x68fd98 | if ((register, 0x108, 1)) goto (ram, 0x68fdb4, 1) |  | (ram, 0x68fdb4, 1), (register, 0x108, 1) | inferred |
| 65 | 0x68fd9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x68fd9c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 67 | 0x68fda0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 68 | 0x68fda4 | if ((register, 0x108, 1)) goto (ram, 0x68fdd0, 1) |  | (ram, 0x68fdd0, 1), (register, 0x108, 1) | inferred |
| 69 | 0x68fda8 | (unique, 0x10000e51, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e51, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x68fda8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6f8, 8) | inferred |
| 71 | 0x68fda8 | (register, 0x4048, 8) = cast((unique, 0x10000e51, 8)) | (register, 0x4048, 8) | (unique, 0x10000e51, 8) | inferred |
| 72 | 0x68fdac | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 73 | 0x68fdb0 | if ((register, 0x108, 1)) goto (ram, 0x68fdd0, 1) |  | (ram, 0x68fdd0, 1), (register, 0x108, 1) | inferred |
| 74 | 0x68fdb4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x68fdb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x68fdb8 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x68fdb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033f, 8), (const, 0x150, 8) | inferred |
| 78 | 0x68fdc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x68fdc0 | if ((unique, 0x31600, 1)) goto (ram, 0x68fde4, 1) |  | (ram, 0x68fde4, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x68fdc0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 81 | 0x68fdc0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x3b500, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x3b500, 8) | inferred |
| 82 | 0x68fdc0 | (unique, 0x10000297, 8) = copy((const, 0x0, 8)) | (unique, 0x10000297, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x68fdc8 | (ram, 0x328c00, 8)((register, 0x4008, 8)) |  | (ram, 0x328c00, 8), (register, 0x4008, 8) | inferred |
| 84 | 0x68fdc8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xb1, 4) | inferred |
| 85 | 0x68fdc8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xb1, 4) | inferred |
| 86 | 0x68fdc8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4) | inferred |
| 87 | 0x68fdc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 88 | 0x68fdc8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xb1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xb1, 4) | inferred |
| 89 | 0x68fdcc | branch((ram, 0x68ffd8, 1)) |  | (ram, 0x68ffd8, 1) | inferred |
| 90 | 0x68fdd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e59, 8) | exact |
| 91 | 0x68fdd0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 92 | 0x68fdd0 | (unique, 0x1000034f, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x1000034f, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 93 | 0x68fdd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034f, 8), (const, 0xd4, 8) | inferred |
| 94 | 0x68fdd0 | (unique, 0x10000e59, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000e59, 8) | (unique, 0xc000, 8) | inferred |
| 95 | 0x68fdd4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 96 | 0x68fdd8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 97 | 0x68fdd8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x68fdd8 | (unique, 0x3b500, 8) = phi((register, 0x4040, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 99 | 0x68fddc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x68fddc | (unique, 0x1000035f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x68fddc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035f, 8), (const, 0x150, 8) | inferred |
| 102 | 0x68fde0 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x68fde0 | if ((unique, 0x31600, 1)) goto (ram, 0x68fdc0, 1) |  | (ram, 0x68fdc0, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x68fde4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x68fde4 | if ((unique, 0x31600, 1)) goto (ram, 0x68ffd8, 1) |  | (ram, 0x68ffd8, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x68fde4 | (register, 0x4040, 8) = phi((unique, 0x10000297, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000297, 8), (register, 0x4040, 8) | inferred |
| 107 | 0x68fde4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x3b500, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x3b500, 8) | inferred |
| 108 | 0x68fde8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x68fde8 | if ((unique, 0x31400, 1)) goto (ram, 0x68ffd8, 1) |  | (ram, 0x68ffd8, 1), (unique, 0x31400, 1) | inferred |
| 110 | 0x68fdec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x68fdec | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x68fdec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036f, 8), (const, 0x10, 8) | inferred |
| 113 | 0x68fdf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000037f, 8) | exact |
| 114 | 0x68fdf0 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x68fdf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x68fdf4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 117 | 0x68fdf8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 118 | 0x68fdf8 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x480, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x480, 4) | inferred |
| 119 | 0x68fdf8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x480, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x480, 4) | inferred |
| 120 | 0x68fdf8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x480, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x480, 4) | inferred |
| 121 | 0x68fdf8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x480, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x480, 4) | inferred |
| 122 | 0x68fdf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x480, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x480, 4) | inferred |
| 123 | 0x68fdf8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x480, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x480, 4) | inferred |
| 124 | 0x68fdfc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 125 | 0x68fe00 | if ((register, 0x108, 1)) goto (ram, 0x68ffd8, 1) |  | (ram, 0x68ffd8, 1), (register, 0x108, 1) | inferred |
| 126 | 0x68fe04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x68fe04 | (unique, 0x10000387, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x68fe04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000387, 8), (const, 0x10, 8) | inferred |
| 129 | 0x68fe14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000397, 8) | exact |
| 130 | 0x68fe14 | (unique, 0x10000397, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x68fe18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x68fe18 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 133 | 0x68fe1c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 134 | 0x68fe1c | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x497, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x497, 4) | inferred |
| 135 | 0x68fe1c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x497, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x497, 4) | inferred |
| 136 | 0x68fe1c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x497, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x497, 4) | inferred |
| 137 | 0x68fe1c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x497, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x497, 4) | inferred |
| 138 | 0x68fe1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x497, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x497, 4) | inferred |
| 139 | 0x68fe1c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x497, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x497, 4) | inferred |
| 140 | 0x68fe20 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 141 | 0x68fe20 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 142 | 0x68fe20 | if ((unique, 0x30c00, 1)) goto (ram, 0x68ffd8, 1) |  | (ram, 0x68ffd8, 1), (unique, 0x30c00, 1) | inferred |
| 143 | 0x68fe24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x68fe24 | (unique, 0x1000039f, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 145 | 0x68fe24 | (unique, 0x100009f1, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 8)) | (unique, 0x100009f1, 8) | (unique, 0x1000039f, 8), (const, 0x0, 8) | inferred |
| 146 | 0x68fe24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009f1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009f1, 8), (const, 0x18, 8) | inferred |
| 147 | 0x68fe28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x68fe28 | (unique, 0x100003af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 149 | 0x68fe28 | (unique, 0x10000a01, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x10000a01, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 150 | 0x68fe28 | (unique, 0x10000c79, 8) = ptrsub((unique, 0x10000a01, 8), (const, 0x0, 8)) | (unique, 0x10000c79, 8) | (unique, 0x10000a01, 8), (const, 0x0, 8) | inferred |
| 151 | 0x68fe28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c79, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c79, 8), (const, 0x18, 8) | inferred |
| 152 | 0x68fe2c | (unique, 0x100003bf, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 153 | 0x68fe2c | (unique, 0x10000a11, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x0, 8)) | (unique, 0x10000a11, 8) | (unique, 0x100003bf, 8), (const, 0x0, 8) | inferred |
| 154 | 0x68fe2c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a11, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a11, 8), (const, 0x8, 8) | inferred |
| 155 | 0x68fe30 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 156 | 0x68fe30 | (unique, 0x10000a21, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x10000a21, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 157 | 0x68fe30 | (unique, 0x10000c91, 8) = ptrsub((unique, 0x10000a21, 8), (const, 0x0, 8)) | (unique, 0x10000c91, 8) | (unique, 0x10000a21, 8), (const, 0x0, 8) | inferred |
| 158 | 0x68fe30 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000c91, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c91, 8), (const, 0x8, 8) | inferred |
| 159 | 0x68fe34 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 160 | 0x68fe38 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 161 | 0x68fe3c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 162 | 0x68fe40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 163 | 0x68fe40 | (unique, 0x3b500, 8) = phi((unique, 0x10000dc6, 8), (unique, 0x10000dce, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000dc6, 8), (unique, 0x10000dce, 8) | inferred |
| 164 | 0x68fe40 | (unique, 0x10000dc6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000dc6, 8) | (unique, 0x23700, 8) | inferred |
| 165 | 0x68fe40 | (unique, 0x10000dce, 8) = copy((unique, 0x10000e61, 8)) | (unique, 0x10000dce, 8) | (unique, 0x10000e61, 8) | inferred |
| 166 | 0x68fe40 | (unique, 0x10000e61, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e61, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x68fe44 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 168 | 0x68fe48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 169 | 0x68fe48 | (unique, 0x3b500, 8) = phi((unique, 0x10000db6, 8), (unique, 0x10000dbe, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000db6, 8), (unique, 0x10000dbe, 8) | inferred |
| 170 | 0x68fe48 | (unique, 0x10000db6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000db6, 8) | (unique, 0x23700, 8) | inferred |
| 171 | 0x68fe48 | (unique, 0x10000dbe, 8) = copy((unique, 0x10000e69, 8)) | (unique, 0x10000dbe, 8) | (unique, 0x10000e69, 8) | inferred |
| 172 | 0x68fe48 | (unique, 0x10000e69, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e69, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x68fe4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000ca1, 8) | exact |
| 174 | 0x68fe4c | (unique, 0x100003ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 175 | 0x68fe4c | (unique, 0x10000a31, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x0, 8)) | (unique, 0x10000a31, 8) | (unique, 0x100003ef, 8), (const, 0x0, 8) | inferred |
| 176 | 0x68fe4c | (unique, 0x10000ca1, 8) = ptrsub((unique, 0x10000a31, 8), (const, 0x0, 8)) | (unique, 0x10000ca1, 8) | (unique, 0x10000a31, 8), (const, 0x0, 8) | inferred |
| 177 | 0x68fe50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000ca9, 8) | exact |
| 178 | 0x68fe50 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 179 | 0x68fe50 | (unique, 0x10000a39, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x10000a39, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 180 | 0x68fe50 | (unique, 0x10000ca9, 8) = ptrsub((unique, 0x10000a39, 8), (const, 0x0, 8)) | (unique, 0x10000ca9, 8) | (unique, 0x10000a39, 8), (const, 0x0, 8) | inferred |
| 181 | 0x68fe54 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 182 | 0x68fe58 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 183 | 0x68fe5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x68fe5c | (unique, 0x10000407, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 185 | 0x68fe5c | (unique, 0x10000a41, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x10000a41, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 186 | 0x68fe5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a41, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a41, 8), (const, 0x4, 8) | inferred |
| 187 | 0x68fe60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x68fe60 | (unique, 0x10000417, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 189 | 0x68fe60 | (unique, 0x10000a51, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x10000a51, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 190 | 0x68fe60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a51, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a51, 8), (const, 0x4, 8) | inferred |
| 191 | 0x68fe64 | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 192 | 0x68fe68 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 193 | 0x68fe68 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5140, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5140, 4) | inferred |
| 194 | 0x68fe68 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5100, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5100, 4) | inferred |
| 195 | 0x68fe6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x68fe6c | (unique, 0x10000427, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 197 | 0x68fe6c | (unique, 0x10000a61, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x0, 8)) | (unique, 0x10000a61, 8) | (unique, 0x10000427, 8), (const, 0x0, 8) | inferred |
| 198 | 0x68fe6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a61, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a61, 8), (const, 0x8, 8) | inferred |
| 199 | 0x68fe70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x68fe70 | (unique, 0x10000437, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 201 | 0x68fe70 | (unique, 0x10000a71, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x10000a71, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 202 | 0x68fe70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a71, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a71, 8), (const, 0x8, 8) | inferred |
| 203 | 0x68fe78 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 204 | 0x68fe84 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 205 | 0x68fe84 | (stack, 0xffffffffffffff90, 4) = copy((register, 0x5100, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5100, 4) | inferred |
| 206 | 0x68fe84 | (stack, 0xffffffffffffff94, 4) = copy((register, 0x5140, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5140, 4) | inferred |
| 207 | 0x68fe8c | (ram, 0x32b8a0, 8)((unique, 0x10000e71, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000e71, 8) | inferred |
| 208 | 0x68fe8c | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x51f, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x51f, 4) | inferred |
| 209 | 0x68fe8c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x51f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x51f, 4) | inferred |
| 210 | 0x68fe8c | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000e12, 4), (const, 0x51f, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000e12, 4), (const, 0x51f, 4) | inferred |
| 211 | 0x68fe8c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x51f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x51f, 4) | inferred |
| 212 | 0x68fe8c | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000e16, 4), (const, 0x51f, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000e16, 4), (const, 0x51f, 4) | inferred |
| 213 | 0x68fe8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51f, 4) | inferred |
| 214 | 0x68fe8c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x51f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x51f, 4) | inferred |
| 215 | 0x68fe8c | (unique, 0x10000e12, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000e12, 4) | (register, 0x5120, 4) | inferred |
| 216 | 0x68fe8c | (unique, 0x10000e16, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000e16, 4) | (register, 0x5120, 4) | inferred |
| 217 | 0x68fe8c | (unique, 0x10000e71, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000e71, 8) | (register, 0x4000, 8) | inferred |
| 218 | 0x68fe90 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 219 | 0x68fe98 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 220 | 0x68fe9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 221 | 0x68fea0 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff98, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3e800000, 4) | inferred |
| 222 | 0x68fea0 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x190f00, 4) | inferred |
| 223 | 0x68fea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x68fea8 | (unique, 0x1000044f, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 225 | 0x68fea8 | (unique, 0x10000a81, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 8)) | (unique, 0x10000a81, 8) | (unique, 0x1000044f, 8), (const, 0x0, 8) | inferred |
| 226 | 0x68fea8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a81, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a81, 8), (const, 0x18, 8) | inferred |
| 227 | 0x68feac | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff90, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3e800000, 4) | inferred |
| 228 | 0x68feac | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 229 | 0x68feb0 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff94, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3e800000, 4) | inferred |
| 230 | 0x68feb0 | (register, 0x5020, 4) = float_sub((register, 0x5140, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x190f00, 4) | inferred |
| 231 | 0x68feb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 232 | 0x68feb8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 233 | 0x68febc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 234 | 0x68febc | (unique, 0x3b500, 8) = phi((unique, 0x10000da6, 8), (unique, 0x10000dae, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000da6, 8), (unique, 0x10000dae, 8) | inferred |
| 235 | 0x68febc | (unique, 0x10000da6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000da6, 8) | (unique, 0x23700, 8) | inferred |
| 236 | 0x68febc | (unique, 0x10000dae, 8) = copy((unique, 0x10000e79, 8)) | (unique, 0x10000dae, 8) | (unique, 0x10000e79, 8) | inferred |
| 237 | 0x68febc | (unique, 0x10000e79, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e79, 8) | (unique, 0x23700, 8) | inferred |
| 238 | 0x68fec0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000cd9, 8) | exact |
| 239 | 0x68fec0 | (unique, 0x10000467, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 240 | 0x68fec0 | (unique, 0x10000a91, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x0, 8)) | (unique, 0x10000a91, 8) | (unique, 0x10000467, 8), (const, 0x0, 8) | inferred |
| 241 | 0x68fec0 | (unique, 0x10000cd9, 8) = ptrsub((unique, 0x10000a91, 8), (const, 0x0, 8)) | (unique, 0x10000cd9, 8) | (unique, 0x10000a91, 8), (const, 0x0, 8) | inferred |
| 242 | 0x68fec4 | (register, 0x5120, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 243 | 0x68fec8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x68fec8 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 245 | 0x68fec8 | (unique, 0x10000a99, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x10000a99, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 246 | 0x68fec8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a99, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a99, 8), (const, 0x4, 8) | inferred |
| 247 | 0x68fecc | (register, 0x5140, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 248 | 0x68fed0 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 249 | 0x68fed0 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5140, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5140, 4) | inferred |
| 250 | 0x68fed0 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5120, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5120, 4) | inferred |
| 251 | 0x68fed4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x68fed4 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 253 | 0x68fed4 | (unique, 0x10000aa9, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 8)) | (unique, 0x10000aa9, 8) | (unique, 0x1000047f, 8), (const, 0x0, 8) | inferred |
| 254 | 0x68fed4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000aa9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aa9, 8), (const, 0x8, 8) | inferred |
| 255 | 0x68fedc | (register, 0x5100, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x68fee8 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 257 | 0x68fee8 | (stack, 0xffffffffffffff80, 4) = copy((register, 0x5120, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5120, 4) | inferred |
| 258 | 0x68fee8 | (stack, 0xffffffffffffff84, 4) = copy((register, 0x5140, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5140, 4) | inferred |
| 259 | 0x68fef0 | (register, 0x4000, 1) = (ram, 0x32e3c0, 8)((unique, 0x10000e81, 8)) | (register, 0x4000, 1) | (ram, 0x32e3c0, 8), (unique, 0x10000e81, 8) | inferred |
| 260 | 0x68fef0 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x58e, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x58e, 4) | inferred |
| 261 | 0x68fef0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x58e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x58e, 4) | inferred |
| 262 | 0x68fef0 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000e0e, 4), (const, 0x58e, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000e0e, 4), (const, 0x58e, 4) | inferred |
| 263 | 0x68fef0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x58e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x58e, 4) | inferred |
| 264 | 0x68fef0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x58e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x58e, 4) | inferred |
| 265 | 0x68fef0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x58e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x58e, 4) | inferred |
| 266 | 0x68fef0 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000e1a, 4), (const, 0x58e, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000e1a, 4), (const, 0x58e, 4) | inferred |
| 267 | 0x68fef0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58e, 4) | inferred |
| 268 | 0x68fef0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x58e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x58e, 4) | inferred |
| 269 | 0x68fef0 | (unique, 0x10000e0e, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000e0e, 4) | (register, 0x5100, 4) | inferred |
| 270 | 0x68fef0 | (unique, 0x10000e1a, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000e1a, 4) | (register, 0x5100, 4) | inferred |
| 271 | 0x68fef0 | (unique, 0x10000e81, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e81, 8) | (unique, 0x23700, 8) | inferred |
| 272 | 0x68fef4 | if ((register, 0x4000, 1)) goto (ram, 0x68ff10, 1) |  | (ram, 0x68ff10, 1), (register, 0x4000, 1) | inferred |
| 273 | 0x68fef4 | (unique, 0x10000df6, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000df6, 4) | (register, 0x5120, 4) | inferred |
| 274 | 0x68fef4 | (unique, 0x10000dfa, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000dfa, 4) | (register, 0x5140, 4) | inferred |
| 275 | 0x68fef4 | (unique, 0x10000dfe, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000dfe, 4) | (register, 0x5100, 4) | inferred |
| 276 | 0x68ff08 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 277 | 0x68ff08 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 278 | 0x68ff0c | (unique, 0x10000e02, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x10000e02, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 279 | 0x68ff10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x68ff10 | (register, 0x5120, 4) = phi((unique, 0x10000df6, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5120, 4) | (unique, 0x10000df6, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 281 | 0x68ff10 | (register, 0x5140, 4) = phi((unique, 0x10000dfa, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5140, 4) | (unique, 0x10000dfa, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 282 | 0x68ff10 | (register, 0x5100, 4) = phi((unique, 0x10000dfe, 4), (unique, 0x10000e02, 4)) | (register, 0x5100, 4) | (unique, 0x10000dfe, 4), (unique, 0x10000e02, 4) | inferred |
| 283 | 0x68ff10 | (unique, 0x1000048f, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 284 | 0x68ff10 | (unique, 0x10000ab9, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x0, 8)) | (unique, 0x10000ab9, 8) | (unique, 0x1000048f, 8), (const, 0x0, 8) | inferred |
| 285 | 0x68ff10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ab9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ab9, 8), (const, 0x18, 8) | inferred |
| 286 | 0x68ff14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 287 | 0x68ff18 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 288 | 0x68ff1c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 289 | 0x68ff20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 290 | 0x68ff20 | (unique, 0x3b500, 8) = phi((unique, 0x10000d96, 8), (unique, 0x10000d9e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d96, 8), (unique, 0x10000d9e, 8) | inferred |
| 291 | 0x68ff20 | (unique, 0x10000d96, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d96, 8) | (unique, 0x23700, 8) | inferred |
| 292 | 0x68ff20 | (unique, 0x10000d9e, 8) = copy((unique, 0x10000e89, 8)) | (unique, 0x10000d9e, 8) | (unique, 0x10000e89, 8) | inferred |
| 293 | 0x68ff20 | (unique, 0x10000e89, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e89, 8) | (unique, 0x23700, 8) | inferred |
| 294 | 0x68ff24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000cf9, 8) | exact |
| 295 | 0x68ff24 | (unique, 0x100004af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 296 | 0x68ff24 | (unique, 0x10000ac9, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 8)) | (unique, 0x10000ac9, 8) | (unique, 0x100004af, 8), (const, 0x0, 8) | inferred |
| 297 | 0x68ff24 | (unique, 0x10000cf9, 8) = ptrsub((unique, 0x10000ac9, 8), (const, 0x0, 8)) | (unique, 0x10000cf9, 8) | (unique, 0x10000ac9, 8), (const, 0x0, 8) | inferred |
| 298 | 0x68ff28 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 299 | 0x68ff30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 300 | 0x68ff30 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 301 | 0x68ff30 | (unique, 0x10000ad1, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x0, 8)) | (unique, 0x10000ad1, 8) | (unique, 0x100004b7, 8), (const, 0x0, 8) | inferred |
| 302 | 0x68ff30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ad1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ad1, 8), (const, 0x4, 8) | inferred |
| 303 | 0x68ff34 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 304 | 0x68ff38 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 305 | 0x68ff38 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4) | inferred |
| 306 | 0x68ff38 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4) | inferred |
| 307 | 0x68ff3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x68ff3c | (unique, 0x100004c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 309 | 0x68ff3c | (unique, 0x10000ae1, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x0, 8)) | (unique, 0x10000ae1, 8) | (unique, 0x100004c7, 8), (const, 0x0, 8) | inferred |
| 310 | 0x68ff3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ae1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ae1, 8), (const, 0x8, 8) | inferred |
| 311 | 0x68ff40 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 312 | 0x68ff44 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 313 | 0x68ff48 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 314 | 0x68ff50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x68ff50 | (unique, 0x100004d7, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 316 | 0x68ff50 | (unique, 0x10000af1, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x0, 8)) | (unique, 0x10000af1, 8) | (unique, 0x100004d7, 8), (const, 0x0, 8) | inferred |
| 317 | 0x68ff50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000af1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000af1, 8), (const, 0x18, 8) | inferred |
| 318 | 0x68ff54 | (ram, 0x328dc0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 319 | 0x68ff54 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x5ff, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x5ff, 4) | inferred |
| 320 | 0x68ff54 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x5ff, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x5ff, 4) | inferred |
| 321 | 0x68ff54 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5ff, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5ff, 4) | inferred |
| 322 | 0x68ff54 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5ff, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5ff, 4) | inferred |
| 323 | 0x68ff54 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5ff, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5ff, 4) | inferred |
| 324 | 0x68ff54 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5ff, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5ff, 4) | inferred |
| 325 | 0x68ff54 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5ff, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5ff, 4) | inferred |
| 326 | 0x68ff54 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5ff, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5ff, 4) | inferred |
| 327 | 0x68ff54 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x5ff, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x5ff, 4) | inferred |
| 328 | 0x68ff54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5ff, 4) | inferred |
| 329 | 0x68ff54 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5ff, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5ff, 4) | inferred |
| 330 | 0x68ff5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 331 | 0x68ff60 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 332 | 0x68ff64 | (ram, 0x32c440, 8)((unique, 0x10000e91, 8), (unique, 0x23700, 8), (unique, 0x10000e99, 8)) |  | (ram, 0x32c440, 8), (unique, 0x10000e91, 8), (unique, 0x23700, 8), ... | inferred |
| 333 | 0x68ff64 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x60a, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x60a, 4) | inferred |
| 334 | 0x68ff64 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x60a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x60a, 4) | inferred |
| 335 | 0x68ff64 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x60a, 4) | inferred |
| 336 | 0x68ff64 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x60a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x60a, 4) | inferred |
| 337 | 0x68ff64 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x60a, 4) | inferred |
| 338 | 0x68ff64 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x60a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x60a, 4) | inferred |
| 339 | 0x68ff64 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x60a, 4) | inferred |
| 340 | 0x68ff64 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x60a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x60a, 4) | inferred |
| 341 | 0x68ff64 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x60a, 4) | inferred |
| 342 | 0x68ff64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60a, 4) | inferred |
| 343 | 0x68ff64 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x60a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x60a, 4) | inferred |
| 344 | 0x68ff64 | (unique, 0x10000e91, 8) = cast((register, 0x8, 8)) | (unique, 0x10000e91, 8) | (register, 0x8, 8) | inferred |
| 345 | 0x68ff64 | (unique, 0x10000e99, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000e99, 8) | (register, 0x4010, 8) | inferred |
| 346 | 0x68ff68 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 347 | 0x68ff68 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 348 | 0x68ff74 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff94, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (stack, 0xffffffffffffff90, 4), (stack, 0xfffff... | inferred |
| 349 | 0x68ff74 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x624, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x624, 4) | inferred |
| 350 | 0x68ff74 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x624, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x624, 4) | inferred |
| 351 | 0x68ff74 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x624, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x624, 4) | inferred |
| 352 | 0x68ff74 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x624, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x624, 4) | inferred |
| 353 | 0x68ff74 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x624, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x624, 4) | inferred |
| 354 | 0x68ff74 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x624, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x624, 4) | inferred |
| 355 | 0x68ff74 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x624, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x624, 4) | inferred |
| 356 | 0x68ff74 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x624, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x624, 4) | inferred |
| 357 | 0x68ff74 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x624, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x624, 4) | inferred |
| 358 | 0x68ff74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x624, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x624, 4) | inferred |
| 359 | 0x68ff74 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x624, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x624, 4) | inferred |
| 360 | 0x68ff78 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 361 | 0x68ff78 | (stack, 0xffffffffffffff20, 12) = indirect((stack, 0xffffffffffffff20, 12), (const, 0x626, 4)) | (stack, 0xffffffffffffff20, 12) | (stack, 0xffffffffffffff20, 12), (const, 0x626, 4) | inferred |
| 362 | 0x68ff78 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x626, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x626, 4) | inferred |
| 363 | 0x68ff78 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x626, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x626, 4) | inferred |
| 364 | 0x68ff78 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x626, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x626, 4) | inferred |
| 365 | 0x68ff78 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x626, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x626, 4) | inferred |
| 366 | 0x68ff78 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x626, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x626, 4) | inferred |
| 367 | 0x68ff78 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x626, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x626, 4) | inferred |
| 368 | 0x68ff78 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x626, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x626, 4) | inferred |
| 369 | 0x68ff78 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x626, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x626, 4) | inferred |
| 370 | 0x68ff78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x626, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x626, 4) | inferred |
| 371 | 0x68ff78 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x626, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x626, 4) | inferred |
| 372 | 0x68ff7c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 373 | 0x68ff7c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 374 | 0x68ff7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 375 | 0x68ff88 | (register, 0x4010, 4) = trunc((register, 0x5000, 4)) | (register, 0x4010, 4) | (register, 0x5000, 4) | inferred |
| 376 | 0x68ff90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d19, 8) | exact |
| 377 | 0x68ff90 | (unique, 0x1000050f, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000050f, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 378 | 0x68ff90 | (unique, 0xc000, 8) = ptradd((unique, 0x1000050f, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050f, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 379 | 0x68ff90 | (unique, 0x10000d19, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000d19, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x68ffa8 | (ram, 0x32d870, 8)((register, 0x4008, 8), (unique, 0x10000ea1, 8), (unique, 0x10000ea9, 12), (register, 0x4010, 2), (const, 0x3e4ccccd, 4), (unique, 0x48f00, 4)) |  | (ram, 0x32d870, 8), (register, 0x4008, 8), (unique, 0x10000ea1, 8),... | inferred |
| 381 | 0x68ffa8 | (register, 0x4010, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 382 | 0x68ffa8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x656, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x656, 4) | inferred |
| 383 | 0x68ffa8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x656, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x656, 4) | inferred |
| 384 | 0x68ffa8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x656, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x656, 4) | inferred |
| 385 | 0x68ffa8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x656, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x656, 4) | inferred |
| 386 | 0x68ffa8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x656, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x656, 4) | inferred |
| 387 | 0x68ffa8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x656, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x656, 4) | inferred |
| 388 | 0x68ffa8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x656, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x656, 4) | inferred |
| 389 | 0x68ffa8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x656, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x656, 4) | inferred |
| 390 | 0x68ffa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x656, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x656, 4) | inferred |
| 391 | 0x68ffa8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x656, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x656, 4) | inferred |
| 392 | 0x68ffa8 | (unique, 0x10000ea1, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000ea1, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 393 | 0x68ffa8 | (unique, 0x10000ea9, 12) = cast((stack, 0xffffffffffffff20, 12)) | (unique, 0x10000ea9, 12) | (stack, 0xffffffffffffff20, 12) | inferred |
| 394 | 0x68ffb0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 395 | 0x68ffb0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x659, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x659, 4) | inferred |
| 396 | 0x68ffb0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x659, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x659, 4) | inferred |
| 397 | 0x68ffb0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x659, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x659, 4) | inferred |
| 398 | 0x68ffb0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x659, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x659, 4) | inferred |
| 399 | 0x68ffb0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x659, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x659, 4) | inferred |
| 400 | 0x68ffb0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x659, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x659, 4) | inferred |
| 401 | 0x68ffb0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x659, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x659, 4) | inferred |
| 402 | 0x68ffb0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x659, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x659, 4) | inferred |
| 403 | 0x68ffb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x659, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x659, 4) | inferred |
| 404 | 0x68ffb0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x659, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x659, 4) | inferred |
| 405 | 0x68ffc8 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (cons... | inferred |
| 406 | 0x68ffc8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x666, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x666, 4) | inferred |
| 407 | 0x68ffc8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x666, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x666, 4) | inferred |
| 408 | 0x68ffc8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x666, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x666, 4) | inferred |
| 409 | 0x68ffc8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x666, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x666, 4) | inferred |
| 410 | 0x68ffc8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x666, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x666, 4) | inferred |
| 411 | 0x68ffc8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x666, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x666, 4) | inferred |
| 412 | 0x68ffc8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x666, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x666, 4) | inferred |
| 413 | 0x68ffc8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x666, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x666, 4) | inferred |
| 414 | 0x68ffc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x666, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x666, 4) | inferred |
| 415 | 0x68ffc8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x666, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x666, 4) | inferred |
| 416 | 0x68ffcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 417 | 0x68ffd0 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 418 | 0x68ffd0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x66f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x66f, 4) | inferred |
| 419 | 0x68ffd0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x66f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x66f, 4) | inferred |
| 420 | 0x68ffd0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x66f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x66f, 4) | inferred |
| 421 | 0x68ffd0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x66f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x66f, 4) | inferred |
| 422 | 0x68ffd0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x66f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x66f, 4) | inferred |
| 423 | 0x68ffd0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x66f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x66f, 4) | inferred |
| 424 | 0x68ffd0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x66f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x66f, 4) | inferred |
| 425 | 0x68ffd0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x66f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x66f, 4) | inferred |
| 426 | 0x68ffd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66f, 4) | inferred |
| 427 | 0x68ffd0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x66f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x66f, 4) | inferred |
| 428 | 0x68ffd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x68ffd8 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 430 | 0x68ffd8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 431 | 0x68ffd8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 432 | 0x68ffd8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 433 | 0x68ffd8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 434 | 0x68ffd8 | (unique, 0x10000527, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 435 | 0x68ffd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000527, 8), (const, 0x10, 8) | inferred |
| 436 | 0x68ffdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000537, 8) | exact |
| 437 | 0x68ffdc | (unique, 0x10000537, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000537, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x68ffe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x68ffe0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 440 | 0x68ffe4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 441 | 0x68ffe4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xbb, 4) | inferred |
| 442 | 0x68ffe4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xbb, 4) | inferred |
| 443 | 0x68ffe4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xbb, 4) | inferred |
| 444 | 0x68ffe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 445 | 0x68ffe4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xbb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xbb, 4) | inferred |
| 446 | 0x68ffe8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38a, 4) | inferred |
| 447 | 0x68ffec | if ((register, 0x108, 1)) goto (ram, 0x690008, 1) |  | (ram, 0x690008, 1), (register, 0x108, 1) | inferred |
| 448 | 0x68fff0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 449 | 0x68fff0 | (unique, 0x1000053f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 450 | 0x68fff0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053f, 8), (const, 0x10, 8) | inferred |
| 451 | 0x68fff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000054f, 8) | exact |
| 452 | 0x68fff4 | (unique, 0x1000054f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000054f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 453 | 0x68fff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 454 | 0x68fff8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 455 | 0x68fffc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 456 | 0x68fffc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xcf, 4) | inferred |
| 457 | 0x68fffc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xcf, 4) | inferred |
| 458 | 0x68fffc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xcf, 4) | inferred |
| 459 | 0x68fffc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 460 | 0x68fffc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xcf, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xcf, 4) | inferred |
| 461 | 0x690000 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 462 | 0x690004 | if ((register, 0x108, 1)) goto (ram, 0x690384, 1) |  | (ram, 0x690384, 1), (register, 0x108, 1) | inferred |
| 463 | 0x690008 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 464 | 0x690008 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 465 | 0x690008 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 466 | 0x690008 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 467 | 0x690008 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 468 | 0x690008 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 469 | 0x690008 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 470 | 0x690008 | (unique, 0x10000d86, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000d86, 4) | (ram, 0xcdc558, 4) | inferred |
| 471 | 0x69000c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 472 | 0x69000c | if ((unique, 0x31600, 1)) goto (ram, 0x69003c, 1) |  | (ram, 0x69003c, 1), (unique, 0x31600, 1) | inferred |
| 473 | 0x690010 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 474 | 0x690010 | (unique, 0x1000055f, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000055f, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 475 | 0x690010 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000055f, 8), (const, 0x8, 8) | inferred |
| 476 | 0x690014 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 477 | 0x690014 | if ((unique, 0x31500, 1)) goto (ram, 0x69008c, 1) |  | (ram, 0x69008c, 1), (unique, 0x31500, 1) | inferred |
| 478 | 0x690018 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 479 | 0x690018 | (unique, 0x1000056f, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000056f, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 480 | 0x690018 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000056f, 8), (const, 0x9, 8) | inferred |
| 481 | 0x69001c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 482 | 0x69001c | if ((unique, 0x31500, 1)) goto (ram, 0x69006c, 1) |  | (ram, 0x69006c, 1), (unique, 0x31500, 1) | inferred |
| 483 | 0x69002c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 484 | 0x69002c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 485 | 0x69002c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf3, 4) | inferred |
| 486 | 0x69002c | (unique, 0x1000057f, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000057f, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 487 | 0x69002c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000057f, 8), (const, 0x9, 8) | inferred |
| 488 | 0x690034 | *((unique, 0x10000597, 8)) = (unique, 0x10000d86, 4) |  | (const, 0x1b1, 4), (unique, 0x10000597, 8), (unique, 0x10000d86, 4) | exact |
| 489 | 0x690034 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6, 4) | inferred |
| 490 | 0x690034 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf6, 4) | inferred |
| 491 | 0x690034 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 492 | 0x690034 | (unique, 0x10000597, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x690038 | branch((ram, 0x69007c, 1)) |  | (ram, 0x69007c, 1) | inferred |
| 494 | 0x690038 | (unique, 0x10000e06, 4) = copy((unique, 0x10000d86, 4)) | (unique, 0x10000e06, 4) | (unique, 0x10000d86, 4) | inferred |
| 495 | 0x69003c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x69003c | (unique, 0x1000059f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 497 | 0x69003c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000059f, 8), (const, 0x10, 8) | inferred |
| 498 | 0x69004c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005af, 8) | exact |
| 499 | 0x69004c | (unique, 0x100005af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x68fcfc\n0x68fd28"]
    BB1["Block 1\n0x68fd2c\n0x68fd38"]
    BB2["Block 2\n0x68fd3c\n0x68fd48"]
    BB3["Block 3\n0x68fd4c\n0x68fd50"]
    BB4["Block 4\n0x68fd54\n0x68fd58"]
    BB5["Block 5\n0x68fd5c\n0x68fd68"]
    BB6["Block 6\n0x68fd6c\n0x68fd74"]
    BB7["Block 7\n0x68fd78\n0x68fd80"]
    BB8["Block 8\n0x68fd84\n0x68fd88"]
    BB9["Block 9\n0x68fd8c\n0x68fd98"]
    BB10["Block 10\n0x68fd9c\n0x68fda4"]
    BB11["Block 11\n0x68fda8\n0x68fdb0"]
    BB12["Block 12\n0x68fdb4\n0x68fdbc"]
    BB13["Block 13\n0x68fdd0\n0x68fdd8"]
    BB14["Block 14\n0x68fdd8\n0x68fdd8"]
    BB15["Block 15\n0x68fdd8\n0x68fde0"]
    BB16["Block 16\n0x68fdc0\n0x68fdc0"]
    BB17["Block 17\n0x68fdc4\n0x68fdcc"]
    BB18["Block 18\n0x68fde4\n0x68fde4"]
    BB19["Block 19\n0x68fde8\n0x68fde8"]
    BB20["Block 20\n0x68fdec\n0x68fe00"]
    BB21["Block 21\n0x68fe04\n0x68fe20"]
    BB22["Block 22\n0x68fe24\n0x68fe40"]
    BB23["Block 23\n0x68fe40\n0x68fe40"]
    BB24["Block 24\n0x68fe40\n0x68fe48"]
    BB25["Block 25\n0x68fe48\n0x68fe48"]
    BB26["Block 26\n0x68fe48\n0x68febc"]
    BB27["Block 27\n0x68febc\n0x68febc"]
    BB28["Block 28\n0x68febc\n0x68fef4"]
    BB29["Block 29\n0x68fef8\n0x68ff0c"]
    BB30["Block 30\n0x68ff10\n0x68ff20"]
    BB31["Block 31\n0x68ff20\n0x68ff20"]
    BB32["Block 32\n0x68ff20\n0x690444"]
    BB33["Block 33\n0x68ffd8\n0x68ffec"]
    BB34["Block 34\n0x68fff0\n0x690004"]
    BB35["Block 35\n0x690008\n0x69000c"]
    BB36["Block 36\n0x690010\n0x690014"]
    BB37["Block 37\n0x690018\n0x69001c"]
    BB38["Block 38\n0x69006c\n0x690078"]
    BB39["Block 39\n0x690020\n0x690038"]
    BB40["Block 40\n0x69007c\n0x690088"]
    BB41["Block 41\n0x6900b8\n0x6900d4"]
    BB42["Block 42\n0x6900d8\n0x6900dc"]
    BB43["Block 43\n0x6900e0\n0x6900e8"]
    BB44["Block 44\n0x6902e8\n0x690300"]
    BB45["Block 45\n0x69008c\n0x690090"]
    BB46["Block 46\n0x690094\n0x690098"]
    BB47["Block 47\n0x6900f0\n0x6900fc"]
    BB48["Block 48\n0x69009c\n0x6900b4"]
    BB49["Block 49\n0x690100\n0x69010c"]
    BB50["Block 50\n0x690110\n0x690160"]
    BB51["Block 51\n0x690160\n0x690160"]
    BB52["Block 52\n0x690160\n0x690190"]
    BB53["Block 53\n0x690244\n0x69024c"]
    BB54["Block 54\n0x690250\n0x690258"]
    BB55["Block 55\n0x69025c\n0x69026c"]
    BB56["Block 56\n0x690328\n0x690338"]
    BB57["Block 57\n0x69033c\n0x690344"]
    BB58["Block 58\n0x690348\n0x690354"]
    BB59["Block 59\n0x690358\n0x690360"]
    BB60["Block 60\n0x690364\n0x69037c"]
    BB61["Block 61\n0x690270\n0x690288"]
    BB62["Block 62\n0x69028c\n0x690444"]
    BB63["Block 63\n0x690194\n0x69019c"]
    BB64["Block 64\n0x6901a0\n0x6901b0"]
    BB65["Block 65\n0x690308\n0x690324"]
    BB66["Block 66\n0x6901b4\n0x6901d0"]
    BB67["Block 67\n0x6901d4\n0x690444"]
    BB68["Block 68\n0x690380\n0x690380"]
    BB69["Block 69\n0x69003c\n0x69005c"]
    BB70["Block 70\n0x69005c\n0x69005c"]
    BB71["Block 71\n0x69005c\n0x690064"]
    BB72["Block 72\n0x690384\n0x690388"]
    BB73["Block 73\n0x6900e8\n0x6900e8"]
    BB74["Block 74\n0x69038c\n0x690398"]
    BB75["Block 75\n0x69039c\n0x6903a0"]
    BB76["Block 76\n0x6903a4\n0x6903d4"]
    BB77["Block 77\n0x6903d8\n0x6903e4"]
    BB78["Block 78\n0x6903e8\n0x690400"]
    BB79["Block 79\n0x690404\n0x690420"]
    BB80["Block 80\n0x690424\n0x690444"]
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
| 0 | 0x68fcfc | 0x68fd28 | 0 | 2 |
| 1 | 0x68fd2c | 0x68fd38 | 1 | 2 |
| 2 | 0x68fd3c | 0x68fd48 | 1 | 2 |
| 3 | 0x68fd4c | 0x68fd50 | 1 | 2 |
| 4 | 0x68fd54 | 0x68fd58 | 1 | 2 |
| 5 | 0x68fd5c | 0x68fd68 | 1 | 2 |
| 6 | 0x68fd6c | 0x68fd74 | 1 | 2 |
| 7 | 0x68fd78 | 0x68fd80 | 1 | 2 |
| 8 | 0x68fd84 | 0x68fd88 | 3 | 2 |
| 9 | 0x68fd8c | 0x68fd98 | 1 | 2 |
| 10 | 0x68fd9c | 0x68fda4 | 1 | 2 |
| 11 | 0x68fda8 | 0x68fdb0 | 1 | 2 |
| 12 | 0x68fdb4 | 0x68fdbc | 4 | 1 |
| 13 | 0x68fdd0 | 0x68fdd8 | 4 | 2 |
| 14 | 0x68fdd8 | 0x68fdd8 | 1 | 1 |
| 15 | 0x68fdd8 | 0x68fde0 | 2 | 2 |
| 16 | 0x68fdc0 | 0x68fdc0 | 2 | 2 |
| 17 | 0x68fdc4 | 0x68fdcc | 1 | 1 |
| 18 | 0x68fde4 | 0x68fde4 | 2 | 2 |
| 19 | 0x68fde8 | 0x68fde8 | 1 | 2 |
| 20 | 0x68fdec | 0x68fe00 | 1 | 2 |
| 21 | 0x68fe04 | 0x68fe20 | 1 | 2 |
| 22 | 0x68fe24 | 0x68fe40 | 1 | 2 |
| 23 | 0x68fe40 | 0x68fe40 | 1 | 1 |
| 24 | 0x68fe40 | 0x68fe48 | 2 | 2 |
| 25 | 0x68fe48 | 0x68fe48 | 1 | 1 |
| 26 | 0x68fe48 | 0x68febc | 2 | 2 |
| 27 | 0x68febc | 0x68febc | 1 | 1 |
| 28 | 0x68febc | 0x68fef4 | 2 | 2 |
| 29 | 0x68fef8 | 0x68ff0c | 1 | 1 |
| 30 | 0x68ff10 | 0x68ff20 | 2 | 2 |
| 31 | 0x68ff20 | 0x68ff20 | 1 | 1 |
| 32 | 0x68ff20 | 0x690444 | 2 | 0 |
| 33 | 0x68ffd8 | 0x68ffec | 8 | 2 |
| 34 | 0x68fff0 | 0x690004 | 1 | 2 |
| 35 | 0x690008 | 0x69000c | 2 | 2 |
| 36 | 0x690010 | 0x690014 | 1 | 2 |
| 37 | 0x690018 | 0x69001c | 1 | 2 |
| 38 | 0x69006c | 0x690078 | 1 | 1 |
| 39 | 0x690020 | 0x690038 | 1 | 1 |
| 40 | 0x69007c | 0x690088 | 2 | 2 |
| 41 | 0x6900b8 | 0x6900d4 | 1 | 2 |
| 42 | 0x6900d8 | 0x6900dc | 1 | 2 |
| 43 | 0x6900e0 | 0x6900e8 | 1 | 1 |
| 44 | 0x6902e8 | 0x690300 | 1 | 1 |
| 45 | 0x69008c | 0x690090 | 2 | 2 |
| 46 | 0x690094 | 0x690098 | 1 | 2 |
| 47 | 0x6900f0 | 0x6900fc | 1 | 1 |
| 48 | 0x69009c | 0x6900b4 | 1 | 1 |
| 49 | 0x690100 | 0x69010c | 2 | 2 |
| 50 | 0x690110 | 0x690160 | 1 | 2 |
| 51 | 0x690160 | 0x690160 | 1 | 1 |
| 52 | 0x690160 | 0x690190 | 2 | 2 |
| 53 | 0x690244 | 0x69024c | 1 | 2 |
| 54 | 0x690250 | 0x690258 | 1 | 2 |
| 55 | 0x69025c | 0x69026c | 1 | 2 |
| 56 | 0x690328 | 0x690338 | 2 | 2 |
| 57 | 0x69033c | 0x690344 | 1 | 2 |
| 58 | 0x690348 | 0x690354 | 1 | 2 |
| 59 | 0x690358 | 0x690360 | 1 | 2 |
| 60 | 0x690364 | 0x69037c | 4 | 1 |
| 61 | 0x690270 | 0x690288 | 1 | 2 |
| 62 | 0x69028c | 0x690444 | 1 | 0 |
| 63 | 0x690194 | 0x69019c | 1 | 2 |
| 64 | 0x6901a0 | 0x6901b0 | 1 | 2 |
| 65 | 0x690308 | 0x690324 | 2 | 1 |
| 66 | 0x6901b4 | 0x6901d0 | 1 | 2 |
| 67 | 0x6901d4 | 0x690444 | 1 | 0 |
| 68 | 0x690380 | 0x690380 | 6 | 1 |
| 69 | 0x69003c | 0x69005c | 1 | 2 |
| 70 | 0x69005c | 0x69005c | 1 | 1 |
| 71 | 0x69005c | 0x690064 | 2 | 1 |
| 72 | 0x690384 | 0x690388 | 5 | 1 |
| 73 | 0x6900e8 | 0x6900e8 | 4 | 2 |
| 74 | 0x69038c | 0x690398 | 1 | 2 |
| 75 | 0x69039c | 0x6903a0 | 1 | 2 |
| 76 | 0x6903a4 | 0x6903d4 | 1 | 2 |
| 77 | 0x6903d8 | 0x6903e4 | 1 | 2 |
| 78 | 0x6903e8 | 0x690400 | 1 | 2 |
| 79 | 0x690404 | 0x690420 | 1 | 1 |
| 80 | 0x690424 | 0x690444 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 69 | **Edges:** 120

```mermaid
flowchart TD
    BB0["Block 0\n0x68fcfc\n0x68fd2b"]
    BB1["Block 1\n0x68fd2c\n0x68fd3b"]
    BB2["Block 2\n0x68fd3c\n0x68fd4b"]
    BB3["Block 3\n0x68fd4c\n0x68fd53"]
    BB4["Block 4\n0x68fd54\n0x68fd5b"]
    BB5["Block 5\n0x68fd5c\n0x68fd6b"]
    BB6["Block 6\n0x68fd6c\n0x68fd77"]
    BB7["Block 7\n0x68fd78\n0x68fd83"]
    BB8["Block 8\n0x68fd84\n0x68fd8b"]
    BB9["Block 9\n0x68fd8c\n0x68fd9b"]
    BB10["Block 10\n0x68fd9c\n0x68fda7"]
    BB11["Block 11\n0x68fda8\n0x68fdb3"]
    BB12["Block 12\n0x68fdb4\n0x68fdbf"]
    BB13["Block 13\n0x68fdc0\n0x68fdc3"]
    BB14["Block 14\n0x68fdc4\n0x68fdcf"]
    BB15["Block 15\n0x68fdd0\n0x68fde3"]
    BB16["Block 16\n0x68fde4\n0x68fde7"]
    BB17["Block 17\n0x68fde8\n0x68fdeb"]
    BB18["Block 18\n0x68fdec\n0x68fe03"]
    BB19["Block 19\n0x68fe04\n0x68fe23"]
    BB20["Block 20\n0x68fe24\n0x68fef7"]
    BB21["Block 21\n0x68fef8\n0x68ff0f"]
    BB22["Block 22\n0x68ff10\n0x68ffd7"]
    BB23["Block 23\n0x68ffd8\n0x68ffef"]
    BB24["Block 24\n0x68fff0\n0x690007"]
    BB25["Block 25\n0x690008\n0x69000f"]
    BB26["Block 26\n0x690010\n0x690017"]
    BB27["Block 27\n0x690018\n0x69001f"]
    BB28["Block 28\n0x690020\n0x69003b"]
    BB29["Block 29\n0x69003c\n0x690067"]
    BB30["Block 30\n0x690068\n0x69006b"]
    BB31["Block 31\n0x69006c\n0x69007b"]
    BB32["Block 32\n0x69007c\n0x69008b"]
    BB33["Block 33\n0x69008c\n0x690093"]
    BB34["Block 34\n0x690094\n0x69009b"]
    BB35["Block 35\n0x69009c\n0x6900b7"]
    BB36["Block 36\n0x6900b8\n0x6900d7"]
    BB37["Block 37\n0x6900d8\n0x6900df"]
    BB38["Block 38\n0x6900e0\n0x6900eb"]
    BB39["Block 39\n0x6900ec\n0x6900ef"]
    BB40["Block 40\n0x6900f0\n0x6900ff"]
    BB41["Block 41\n0x690100\n0x69010f"]
    BB42["Block 42\n0x690110\n0x690193"]
    BB43["Block 43\n0x690194\n0x69019f"]
    BB44["Block 44\n0x6901a0\n0x6901b3"]
    BB45["Block 45\n0x6901b4\n0x6901d3"]
    BB46["Block 46\n0x6901d4\n0x690243"]
    BB47["Block 47\n0x690244\n0x69024f"]
    BB48["Block 48\n0x690250\n0x69025b"]
    BB49["Block 49\n0x69025c\n0x69026f"]
    BB50["Block 50\n0x690270\n0x69028b"]
    BB51["Block 51\n0x69028c\n0x6902e7"]
    BB52["Block 52\n0x6902e8\n0x690303"]
    BB53["Block 53\n0x690304\n0x690307"]
    BB54["Block 54\n0x690308\n0x690327"]
    BB55["Block 55\n0x690328\n0x69033b"]
    BB56["Block 56\n0x69033c\n0x690347"]
    BB57["Block 57\n0x690348\n0x690357"]
    BB58["Block 58\n0x690358\n0x690363"]
    BB59["Block 59\n0x690364\n0x69037f"]
    BB60["Block 60\n0x690380\n0x690383"]
    BB61["Block 61\n0x690384\n0x69038b"]
    BB62["Block 62\n0x69038c\n0x69039b"]
    BB63["Block 63\n0x69039c\n0x6903a3"]
    BB64["Block 64\n0x6903a4\n0x6903d7"]
    BB65["Block 65\n0x6903d8\n0x6903e7"]
    BB66["Block 66\n0x6903e8\n0x690403"]
    BB67["Block 67\n0x690404\n0x690423"]
    BB68["Block 68\n0x690424\n0x690447"]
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
| 0 | 0x68fcfc | 0x68fd2b | 12 |
| 1 | 0x68fd2c | 0x68fd3b | 4 |
| 2 | 0x68fd3c | 0x68fd4b | 4 |
| 3 | 0x68fd4c | 0x68fd53 | 2 |
| 4 | 0x68fd54 | 0x68fd5b | 2 |
| 5 | 0x68fd5c | 0x68fd6b | 4 |
| 6 | 0x68fd6c | 0x68fd77 | 3 |
| 7 | 0x68fd78 | 0x68fd83 | 3 |
| 8 | 0x68fd84 | 0x68fd8b | 2 |
| 9 | 0x68fd8c | 0x68fd9b | 4 |
| 10 | 0x68fd9c | 0x68fda7 | 3 |
| 11 | 0x68fda8 | 0x68fdb3 | 3 |
| 12 | 0x68fdb4 | 0x68fdbf | 3 |
| 13 | 0x68fdc0 | 0x68fdc3 | 1 |
| 14 | 0x68fdc4 | 0x68fdcf | 3 |
| 15 | 0x68fdd0 | 0x68fde3 | 5 |
| 16 | 0x68fde4 | 0x68fde7 | 1 |
| 17 | 0x68fde8 | 0x68fdeb | 1 |
| 18 | 0x68fdec | 0x68fe03 | 6 |
| 19 | 0x68fe04 | 0x68fe23 | 8 |
| 20 | 0x68fe24 | 0x68fef7 | 53 |
| 21 | 0x68fef8 | 0x68ff0f | 6 |
| 22 | 0x68ff10 | 0x68ffd7 | 50 |
| 23 | 0x68ffd8 | 0x68ffef | 6 |
| 24 | 0x68fff0 | 0x690007 | 6 |
| 25 | 0x690008 | 0x69000f | 2 |
| 26 | 0x690010 | 0x690017 | 2 |
| 27 | 0x690018 | 0x69001f | 2 |
| 28 | 0x690020 | 0x69003b | 7 |
| 29 | 0x69003c | 0x690067 | 11 |
| 30 | 0x690068 | 0x69006b | 1 |
| 31 | 0x69006c | 0x69007b | 4 |
| 32 | 0x69007c | 0x69008b | 4 |
| 33 | 0x69008c | 0x690093 | 2 |
| 34 | 0x690094 | 0x69009b | 2 |
| 35 | 0x69009c | 0x6900b7 | 7 |
| 36 | 0x6900b8 | 0x6900d7 | 8 |
| 37 | 0x6900d8 | 0x6900df | 2 |
| 38 | 0x6900e0 | 0x6900eb | 3 |
| 39 | 0x6900ec | 0x6900ef | 1 |
| 40 | 0x6900f0 | 0x6900ff | 4 |
| 41 | 0x690100 | 0x69010f | 4 |
| 42 | 0x690110 | 0x690193 | 33 |
| 43 | 0x690194 | 0x69019f | 3 |
| 44 | 0x6901a0 | 0x6901b3 | 5 |
| 45 | 0x6901b4 | 0x6901d3 | 8 |
| 46 | 0x6901d4 | 0x690243 | 28 |
| 47 | 0x690244 | 0x69024f | 3 |
| 48 | 0x690250 | 0x69025b | 3 |
| 49 | 0x69025c | 0x69026f | 5 |
| 50 | 0x690270 | 0x69028b | 7 |
| 51 | 0x69028c | 0x6902e7 | 23 |
| 52 | 0x6902e8 | 0x690303 | 7 |
| 53 | 0x690304 | 0x690307 | 1 |
| 54 | 0x690308 | 0x690327 | 8 |
| 55 | 0x690328 | 0x69033b | 5 |
| 56 | 0x69033c | 0x690347 | 3 |
| 57 | 0x690348 | 0x690357 | 4 |
| 58 | 0x690358 | 0x690363 | 3 |
| 59 | 0x690364 | 0x69037f | 7 |
| 60 | 0x690380 | 0x690383 | 1 |
| 61 | 0x690384 | 0x69038b | 2 |
| 62 | 0x69038c | 0x69039b | 4 |
| 63 | 0x69039c | 0x6903a3 | 2 |
| 64 | 0x6903a4 | 0x6903d7 | 13 |
| 65 | 0x6903d8 | 0x6903e7 | 4 |
| 66 | 0x6903e8 | 0x690403 | 7 |
| 67 | 0x690404 | 0x690423 | 8 |
| 68 | 0x690424 | 0x690447 | 9 |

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
| call_arg | callee: (ram, 0x326a40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x326a40, 8) |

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
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x68fd44` | No | Yes | AreInSameGroup |
| `DettachPedFromEntity` | `CPed` | `0x328c00` | `0x68fdc8` | No | Yes | DettachPedFromEntity |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68fdf8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68fe1c` | Yes | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x68fe8c` | No | Yes | Normalise |
| `FindZCoorForPed` | `CPedPlacement` | `0x32e3c0` | `0x68fef0` | No | Yes | FindZCoorForPed |
| `Invert` | `—` | `0x328dc0` | `0x68ff54` | No | Yes | Invert |
| `FromMultiply3X3` | `CVector` | `0x32c440` | `0x68ff64` | No | Yes | FromMultiply3X3 |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x68ff74` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x68ff78` | No | Yes | LimitRadianAngle |
| `AttachPedToEntity` | `CPed` | `0x32d870` | `0x68ffa8` | No | Yes | AttachPedToEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x68ffb0` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x68ffc8` | No | Yes | CTaskSimpleStandStill |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x68ffd0` | No | Yes | ~CMatrix |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68ffe4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68fffc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x690054` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6900d0` | Yes | No |  |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorEntitySurface` | `0x326a40` | `0x690130` | No | Yes | ComputeEntitySeekPos |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x690188` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6901cc` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6901d8` | No | Yes | operator_new |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorEntitySurface` | `0x326a40` | `0x6901f4` | No | Yes | ComputeEntitySeekPos |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x690220` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x690284` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x690290` | No | Yes | operator_new |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorEntitySurface` | `0x326a40` | `0x6902ac` | No | Yes | ComputeEntitySeekPos |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x320910` | `0x6902e0` | No | Yes | CTaskComplexFollowNodeRoute |
| `operator_new` | `CTask` | `0x32c460` | `0x6902ec` | No | Yes | operator_new |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x325010` | `0x6902f8` | No | Yes | CTaskSimpleTired |
| `SetTarget` | `CTaskComplexFollowNodeRoute` | `0x329ac0` | `0x690320` | No | Yes | SetTarget |
| `IsPlayer` | `CPed` | `0x328750` | `0x69039c` | No | Yes | IsPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6903a8` | No | Yes | FindPlayerPed |
| `IsMember` | `CPedGroupMembership` | `0x31d530` | `0x6903d0` | No | Yes | IsMember |
| `Say` | `CPed` | `0x325d10` | `0x690420` | No | Yes | Say |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c8a8` | — | — | INDIRECTION | No | Yes |
| `0x8e16f8` | — | — | DATA | No | Yes |
| `0x931a28` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_ {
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

