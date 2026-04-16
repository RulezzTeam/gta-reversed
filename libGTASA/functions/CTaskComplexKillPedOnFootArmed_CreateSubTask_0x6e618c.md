# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexKillPedOnFootArmed::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e618c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexKillPedOnFootArmed * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFootArmed` |
| **Class** | `CTaskComplexKillPedOnFootArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 419 |
| **Body Range** | `0x6e618c` .. `0x6e6817` |

## Function Metadata

**Comment:**

TaskAttack.cpp:7526
DWARF DIE: eb362c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexKillPedOnFootArmed * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e618c
 * Qualified namespace: CTaskComplexKillPedOnFootArmed
 * Class / struct (namespace): CTaskComplexKillPedOnFootArmed
 * Signature: CTask * CreateSubTask(CTaskComplexKillPedOnFootArmed * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: LineOfSightClearForAttack @ 0x6e5e84 | CTaskComplexKillPedOnFootArmed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskSimpleDuck @ 0x327410 | CTaskSimpleDuck
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 * TYPE: int * | int
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined1 | undefined1
 * TYPE: CPed * | CPed
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: uint | uint
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CWanted * | CWanted
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:7526
   DWARF DIE: eb362c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexKillPedOnFootArmed * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexKillPedOnFootArmed::CreateSubTask
          (CTaskComplexKillPedOnFootArmed *this,int iSubTaskType,CPed *pPed)

{
  CPed **ppCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  eWeaponType WeaponType;
  byte bVar4;
  uint32 uVar5;
  int8 nSkillLevel;
  bool bVar6;
  Int16 IVar7;
  uint uVar8;
  CWeaponInfo *pCVar9;
  CTask *pCVar10;
  CPedGroup *pCVar11;
  CTaskSimpleStandStill *this_00;
  CTaskSimpleDuck *this_01;
  CTaskComplexGoToPointAndStandStill *this_02;
  CWanted *pCVar12;
  UInt16 UVar13;
  int *ppAddress;
  UInt32 StartTimeDelay;
  CVector *vTarget;
  undefined1 uVar14;
  CMatrix *pCVar15;
  CMatrix *pCVar16;
  CPed *pCVar17;
  undefined8 uVar18;
  CVector local_88;
  CVector local_78;
  undefined1[8] local_68 [8];
  RwReal local_60;
  
                    /* Unresolved local var: CTask * pSubTask@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  WeaponType = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
  nSkillLevel = CPed::GetWeaponSkill(pPed);
  pCVar9 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
  if (iSubTaskType < 0x19f) {
    if (iSubTaskType == 0xca) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CTaskSimpleStandStill taskStandStill@[???] */
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)local_68,0,false,false,8.0);
      CTaskSimpleStandStill::ProcessPed((CTaskSimpleStandStill *)local_68,pPed);
      CTaskSimpleStandStill::~CTaskSimpleStandStill((CTaskSimpleStandStill *)local_68);
      pCVar10 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar10);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&pCVar10[1].m_pParent = 0;
      pCVar10[1]._vptr_CTask = (_func_int **)0x0;
      ((CTask *)&pCVar10->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
      *(undefined4 *)((long)&pCVar10[1].m_pParent + 4) = 100;
      return pCVar10;
    }
    if (iSubTaskType != 0xcb) {
      return (CTask *)0x0;
    }
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,20000,false,false,8.0);
    return (CTask *)this_00;
  }
  if (iSubTaskType == 0x19f) {
    this_01 = CTask::operator_new(0x38);
    CTaskSimpleDuck::CTaskSimpleDuck(this_01,'\0',(uint16)this->m_nTimeToDuck,-1);
    return (CTask *)this_01;
  }
  if (iSubTaskType != 0x38b) {
    if (iSubTaskType != 0x3fc) {
      return (CTask *)0x0;
    }
    if ((pCVar9->m_nFlags & 0x100) == 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: uint8 nTask@[???] */
      bVar6 = LineOfSightClearForAttack(this,pPed);
      uVar14 = 3;
      if (!bVar6) {
        uVar14 = 0;
      }
      pCVar10 = CTask::operator_new(0x50);
      pCVar17 = this->m_pTargetPed;
                    /* Begin: inline void CTaskSimpleGunControl(CTaskSimpleGunControl * this,
                       CEntity * pTargetEntity, CVector * pTargetPos, CVector * pMoveTarget, int8
                       nFiringTask, int16 nBurstLength, int32 nMaxDuration) */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar10);
      ((CTask *)&pCVar10->_vptr_CTask)->_vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleGunControl_00933940;
      pCVar10[1].m_pParent = (CTask *)pCVar17;
      *(undefined1 *)&pCVar10[1]._vptr_CTask = 0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      pCVar10[2].m_pParent = (CTask *)0x0;
      pCVar10[3]._vptr_CTask = (_func_int **)0x0;
      pCVar10[2]._vptr_CTask = (_func_int **)0x0;
      if (pCVar17 != (CPed *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar17,(CEntity **)&pCVar10[1].m_pParent);
      }
      *(undefined2 *)((long)&pCVar10[3].m_pParent + 4) = 5;
      *(undefined4 *)&pCVar10[3].m_pParent = 0xffffffff;
      *(undefined1 *)((long)&pCVar10[3].m_pParent + 6) = uVar14;
      *(undefined4 *)&pCVar10[4]._vptr_CTask = 0x3f800000;
      *(undefined4 *)((long)&((CTask *)&pCVar10[4]._vptr_CTask)->_vptr_CTask + 4) = 0;
      *(undefined2 *)&pCVar10[4].m_pParent = 1;
      *(bool *)((long)&pCVar10[4].m_pParent + 2) = this->m_bAimImmediate != '\0';
      this->m_bAimImmediate = '\0';
      uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar8 = rand();
      this->m_nShootTimer = uVar5 + (int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 4000.0) + 4000;
      pCVar11 = CPedGroups::GetPedsGroup(pPed);
      if (pCVar11 != (CPedGroup *)0x0) {
        CPed::Say(pPed,0xcf,0,1.0,'\0','\0','\0');
      }
    }
    else {
      pCVar10 = CTask::operator_new(0x30);
      pCVar17 = this->m_pTargetPed;
                    /* Begin: inline void CTaskSimpleThrowControl(CTaskSimpleThrowControl * this,
                       CEntity * pTargetEntity, CVector * pTargetPos) */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar10);
      ((CTask *)&pCVar10->_vptr_CTask)->_vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleThrowControl_00933a10;
      pCVar10[1].m_pParent = (CTask *)pCVar17;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      pCVar10[2]._vptr_CTask = (_func_int **)0x0;
      *(undefined4 *)&pCVar10[2].m_pParent = 0;
      *(undefined2 *)&pCVar10[1]._vptr_CTask = 0;
      if (pCVar17 != (CPed *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar17,(CEntity **)&pCVar10[1].m_pParent);
      }
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar5 = CTimer::m_snTimeInMilliseconds;
    this->m_nLosBlockedTime = 0;
    this->m_nLastAttackTime = uVar5;
    return pCVar10;
  }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: float fMaxRadius@[???]
                       Unresolved local var: float fMinRadius@[???]
                       Unresolved local var: float fMinTime@[???]
                       Unresolved local var: float fMaxTime@[???]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: float fTimeLapsed@[???]
                       Unresolved local var: CVector vTargetPos@[???] */
  if (this->m_iNeedToMoveInCloserTime == 0) {
LAB_006e656c:
    this_02 = CTask::operator_new(0x60);
    pCVar17 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex(&this_02->super_CTaskComplex);
    uVar18 = 0x4000000040c00000;
LAB_006e6590:
    (this_02->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
    ppAddress = &this_02->m_iMoveState;
    *(CPed **)ppAddress = pCVar17;
    *(undefined8 *)((long)&(this_02->m_vTarget).super_RwV3d + 4) = 0x3e80000c350;
    bVar4 = *(byte *)((long)&this_02[1].m_vTarget.super_RwV3d + 8);
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_02[1].super_CTaskComplex.super_CTask.m_pParent = 0;
    *(undefined ***)&this_02[1].m_iMoveState = &PTR_ComputeEntitySeekPos_0092be40;
    *(byte *)((long)&this_02[1].m_vTarget.super_RwV3d + 8) = bVar4 & 0xf0 | 3;
    this_02[1].super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&this_02[1].super_CTaskComplex.m_pSubTask + 4) = 0;
    *(undefined8 *)((long)&this_02[1].super_CTaskComplex.super_CTask.m_pParent + 4) = 0;
    *(undefined8 *)&this_02->field_0x30 = 0x4000000000000000;
    this_02->m_fTargetRadius = (float)(int)uVar18;
    this_02->m_fSlowDownDistance = (float)(int)((ulong)uVar18 >> 0x20);
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    *(RwReal *)((long)&this_02[1].m_vTarget.super_RwV3d + 4) = 8.40779e-45;
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    ppCVar1 = &this->m_pTargetPed;
    uVar8 = CTimer::m_snTimeInMilliseconds - this->m_iNeedToMoveInCloserTime;
    if (uVar8 < 3000) goto LAB_006e656c;
    if (8000 < uVar8) {
                    /* Begin: lexical_block_4_1 - Disjoint
                       Unresolved local var: CVector vDir@[???]
                       Unresolved local var: CVector v1@[???]
                       Unresolved local var: CVector v2@[???]
                       Unresolved local var: CVector vNorm@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar16 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar15 = ((*ppCVar1)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = &((*ppCVar1)->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar15 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar15->tx;
      }
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar16 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar16->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      local_68._0_4_ = (pCVar3->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      local_60 = 0.0;
      local_68._4_4_ = (pCVar3->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
      CVector::Normalise((CVector *)local_68);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar15 = ((*ppCVar1)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = &((*ppCVar1)->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar15 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar15->tx;
      }
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
      local_78.super_RwV3d.x = (float)local_68._4_4_ * -1.5 + (pCVar3->m_translate).super_RwV3d.x;
      local_78.super_RwV3d.y = (float)local_68._0_4_ * 1.5 + (pCVar3->m_translate).super_RwV3d.y;
      local_88.super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z;
      local_78.super_RwV3d.z = local_88.super_RwV3d.z + 0.0;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      local_88.super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x - (float)local_68._4_4_ * -1.5;
      local_88.super_RwV3d.y = (pCVar3->m_translate).super_RwV3d.y - (float)local_68._0_4_ * 1.5;
      bVar6 = CWorld::GetIsLineOfSightClear
                        (&pCVar3->m_translate,&local_78,true,true,false,false,true,false,false);
      if (bVar6) {
        this_02 = CTask::operator_new(0x38);
        vTarget = &local_78;
LAB_006e6770:
        CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                  (this_02,6,vTarget,0.5,2.0,false,false);
        pCVar17 = *ppCVar1;
        goto joined_r0x006e65f8;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar15 = ((*ppCVar1)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = &((*ppCVar1)->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar15 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar15->tx;
      }
      bVar6 = CWorld::GetIsLineOfSightClear
                        (&pCVar3->m_translate,&local_88,true,true,false,false,true,false,false);
      if (bVar6) {
        this_02 = CTask::operator_new(0x38);
        vTarget = &local_88;
        goto LAB_006e6770;
      }
      this_02 = CTask::operator_new(0x60);
      pCVar17 = *ppCVar1;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
      CTaskComplex::CTaskComplex(&this_02->super_CTaskComplex);
      uVar18 = 0x400000003f800000;
      goto LAB_006e6590;
    }
    this_02 = CTask::operator_new(0x60);
    pCVar17 = *ppCVar1;
    CTaskComplex::CTaskComplex(&this_02->super_CTaskComplex);
    (this_02->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
    ppAddress = &this_02->m_iMoveState;
    *(CPed **)ppAddress = pCVar17;
    *(undefined8 *)&this_02->m_fSlowDownDistance = 0x40000000;
    *(undefined4 *)&this_02->field_0x34 = 0x40000000;
    bVar4 = *(byte *)((long)&this_02[1].m_vTarget.super_RwV3d + 8);
    *(undefined8 *)((long)&(this_02->m_vTarget).super_RwV3d + 4) = 0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
    *(byte *)((long)&this_02[1].m_vTarget.super_RwV3d + 8) = bVar4 & 0xf0 | 3;
    *(undefined ***)&this_02[1].m_iMoveState = &PTR_ComputeEntitySeekPos_0092be40;
    this_02->m_fTargetRadius = (((float)uVar8 + -3000.0) * -5.0) / 5000.0 + 6.0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_02[1].super_CTaskComplex.super_CTask.m_pParent = 0;
    this_02[1].super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&this_02[1].super_CTaskComplex.m_pSubTask + 4) = 0;
    *(undefined8 *)((long)&this_02[1].super_CTaskComplex.super_CTask.m_pParent + 4) = 0;
    *(RwReal *)((long)&this_02[1].m_vTarget.super_RwV3d + 4) = 8.40779e-45;
  }
  if (pCVar17 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pCVar17,(CEntity **)ppAddress);
  }
  pCVar17 = this->m_pTargetPed;
joined_r0x006e65f8:
  if (pCVar17 != (CPed *)0x0) {
    bVar6 = CPed::IsPlayer(pCVar17);
    if (bVar6) {
      if (pPed->m_nPedType == 6) {
        pCVar12 = FindPlayerWanted(-1);
        if (pCVar12->m_nCopsInPursuit < 2) {
          UVar13 = 199;
        }
        else {
          UVar13 = 0x2b;
        }
        IVar7 = CPed::Say(pPed,UVar13,0,1.0,'\0','\0','\0');
        if (IVar7 < 0) {
          return (CTask *)this_02;
        }
        pPed = this->m_pTargetPed;
        UVar13 = 0x2c;
        StartTimeDelay = 0xdac;
      }
      else {
        pCVar11 = CPedGroups::GetPedsGroup(pPed);
        if (pCVar11 == (CPedGroup *)0x0) {
          return (CTask *)this_02;
        }
        UVar13 = 0x2b;
        StartTimeDelay = 0;
      }
      CPed::Say(pPed,UVar13,StartTimeDelay,1.0,'\0','\0','\0');
    }
  }
  return (CTask *)this_02;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e61ac` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6e61ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6e61ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e61c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000093e, 8)` | Load value from memory address |
| 4 | `0x6e61c0` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4010, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e61c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000233, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6e61c0` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e61c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4010, 8)` | Direct function call |
| 8 | `0x6e61c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6e61c4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6e61c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6e61c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6e61c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6e61c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6e61c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6e61c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6e61c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6e61c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6e61d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 19 | `0x6e61d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6e61d0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6e61d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6e61d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6e61d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6e61d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6e61d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6e61d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6e61d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6e61d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6e61dc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x19f, 4)` | Signed integer less-than (<) |
| 30 | `0x6e61dc` | **CBRANCH** | `` | `(ram, 0x6e6304, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6e61e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x19f, 4)` | Integer equality comparison (==) |
| 32 | `0x6e61e4` | **CBRANCH** | `` | `(ram, 0x6e6340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6e61e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| 34 | `0x6e61ec` | **CBRANCH** | `` | `(ram, 0x6e6360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6e61f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3fc, 4)` | Integer inequality comparison (!=) |
| 36 | `0x6e61f4` | **CBRANCH** | `` | `(ram, 0x6e67d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6e61f8` | **LOAD** | `(unique, 0x10000d7a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000243, 8)` | Load value from memory address |
| 38 | `0x6e61f8` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e61fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001cf, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x6e61fc` | **CBRANCH** | `` | `(ram, 0x6e650c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6e61fc` | **INT_AND** | `(unique, 0x100001cf, 1)` | `(unique, 0x10000d7a, 4), (const, 0x100, 4)` | Bitwise AND |
| 42 | `0x6e6208` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 43 | `0x6e6208` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6e6210` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 45 | `0x6e6218` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001d6, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6e6218` | **BOOL_NEGATE** | `(unique, 0x100001d6, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 47 | `0x6e6218` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x6e6218` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4040, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6e621c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 50 | `0x6e621c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6e6220` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6e6220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e6228` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000e76, 8)` | Direct function call |
| 54 | `0x6e6228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6e6228` | **CAST** | `(unique, 0x10000e76, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x6e623c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000795, 8), (unique, 0x10000e86, 8)` | Store value to memory address |
| 57 | `0x6e623c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6e623c` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(const, 0x0, 8), (const, 0x933940, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e623c` | **PTRSUB** | `(unique, 0x10000e7e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e623c` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e623c` | **CAST** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000e7e, 8)` | Type cast without changing bit representation |
| 62 | `0x6e623c` | **CAST** | `(unique, 0x10000e86, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 63 | `0x6e6240` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000e8e, 8)` | Store value to memory address |
| 64 | `0x6e6240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6e6240` | **PTRADD** | `(unique, 0x10000abe, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6e6240` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000abe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6e6240` | **CAST** | `(unique, 0x10000e8e, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 68 | `0x6e6244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e96, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x6e6244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6e6244` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6e6244` | **PTRSUB** | `(unique, 0x10000c92, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6e6244` | **CAST** | `(unique, 0x10000e96, 8)` | `(unique, 0x10000c92, 8)` | Type cast without changing bit representation |
| 73 | `0x6e6248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 74 | `0x6e6248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c9a, 8), (const, 0x0, 8)` | Store value to memory address |
| 75 | `0x6e6248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6e6248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6e6248` | **PTRADD** | `(unique, 0x10000ad6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6e6248` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ad6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6e6248` | **PTRADD** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6e6248` | **PTRSUB** | `(unique, 0x10000c9a, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6e624c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca2, 8), (const, 0x0, 8)` | Store value to memory address |
| 82 | `0x6e624c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6e624c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6e624c` | **PTRSUB** | `(unique, 0x10000ca2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e6250` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x6e6250` | **CBRANCH** | `` | `(ram, 0x6e625c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6e6258` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000e9e, 8), (unique, 0x10000ea6, 8)` | Direct function call |
| 88 | `0x6e6258` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6e6258` | **CAST** | `(unique, 0x10000e9e, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 90 | `0x6e6258` | **CAST** | `(unique, 0x10000ea6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 91 | `0x6e625c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6e6260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x5, 2)` | Store value to memory address |
| 93 | `0x6e6260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6e6260` | **PTRADD** | `(unique, 0x10000af6, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6e6260` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(unique, 0x10000af6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6e6260` | **INT_ADD** | `(unique, 0x10000eb6, 8)` | `(unique, 0x10000eae, 8), (const, 0x4, 8)` | Integer addition |
| 97 | `0x6e6260` | **CAST** | `(unique, 0x10000eae, 8)` | `(unique, 0x10000afe, 8)` | Type cast without changing bit representation |
| 98 | `0x6e6260` | **CAST** | `(unique, 0x100002a3, 8)` | `(unique, 0x10000eb6, 8)` | Type cast without changing bit representation |
| 99 | `0x6e626c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ebe, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 100 | `0x6e626c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6e626c` | **PTRADD** | `(unique, 0x10000b0e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6e626c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b0e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e626c` | **CAST** | `(unique, 0x10000ebe, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 104 | `0x6e6274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 105 | `0x6e6274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6e6274` | **PTRADD** | `(unique, 0x10000b1e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6e6274` | **PTRSUB** | `(unique, 0x10000b26, 8)` | `(unique, 0x10000b1e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6e6274` | **INT_ADD** | `(unique, 0x10000ece, 8)` | `(unique, 0x10000ec6, 8), (const, 0x6, 8)` | Integer addition |
| 109 | `0x6e6274` | **CAST** | `(unique, 0x10000ec6, 8)` | `(unique, 0x10000b26, 8)` | Type cast without changing bit representation |
| 110 | `0x6e6274` | **CAST** | `(unique, 0x100002d3, 8)` | `(unique, 0x10000ece, 8)` | Type cast without changing bit representation |
| 111 | `0x6e6278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ed6, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 112 | `0x6e6278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000303, 8), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x6e6278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6e6278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6e6278` | **PTRADD** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6e6278` | **PTRADD** | `(unique, 0x10000b3e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6e6278` | **PTRSUB** | `(unique, 0x10000ede, 8)` | `(unique, 0x10000b3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6e6278` | **PTRSUB** | `(unique, 0x10000caa, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6e6278` | **PTRSUB** | `(unique, 0x10000cb2, 8)` | `(unique, 0x10000b46, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6e6278` | **INT_ADD** | `(unique, 0x10000eee, 8)` | `(unique, 0x10000ee6, 8), (const, 0x4, 8)` | Integer addition |
| 121 | `0x6e6278` | **CAST** | `(unique, 0x10000ed6, 8)` | `(unique, 0x10000caa, 8)` | Type cast without changing bit representation |
| 122 | `0x6e6278` | **CAST** | `(unique, 0x10000b46, 8)` | `(unique, 0x10000ede, 8)` | Type cast without changing bit representation |
| 123 | `0x6e6278` | **CAST** | `(unique, 0x10000ee6, 8)` | `(unique, 0x10000cb2, 8)` | Type cast without changing bit representation |
| 124 | `0x6e6278` | **CAST** | `(unique, 0x10000303, 8)` | `(unique, 0x10000eee, 8)` | Type cast without changing bit representation |
| 125 | `0x6e627c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ef6, 8), (const, 0x1, 2)` | Store value to memory address |
| 126 | `0x6e627c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6e627c` | **PTRADD** | `(unique, 0x10000b56, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6e627c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b56, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6e627c` | **CAST** | `(unique, 0x10000ef6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 130 | `0x6e6280` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x6e6280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6e6284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x6e628c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000333, 8), (register, 0x108, 1)` | Store value to memory address |
| 134 | `0x6e628c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6e628c` | **PTRADD** | `(unique, 0x10000b66, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x6e628c` | **PTRSUB** | `(unique, 0x10000b6e, 8)` | `(unique, 0x10000b66, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e628c` | **INT_ADD** | `(unique, 0x10000f06, 8)` | `(unique, 0x10000efe, 8), (const, 0x2, 8)` | Integer addition |
| 138 | `0x6e628c` | **CAST** | `(unique, 0x10000efe, 8)` | `(unique, 0x10000b6e, 8)` | Type cast without changing bit representation |
| 139 | `0x6e628c` | **CAST** | `(unique, 0x10000333, 8)` | `(unique, 0x10000f06, 8)` | Type cast without changing bit representation |
| 140 | `0x6e6290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 141 | `0x6e6290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6e6290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6e6290` | **COPY** | `(unique, 0x10000d96, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 144 | `0x6e62a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 145 | `0x6e62a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6e62b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 147 | `0x6e62b8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 148 | `0x6e62bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 149 | `0x6e62c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x457a0000, 4)` | Floating-point multiplication |
| 150 | `0x6e62c4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 151 | `0x6e62c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000d96, 4), (register, 0x4040, 4)` | Integer addition |
| 152 | `0x6e62cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xfa0, 4)` | Integer addition |
| 153 | `0x6e62d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 154 | `0x6e62d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6e62d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6e62d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4010, 8)` | Direct function call |
| 157 | `0x6e62d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6e62dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 159 | `0x6e62dc` | **CBRANCH** | `` | `(ram, 0x6e6550, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 160 | `0x6e62fc` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4010, 8), (const, 0xcf, 2), (const, ...` | Direct function call |
| 161 | `0x6e62fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6e6300` | **BRANCH** | `` | `(ram, 0x6e6550, 1)` | Unconditional jump to target address |
| 163 | `0x6e6304` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 164 | `0x6e6308` | **CBRANCH** | `` | `(ram, 0x6e64ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6e630c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 166 | `0x6e6310` | **CBRANCH** | `` | `(ram, 0x6e67d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x6e6318` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 168 | `0x6e6318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6e6338` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x4e20, 4), (const...` | Direct function call |
| 170 | `0x6e6338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6e6344` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 172 | `0x6e6344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6e6348` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x6e6348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6e6358` | **CALL** | `` | `(ram, 0x327410, 8), (register, 0x4000, 8), (const, 0x0, 1), (register...` | Direct function call |
| 176 | `0x6e6358` | **SUBPIECE** | `(register, 0x4010, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x6e6358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6e6360` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x6e6360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6e6364` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 181 | `0x6e6364` | **CBRANCH** | `` | `(ram, 0x6e6568, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 182 | `0x6e6370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6e6378` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 184 | `0x6e6380` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x79a00, 4), (const, 0xbb8, 4)` | Unsigned integer less-than (<) |
| 185 | `0x6e6380` | **CBRANCH** | `` | `(ram, 0x6e656c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 186 | `0x6e6388` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f40, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 187 | `0x6e638c` | **CBRANCH** | `` | `(ram, 0x6e6630, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 188 | `0x6e6390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 189 | `0x6e6394` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x6e6394` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6e6394` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6e6394` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(unique, 0x100007ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6e6394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000986, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6e6398` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6e6398` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6e6398` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(unique, 0x100007fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6e6398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000996, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6e639c` | **PTRSUB** | `(unique, 0x10000fae, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6e639c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fae, 8)` | Type cast without changing bit representation |
| 200 | `0x6e63a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x6e63a0` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6e63a0` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6e63a0` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(unique, 0x1000080d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6e63a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6e63a4` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6e63a4` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6e63a4` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(unique, 0x1000081d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6e63a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6e63a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 210 | `0x6e63ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6e63b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x6e63b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000dce, 8), (unique, 0x10000dd6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6e63b0` | **COPY** | `(unique, 0x10000dce, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 214 | `0x6e63b0` | **COPY** | `(unique, 0x10000dd6, 8)` | `(unique, 0x10000fb6, 8)` | Direct copy/assignment of a value |
| 215 | `0x6e63b0` | **CAST** | `(unique, 0x10000fb6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 216 | `0x6e63b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6e63b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 218 | `0x6e63bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x6e63bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000dbe, 8), (unique, 0x10000dc6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6e63bc` | **COPY** | `(unique, 0x10000dbe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 221 | `0x6e63bc` | **COPY** | `(unique, 0x10000dc6, 8)` | `(unique, 0x10000fbe, 8)` | Direct copy/assignment of a value |
| 222 | `0x6e63bc` | **CAST** | `(unique, 0x10000fbe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 223 | `0x6e63c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c6, 8)` | Load value from memory address |
| 224 | `0x6e63c0` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6e63c0` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6e63c0` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(unique, 0x1000082d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6e63c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ce, 8)` | Load value from memory address |
| 228 | `0x6e63c4` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6e63c4` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6e63c4` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(unique, 0x10000835, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6e63c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 232 | `0x6e63d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x6e63d0` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6e63d0` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6e63d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6e63d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x6e63d4` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6e63d4` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6e63d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000084d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6e63d8` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 241 | `0x6e63dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 242 | `0x6e63e4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 243 | `0x6e63e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6e63e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5000, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6e63e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6e63e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6e63e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 248 | `0x6e63f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6e63f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x6e63f8` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6e63f8` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6e63f8` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(unique, 0x1000085d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6e63f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009e6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6e63fc` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6e63fc` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6e63fc` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(unique, 0x1000086d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6e63fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6e6400` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000fc6, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| 259 | `0x6e6400` | **CAST** | `(unique, 0x10000fc6, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 260 | `0x6e6408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6e640c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 262 | `0x6e6410` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x6e6410` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000dae, 8), (unique, 0x10000db6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x6e6410` | **COPY** | `(unique, 0x10000dae, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 265 | `0x6e6410` | **COPY** | `(unique, 0x10000db6, 8)` | `(unique, 0x10000fca, 8)` | Direct copy/assignment of a value |
| 266 | `0x6e6410` | **CAST** | `(unique, 0x10000fca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 267 | `0x6e6414` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087d, 8)` | Load value from memory address |
| 268 | `0x6e6414` | **PTRSUB** | `(unique, 0x10000fd2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6e6414` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6e6414` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x10000fd2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x6e6418` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000fda, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 272 | `0x6e6418` | **CAST** | `(unique, 0x10000fda, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| 273 | `0x6e6424` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 274 | `0x6e642c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 275 | `0x6e642c` | **PTRSUB** | `(unique, 0x10000fde, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6e642c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6e642c` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000fde, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 278 | `0x6e643c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 279 | `0x6e6444` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 280 | `0x6e6444` | **PTRSUB** | `(unique, 0x10000fe6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6e6444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6e6444` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000fe6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 283 | `0x6e6450` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 284 | `0x6e6458` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000895, 8)` | Load value from memory address |
| 285 | `0x6e6458` | **PTRSUB** | `(unique, 0x10000fee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6e6458` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6e6458` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000fee, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 288 | `0x6e645c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 289 | `0x6e6464` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x6e6464` | **PTRSUB** | `(unique, 0x10000ff6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6e6464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000453, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6e6464` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x10000ff6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 293 | `0x6e646c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 294 | `0x6e6474` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000ffe, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 295 | `0x6e6474` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6e6474` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5000, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6e6474` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5020, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6e6474` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5020, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6e6474` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5020, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6e6474` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5060, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6e6474` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6e6474` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6e6474` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6e6474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6e6474` | **PTRSUB** | `(unique, 0x10000ffe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 306 | `0x6e6478` | **CBRANCH** | `` | `(ram, 0x6e6704, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 307 | `0x6e6480` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 308 | `0x6e6480` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6e6480` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6e6480` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6e6480` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6e6480` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6e6480` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6e6480` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6e6480` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6e6480` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6e6480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6e64a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6e64a8` | **BRANCH** | `` | `(ram, 0x6e6770, 1)` | Unconditional jump to target address |
| 320 | `0x6e64b0` | **PTRSUB** | `(unique, 0x10000dde, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6e64b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000dde, 8)` | Type cast without changing bit representation |
| 322 | `0x6e64c0` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 323 | `0x6e64c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6e64c4` | **PTRSUB** | `(unique, 0x10000de6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6e64c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000de6, 8)` | Type cast without changing bit representation |
| 326 | `0x6e64cc` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 327 | `0x6e64cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6e64d0` | **PTRSUB** | `(unique, 0x10000dee, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6e64d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000dee, 8)` | Type cast without changing bit representation |
| 330 | `0x6e64d4` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 331 | `0x6e64d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6e64dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 333 | `0x6e64dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6e64e4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000df6, 8)` | Direct function call |
| 335 | `0x6e64e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6e64e4` | **CAST** | `(unique, 0x10000df6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 337 | `0x6e64f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dfe, 8), (const, 0x0, 2)` | Store value to memory address |
| 338 | `0x6e64f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6e64f4` | **PTRADD** | `(unique, 0x10000b7e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x6e64f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b7e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6e64f4` | **CAST** | `(unique, 0x10000dfe, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 342 | `0x6e64f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc2, 8), (const, 0x0, 8)` | Store value to memory address |
| 343 | `0x6e64f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6e64f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x6e64f8` | **PTRSUB** | `(unique, 0x10000cc2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6e6500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a5, 8), (unique, 0x10000e0e, 8)` | Store value to memory address |
| 347 | `0x6e6500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6e6500` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6e6500` | **PTRSUB** | `(unique, 0x10000e06, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6e6500` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6e6500` | **CAST** | `(unique, 0x10000493, 8)` | `(unique, 0x10000e06, 8)` | Type cast without changing bit representation |
| 352 | `0x6e6500` | **CAST** | `(unique, 0x10000e0e, 8)` | `(unique, 0x10000203, 8)` | Type cast without changing bit representation |
| 353 | `0x6e6504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049b, 8), (const, 0x64, 4)` | Store value to memory address |
| 354 | `0x6e6504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6e6504` | **PTRADD** | `(unique, 0x10000b96, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x6e6504` | **PTRSUB** | `(unique, 0x10000b9e, 8)` | `(unique, 0x10000b96, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6e6504` | **INT_ADD** | `(unique, 0x10000e1e, 8)` | `(unique, 0x10000e16, 8), (const, 0x4, 8)` | Integer addition |
| 358 | `0x6e6504` | **CAST** | `(unique, 0x10000e16, 8)` | `(unique, 0x10000b9e, 8)` | Type cast without changing bit representation |
| 359 | `0x6e6504` | **CAST** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000e1e, 8)` | Type cast without changing bit representation |
| 360 | `0x6e6510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 361 | `0x6e6510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6e6514` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x6e6514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6e651c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000e36, 8)` | Direct function call |
| 365 | `0x6e651c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6e651c` | **CAST** | `(unique, 0x10000e36, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 367 | `0x6e6530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ad, 8), (unique, 0x10000e46, 8)` | Store value to memory address |
| 368 | `0x6e6530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6e6530` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(const, 0x0, 8), (const, 0x933a10, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6e6530` | **PTRSUB** | `(unique, 0x10000e3e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6e6530` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6e6530` | **CAST** | `(unique, 0x100004b3, 8)` | `(unique, 0x10000e3e, 8)` | Type cast without changing bit representation |
| 373 | `0x6e6530` | **CAST** | `(unique, 0x10000e46, 8)` | `(unique, 0x10000213, 8)` | Type cast without changing bit representation |
| 374 | `0x6e6534` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000e4e, 8)` | Store value to memory address |
| 375 | `0x6e6534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6e6534` | **PTRADD** | `(unique, 0x10000bae, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x6e6534` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000bae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6e6534` | **CAST** | `(unique, 0x10000e4e, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 379 | `0x6e6538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cca, 8), (const, 0x0, 8)` | Store value to memory address |
| 380 | `0x6e6538` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6e6538` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x6e6538` | **PTRSUB** | `(unique, 0x10000cca, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6e653c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e56, 8), (const, 0x0, 4)` | Store value to memory address |
| 384 | `0x6e653c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6e653c` | **PTRADD** | `(unique, 0x10000bc6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x6e653c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bc6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x6e653c` | **CAST** | `(unique, 0x10000e56, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 388 | `0x6e6540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e5e, 8), (const, 0x0, 2)` | Store value to memory address |
| 389 | `0x6e6540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6e6540` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x6e6540` | **PTRSUB** | `(unique, 0x10000cd2, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6e6540` | **CAST** | `(unique, 0x10000e5e, 8)` | `(unique, 0x10000cd2, 8)` | Type cast without changing bit representation |
| 393 | `0x6e6544` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 394 | `0x6e6544` | **CBRANCH** | `` | `(ram, 0x6e6550, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 395 | `0x6e654c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000e66, 8), (unique, 0x10000e6e, 8)` | Direct function call |
| 396 | `0x6e654c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6e654c` | **CAST** | `(unique, 0x10000e66, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 398 | `0x6e654c` | **CAST** | `(unique, 0x10000e6e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 399 | `0x6e6550` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6e6550` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x6e6550` | **COPY** | `(unique, 0x10000d9a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 402 | `0x6e655c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 403 | `0x6e655c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6e655c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6e6560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000d9a, 4)` | Store value to memory address |
| 406 | `0x6e6560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6e6560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6e656c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6e6570` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 410 | `0x6e6570` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6e6570` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6e6570` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6e6570` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6e6570` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6e6570` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6e6570` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6e6570` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6e6570` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6e6570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6e6574` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 421 | `0x6e657c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000f0e, 8)` | Direct function call |
| 422 | `0x6e657c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6e657c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6e657c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6e657c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6e657c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6e657c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6e657c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6e657c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6e657c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6e657c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6e657c` | **PTRSUB** | `(unique, 0x10000f0e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 433 | `0x6e658c` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x4000000040c00000, 8)` | Direct copy/assignment of a value |
| 434 | `0x6e6590` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x6e6590` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x6e6590` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x6e6590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x6e6590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x6e6590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x6e6590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x6e6590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x6e6590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x6e6590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x6e6590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x6e6590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x6e6590` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x6e65a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bde, 8), (unique, 0x1000101e, 8)` | Store value to memory address |
| 448 | `0x6e65a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6e65a0` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x6e65a0` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6e65a0` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6e65a0` | **PTRSUB** | `(unique, 0x10000bde, 8)` | `(unique, 0x100008b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6e65a0` | **CAST** | `(unique, 0x1000101e, 8)` | `(unique, 0x100001e3, 8)` | Type cast without changing bit representation |
| 454 | `0x6e65a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001026, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 455 | `0x6e65a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6e65a4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6e65a4` | **CAST** | `(unique, 0x10001026, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 458 | `0x6e65a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 459 | `0x6e65a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6e65a8` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x6e65a8` | **PTRSUB** | `(unique, 0x10000cda, 8)` | `(unique, 0x10000be6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6e65a8` | **INT_ADD** | `(unique, 0x10001036, 8)` | `(unique, 0x1000102e, 8), (const, 0x4, 8)` | Integer addition |
| 463 | `0x6e65a8` | **CAST** | `(unique, 0x1000102e, 8)` | `(unique, 0x10000cda, 8)` | Type cast without changing bit representation |
| 464 | `0x6e65a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001036, 8)` | Type cast without changing bit representation |
| 465 | `0x6e65ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000051b, 8)` | Load value from memory address |
| 466 | `0x6e65ac` | **PTRADD** | `(unique, 0x10000513, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x6e65ac` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(unique, 0x10000513, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x6e65ac` | **PTRSUB** | `(unique, 0x10000cea, 8)` | `(unique, 0x10000bf6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x6e65ac` | **INT_ADD** | `(unique, 0x10001046, 8)` | `(unique, 0x1000103e, 8), (const, 0x8, 8)` | Integer addition |
| 470 | `0x6e65ac` | **CAST** | `(unique, 0x1000103e, 8)` | `(unique, 0x10000cea, 8)` | Type cast without changing bit representation |
| 471 | `0x6e65ac` | **CAST** | `(unique, 0x1000051b, 8)` | `(unique, 0x10001046, 8)` | Type cast without changing bit representation |
| 472 | `0x6e65b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000104e, 8), (const, 0x0, 2)` | Store value to memory address |
| 473 | `0x6e65b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6e65b8` | **PTRADD** | `(unique, 0x1000052b, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x6e65b8` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x1000052b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x6e65b8` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0x10000533, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x6e65b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x6e65b8` | **CAST** | `(unique, 0x1000104e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 479 | `0x6e65bc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 480 | `0x6e65c0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 481 | `0x6e65c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001056, 8), (unique, 0x100001f3, 8)` | Store value to memory address |
| 482 | `0x6e65c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6e65c8` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6e65c8` | **PTRADD** | `(unique, 0x10000543, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x6e65c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000543, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x6e65c8` | **CAST** | `(unique, 0x10001056, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 487 | `0x6e65cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000563, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 488 | `0x6e65cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6e65cc` | **PTRADD** | `(unique, 0x1000055b, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x6e65cc` | **PTRSUB** | `(unique, 0x10000c06, 8)` | `(unique, 0x1000055b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6e65cc` | **PTRSUB** | `(unique, 0x10000cfa, 8)` | `(unique, 0x10000c06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6e65cc` | **INT_ADD** | `(unique, 0x10001066, 8)` | `(unique, 0x1000105e, 8), (const, 0x8, 8)` | Integer addition |
| 493 | `0x6e65cc` | **CAST** | `(unique, 0x1000105e, 8)` | `(unique, 0x10000cfa, 8)` | Type cast without changing bit representation |
| 494 | `0x6e65cc` | **CAST** | `(unique, 0x10000563, 8)` | `(unique, 0x10001066, 8)` | Type cast without changing bit representation |
| 495 | `0x6e65d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a1e, 8), (const, 0x0, 8)` | Store value to memory address |
| 496 | `0x6e65d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6e65d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x6e65d4` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x6e65d4` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(unique, 0x1000057b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x6e65d4` | **PTRSUB** | `(unique, 0x10000a1e, 8)` | `(unique, 0x100008cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x6e65d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 502 | `0x6e65d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6e65d8` | **PTRADD** | `(unique, 0x10000583, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x6e65d8` | **PTRSUB** | `(unique, 0x10000c16, 8)` | `(unique, 0x10000583, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x6e65d8` | **PTRSUB** | `(unique, 0x10000d0a, 8)` | `(unique, 0x10000c16, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6e65d8` | **INT_ADD** | `(unique, 0x10001076, 8)` | `(unique, 0x1000106e, 8), (const, 0x4, 8)` | Integer addition |
| 507 | `0x6e65d8` | **CAST** | `(unique, 0x1000106e, 8)` | `(unique, 0x10000d0a, 8)` | Type cast without changing bit representation |
| 508 | `0x6e65d8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10001076, 8)` | Type cast without changing bit representation |
| 509 | `0x6e65dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 510 | `0x6e65dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6e65dc` | **PTRADD** | `(unique, 0x10000593, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x6e65dc` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x10000593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x6e65dc` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(unique, 0x1000059b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x6e65dc` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(unique, 0x100008d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6e65dc` | **INT_ADD** | `(unique, 0x10001086, 8)` | `(unique, 0x1000107e, 8), (const, 0x4, 8)` | Integer addition |
| 516 | `0x6e65dc` | **CAST** | `(unique, 0x1000107e, 8)` | `(unique, 0x10000a26, 8)` | Type cast without changing bit representation |
| 517 | `0x6e65dc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001086, 8)` | Type cast without changing bit representation |
| 518 | `0x6e65e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000108e, 8), (const, 0x400000000000000...` | Store value to memory address |
| 519 | `0x6e65e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d7e, 8), (unique, 0x1000109e, 4)` | Store value to memory address |
| 520 | `0x6e65e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6e65e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6e65e0` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x6e65e0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 524 | `0x6e65e0` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000d8e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 525 | `0x6e65e0` | **PTRSUB** | `(unique, 0x10000d7e, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x6e65e0` | **PTRSUB** | `(unique, 0x10000d86, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x6e65e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d86, 8), (unique, 0x100010a2, 4)` | Store value to memory address |
| 528 | `0x6e65e0` | **INT_RIGHT** | `(unique, 0x10000d8e, 8)` | `(unique, 0x10001096, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 529 | `0x6e65e0` | **CAST** | `(unique, 0x1000108e, 8)` | `(unique, 0x100005bb, 8)` | Type cast without changing bit representation |
| 530 | `0x6e65e0` | **CAST** | `(unique, 0x10001096, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 531 | `0x6e65e0` | **CAST** | `(unique, 0x1000109e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 532 | `0x6e65e0` | **CAST** | `(unique, 0x100010a2, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 533 | `0x6e65e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 534 | `0x6e65e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6e65e4` | **PTRADD** | `(unique, 0x100005cb, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x6e65e4` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(unique, 0x100005cb, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x6e65e4` | **PTRSUB** | `(unique, 0x10000d1a, 8)` | `(unique, 0x10000c2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x6e65e4` | **INT_ADD** | `(unique, 0x100010ae, 8)` | `(unique, 0x100010a6, 8), (const, 0x4, 8)` | Integer addition |
| 539 | `0x6e65e4` | **CAST** | `(unique, 0x100010a6, 8)` | `(unique, 0x10000d1a, 8)` | Type cast without changing bit representation |
| 540 | `0x6e65e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100010ae, 8)` | Type cast without changing bit representation |
| 541 | `0x6e65f0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100010b6, 8), (unique, 0x100010be, 8)` | Direct function call |
| 542 | `0x6e65f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000072c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6e65f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000730, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6e65f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000734, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6e65f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000738, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6e65f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000073c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6e65f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000740, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6e65f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000744, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6e65f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000748, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6e65f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000074c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6e65f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000750, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6e65f0` | **CAST** | `(unique, 0x100010b6, 8)` | `(unique, 0x10000713, 8)` | Type cast without changing bit representation |
| 553 | `0x6e65f0` | **CAST** | `(unique, 0x100010be, 8)` | `(unique, 0x1000071b, 8)` | Type cast without changing bit representation |
| 554 | `0x6e65f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 555 | `0x6e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000072c, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x6e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000730, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x6e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000734, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x6e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000738, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x6e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000073c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x6e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000740, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x6e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000744, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x6e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000748, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x6e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000074c, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x6e65f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000750, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x6e65f4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x6e65f8` | **INT_NOTEQUAL** | `(unique, 0x1000075c, 1)` | `(unique, 0x10000754, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 567 | `0x6e65f8` | **CBRANCH** | `` | `(ram, 0x6e67d0, 1), (unique, 0x1000075c, 1)` | Conditional branch based on boolean condition |
| 568 | `0x6e65f8` | **MULTIEQUAL** | `(unique, 0x10000754, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x6e65f8` | **MULTIEQUAL** | `(unique, 0x1000075d, 8)` | `(unique, 0x10000724, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x6e65f8` | **MULTIEQUAL** | `(unique, 0x10000765, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x6e65f8` | **MULTIEQUAL** | `(unique, 0x10000769, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x6e65f8` | **MULTIEQUAL** | `(unique, 0x1000076d, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x6e65f8` | **MULTIEQUAL** | `(unique, 0x10000771, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x6e65f8` | **MULTIEQUAL** | `(unique, 0x10000775, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x6e65f8` | **MULTIEQUAL** | `(unique, 0x10000779, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x6e65f8` | **MULTIEQUAL** | `(unique, 0x1000077d, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x6e65f8` | **MULTIEQUAL** | `(unique, 0x10000781, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x6e65f8` | **MULTIEQUAL** | `(unique, 0x10000785, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x6e65f8` | **MULTIEQUAL** | `(unique, 0x10000789, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x6e65fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x10000754, 8)` | Direct function call |
| 581 | `0x6e65fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000765, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6e65fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000769, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6e65fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000076d, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6e65fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000771, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6e65fc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000775, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6e65fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000779, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6e65fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000077d, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6e65fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000781, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6e65fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000785, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6e65fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000789, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6e65fc` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x6e6600` | **CBRANCH** | `` | `(ram, 0x6e67d0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 593 | `0x6e6604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 594 | `0x6e6604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x6e6608` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 596 | `0x6e660c` | **CBRANCH** | `` | `(ram, 0x6e66e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 597 | `0x6e6614` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 598 | `0x6e6614` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6e6614` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6e6614` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6e6614` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6e6614` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6e6614` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6e6614` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6e6614` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6e6614` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6e6614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6e6618` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 609 | `0x6e6618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x6e6620` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 611 | `0x6e6624` | **CBRANCH** | `` | `(ram, 0x6e678c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 612 | `0x6e6628` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2b, 2)` | Direct copy/assignment of a value |
| 613 | `0x6e662c` | **BRANCH** | `` | `(ram, 0x6e6790, 1)` | Unconditional jump to target address |
| 614 | `0x6e6630` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 615 | `0x6e6630` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 616 | `0x6e6648` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 617 | `0x6e664c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0a00000, 4)` | Floating-point multiplication |
| 618 | `0x6e6650` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x459c4000, 4)` | Floating-point division |
| 619 | `0x6e665c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 620 | `0x6e6660` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 621 | `0x6e6660` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6e6660` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6e6660` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6e6660` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6e6660` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6e6660` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6e6660` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6e6660` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6e6660` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6e6660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6e6664` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 632 | `0x6e666c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000f16, 8)` | Direct function call |
| 633 | `0x6e666c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6e666c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6e666c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6e666c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6e666c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6e666c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6e666c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6e666c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6e666c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6e666c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6e666c` | **PTRSUB** | `(unique, 0x10000f16, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 644 | `0x6e6688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a36, 8), (unique, 0x10000f1e, 8)` | Store value to memory address |
| 645 | `0x6e6688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6e6688` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x6e6688` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x6e6688` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(unique, 0x100005fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x6e6688` | **PTRSUB** | `(unique, 0x10000a36, 8)` | `(unique, 0x100008ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x6e6688` | **CAST** | `(unique, 0x10000f1e, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 651 | `0x6e6690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f26, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 652 | `0x6e6690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6e6690` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x6e6690` | **CAST** | `(unique, 0x10000f26, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 655 | `0x6e6694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f2e, 8), (const, 0x40000000, 8)` | Store value to memory address |
| 656 | `0x6e6694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6e6694` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x6e6694` | **CAST** | `(unique, 0x10000f2e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 659 | `0x6e6698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f36, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 660 | `0x6e6698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6e6698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x6e6698` | **CAST** | `(unique, 0x10000f36, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 663 | `0x6e669c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000623, 8)` | Load value from memory address |
| 664 | `0x6e669c` | **PTRADD** | `(unique, 0x1000061b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x6e669c` | **PTRSUB** | `(unique, 0x10000c3e, 8)` | `(unique, 0x1000061b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x6e669c` | **PTRSUB** | `(unique, 0x10000d2a, 8)` | `(unique, 0x10000c3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x6e669c` | **INT_ADD** | `(unique, 0x10000f46, 8)` | `(unique, 0x10000f3e, 8), (const, 0x8, 8)` | Integer addition |
| 668 | `0x6e669c` | **CAST** | `(unique, 0x10000f3e, 8)` | `(unique, 0x10000d2a, 8)` | Type cast without changing bit representation |
| 669 | `0x6e669c` | **CAST** | `(unique, 0x10000623, 8)` | `(unique, 0x10000f46, 8)` | Type cast without changing bit representation |
| 670 | `0x6e66a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 671 | `0x6e66a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6e66a0` | **PTRSUB** | `(unique, 0x10000c4e, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x6e66a0` | **PTRSUB** | `(unique, 0x10000d3a, 8)` | `(unique, 0x10000c4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x6e66a0` | **INT_ADD** | `(unique, 0x10000f56, 8)` | `(unique, 0x10000f4e, 8), (const, 0x4, 8)` | Integer addition |
| 675 | `0x6e66a0` | **CAST** | `(unique, 0x10000f4e, 8)` | `(unique, 0x10000d3a, 8)` | Type cast without changing bit representation |
| 676 | `0x6e66a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000f56, 8)` | Type cast without changing bit representation |
| 677 | `0x6e66ac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 678 | `0x6e66b0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 679 | `0x6e66b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000643, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 680 | `0x6e66b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6e66b4` | **PTRADD** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x6e66b4` | **PTRSUB** | `(unique, 0x10000c5e, 8)` | `(unique, 0x1000063b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x6e66b4` | **PTRSUB** | `(unique, 0x10000d4a, 8)` | `(unique, 0x10000c5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x6e66b4` | **INT_ADD** | `(unique, 0x10000f66, 8)` | `(unique, 0x10000f5e, 8), (const, 0x8, 8)` | Integer addition |
| 685 | `0x6e66b4` | **CAST** | `(unique, 0x10000f5e, 8)` | `(unique, 0x10000d4a, 8)` | Type cast without changing bit representation |
| 686 | `0x6e66b4` | **CAST** | `(unique, 0x10000643, 8)` | `(unique, 0x10000f66, 8)` | Type cast without changing bit representation |
| 687 | `0x6e66c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f6e, 8), (unique, 0x100001fb, 8)` | Store value to memory address |
| 688 | `0x6e66c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6e66c0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x6e66c0` | **PTRADD** | `(unique, 0x10000653, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x6e66c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000653, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x6e66c0` | **CAST** | `(unique, 0x10000f6e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 693 | `0x6e66c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 694 | `0x6e66c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6e66c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x6e66c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f76, 8), (const, 0x0, 2)` | Store value to memory address |
| 697 | `0x6e66c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6e66c8` | **PTRADD** | `(unique, 0x1000067b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 699 | `0x6e66c8` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x1000067b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x6e66c8` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(unique, 0x10000683, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x6e66c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x6e66c8` | **CAST** | `(unique, 0x10000f76, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 703 | `0x6e66cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a46, 8), (const, 0x0, 8)` | Store value to memory address |
| 704 | `0x6e66cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6e66cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x6e66cc` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x6e66cc` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(unique, 0x1000069b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x6e66cc` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(unique, 0x10000905, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x6e66d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 710 | `0x6e66d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6e66d0` | **PTRADD** | `(unique, 0x100006a3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x6e66d0` | **PTRSUB** | `(unique, 0x10000c6e, 8)` | `(unique, 0x100006a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x6e66d0` | **PTRSUB** | `(unique, 0x10000d5a, 8)` | `(unique, 0x10000c6e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x6e66d0` | **INT_ADD** | `(unique, 0x10000f86, 8)` | `(unique, 0x10000f7e, 8), (const, 0x4, 8)` | Integer addition |
| 715 | `0x6e66d0` | **CAST** | `(unique, 0x10000f7e, 8)` | `(unique, 0x10000d5a, 8)` | Type cast without changing bit representation |
| 716 | `0x6e66d0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f86, 8)` | Type cast without changing bit representation |
| 717 | `0x6e66d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 718 | `0x6e66d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6e66d4` | **PTRADD** | `(unique, 0x100006b3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x6e66d4` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x100006b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x6e66d4` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(unique, 0x100006bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x6e66d4` | **PTRSUB** | `(unique, 0x10000a4e, 8)` | `(unique, 0x1000090d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x6e66d4` | **INT_ADD** | `(unique, 0x10000f96, 8)` | `(unique, 0x10000f8e, 8), (const, 0x4, 8)` | Integer addition |
| 724 | `0x6e66d4` | **CAST** | `(unique, 0x10000f8e, 8)` | `(unique, 0x10000a4e, 8)` | Type cast without changing bit representation |
| 725 | `0x6e66d4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000f96, 8)` | Type cast without changing bit representation |
| 726 | `0x6e66d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 727 | `0x6e66d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6e66d8` | **PTRADD** | `(unique, 0x100006cb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x6e66d8` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(unique, 0x100006cb, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x6e66d8` | **PTRSUB** | `(unique, 0x10000d6a, 8)` | `(unique, 0x10000c7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x6e66d8` | **INT_ADD** | `(unique, 0x10000fa6, 8)` | `(unique, 0x10000f9e, 8), (const, 0x4, 8)` | Integer addition |
| 732 | `0x6e66d8` | **CAST** | `(unique, 0x10000f9e, 8)` | `(unique, 0x10000d6a, 8)` | Type cast without changing bit representation |
| 733 | `0x6e66d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000fa6, 8)` | Type cast without changing bit representation |
| 734 | `0x6e66dc` | **INT_NOTEQUAL** | `(unique, 0x10000723, 1)` | `(unique, 0x10000713, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 735 | `0x6e66dc` | **CBRANCH** | `` | `(ram, 0x6e65ec, 1), (unique, 0x10000723, 1)` | Conditional branch based on boolean condition |
| 736 | `0x6e66dc` | **MULTIEQUAL** | `(unique, 0x10000713, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x6e66dc` | **MULTIEQUAL** | `(unique, 0x1000071b, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x6e66dc` | **MULTIEQUAL** | `(unique, 0x10000724, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x6e66dc` | **MULTIEQUAL** | `(unique, 0x1000072c, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x6e66dc` | **MULTIEQUAL** | `(unique, 0x10000730, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x6e66dc` | **MULTIEQUAL** | `(unique, 0x10000734, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x6e66dc` | **MULTIEQUAL** | `(unique, 0x10000738, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x6e66dc` | **MULTIEQUAL** | `(unique, 0x1000073c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x6e66dc` | **MULTIEQUAL** | `(unique, 0x10000740, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x6e66dc` | **MULTIEQUAL** | `(unique, 0x10000744, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x6e66dc` | **MULTIEQUAL** | `(unique, 0x10000748, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x6e66dc` | **MULTIEQUAL** | `(unique, 0x1000074c, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x6e66dc` | **MULTIEQUAL** | `(unique, 0x10000750, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x6e66e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4010, 8)` | Direct function call |
| 750 | `0x6e66e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6e66e8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6e66e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x6e66e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6e66e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6e66e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6e66e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x6e66e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x6e66e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x6e66e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6e66ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 761 | `0x6e66ec` | **CBRANCH** | `` | `(ram, 0x6e67d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 762 | `0x6e66f4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2b, 2)` | Direct copy/assignment of a value |
| 763 | `0x6e66fc` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 764 | `0x6e6700` | **BRANCH** | `` | `(ram, 0x6e67c0, 1)` | Unconditional jump to target address |
| 765 | `0x6e6704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 766 | `0x6e6708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x6e6714` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 768 | `0x6e6714` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x6e6714` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(unique, 0x100006e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x6e6714` | **PTRSUB** | `(unique, 0x10000a5e, 8)` | `(unique, 0x1000091d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x6e6714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a5e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x6e6718` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x6e6718` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(unique, 0x100006f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x6e6718` | **PTRSUB** | `(unique, 0x10000a6e, 8)` | `(unique, 0x1000092d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x6e6718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a6e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x6e6724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x6e6728` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 778 | `0x6e672c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 779 | `0x6e672c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d9e, 8), (unique, 0x10000da6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x6e672c` | **COPY** | `(unique, 0x10000d9e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 781 | `0x6e672c` | **COPY** | `(unique, 0x10000da6, 8)` | `(unique, 0x10001006, 8)` | Direct copy/assignment of a value |
| 782 | `0x6e672c` | **CAST** | `(unique, 0x10001006, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 783 | `0x6e673c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x1000100e, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 784 | `0x6e673c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x6e673c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6e673c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6e673c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x6e673c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x6e673c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x6e673c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x6e673c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x6e673c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x6e673c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6e673c` | **PTRSUB** | `(unique, 0x1000100e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 795 | `0x6e6740` | **CBRANCH** | `` | `(ram, 0x6e67f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 796 | `0x6e6748` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 797 | `0x6e6748` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x6e6748` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x6e6748` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x6e6748` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x6e6748` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6e6748` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x6e6748` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x6e6748` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x6e6748` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x6e6748` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x6e676c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x6e6770` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x6e6770` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x6e6770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x6e6770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x6e6770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x6e6770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x6e6770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x6e6770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x6e6770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x6e6770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x6e6770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x6e6770` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x6e677c` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x40a0, 8), (const, 0x6, 4), (register...` | Direct function call |
| 821 | `0x6e677c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x6e677c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x6e677c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x6e677c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x6e677c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x6e677c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x6e677c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x6e677c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x6e677c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6e677c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6e6780` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 832 | `0x6e678c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xc7, 2)` | Direct copy/assignment of a value |
| 833 | `0x6e6790` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x6e67a4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x325d10, 8), (register, 0x4010, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 835 | `0x6e67a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6e67a4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x6e67a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x6e67a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x6e67a4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x6e67a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x6e67a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6e67a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6e67a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x6e67a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x6e67ac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 846 | `0x6e67ac` | **CBRANCH** | `` | `(ram, 0x6e67d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 847 | `0x6e67b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 848 | `0x6e67b8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2c, 2)` | Direct copy/assignment of a value |
| 849 | `0x6e67bc` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xdac, 4)` | Direct copy/assignment of a value |
| 850 | `0x6e67c0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x6e67c0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x6e67c0` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x6e67c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x6e67c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x6e67c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x6e67c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x6e67c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x6e67c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x6e67c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x6e67c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x6e67c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x6e67c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x6e67cc` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 864 | `0x6e67cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x6e67cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x6e67cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x6e67cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x6e67cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x6e67cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x6e67cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6e67cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6e67cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6e67cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6e67d0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x1000075d, 8)` | Direct copy/assignment of a value |
| 875 | `0x6e67d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000789, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x6e67d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 877 | `0x6e67d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 878 | `0x6e67d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 879 | `0x6e67d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 880 | `0x6e67d0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x1000075d, 8)` | Direct copy/assignment of a value |
| 881 | `0x6e67d0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x1000075d, 8)` | Direct copy/assignment of a value |
| 882 | `0x6e67d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 883 | `0x6e67d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 884 | `0x6e67ec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100010d6, 8)` | Return from current function |
| 885 | `0x6e67ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 886 | `0x6e67ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 887 | `0x6e67ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 888 | `0x6e67ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 889 | `0x6e67ec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000e26, 8)` | Return from current function |
| 890 | `0x6e67ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 891 | `0x6e67ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 892 | `0x6e67ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 893 | `0x6e67ec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000e2e, 8)` | Return from current function |
| 894 | `0x6e67ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 895 | `0x6e67ec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100010c6, 8)` | Return from current function |
| 896 | `0x6e67ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 897 | `0x6e67ec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100010ce, 8)` | Return from current function |
| 898 | `0x6e67ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 899 | `0x6e67ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 900 | `0x6e67ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 901 | `0x6e67ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 902 | `0x6e67ec` | **CAST** | `(unique, 0x10000e26, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 903 | `0x6e67ec` | **CAST** | `(unique, 0x10000e2e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 904 | `0x6e67ec` | **CAST** | `(unique, 0x100010c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 905 | `0x6e67ec` | **CAST** | `(unique, 0x100010ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 906 | `0x6e67ec` | **CAST** | `(unique, 0x100010d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 907 | `0x6e67f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 908 | `0x6e67f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x6e67f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x6e67f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x6e67f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x6e67f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x6e67f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x6e67f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x6e67f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6e67f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x6e67f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x6e67f8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 919 | `0x6e6800` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10001016, 8)` | Direct function call |
| 920 | `0x6e6800` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x6e6800` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x6e6800` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6e6800` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x6e6800` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6e6800` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6e6800` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x6e6800` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6e6800` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x6e6800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x6e6800` | **PTRSUB** | `(unique, 0x10001016, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 931 | `0x6e6810` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x400000003f800000, 8)` | Direct copy/assignment of a value |
| 932 | `0x6e6814` | **BRANCH** | `` | `(ram, 0x6e6590, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (unique, 0x1000074c, 4) | ? | — | 4747 | 5455 | 708 |
| local_60 | (unique, 0x10000785, 4) | ? | — | 4751 | 5468 | 717 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4727 | 4727 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4727 | 4728 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4728 | 4740 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 535 | 4742 | 4207 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4742 | 4743 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4743 | 4749 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4749 | 4766 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4738 | 4739 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4739 | 4767 | 28 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4767 | 5455 | 688 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4747 | 4774 | 27 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4774 | 5468 | 694 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4751 | 4753 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4753 | 4754 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4740 | 4741 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4741 | 5455 | 714 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4752 | 4772 | 20 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4744 | 4748 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4748 | 4766 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4750 | 4766 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4750 | 5468 | 718 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4754 | 4772 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4755 | 4772 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4755 | 4755 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4745 | 4746 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4746 | 4767 | 21 |
| uVar18 | (register, 0x5000, 8) | ? | — | 3101 | 5808 | 2707 |
| uVar18 | (register, 0x5000, 8) | ? | — | 1420 | 3101 | 1681 |
| uVar18 | (register, 0x5000, 8) | ? | — | 1417 | 3101 | 1684 |
| ppAddress | (unique, 0x1000071b, 8) | ? | — | 5444 | 5814 | 370 |
| ppAddress | (register, 0x4008, 8) | ? | — | 5409 | 5761 | 352 |
| ppAddress | (register, 0x4008, 8) | ? | — | 5377 | 5794 | 417 |
| UVar13 | (register, 0x4008, 2) | ? | — | 838 | 4289 | 3451 |
| UVar13 | (register, 0x4008, 2) | ? | — | 4287 | 4289 | 2 |
| UVar13 | (register, 0x4008, 2) | ? | — | 4288 | 4289 | 1 |
| UVar13 | (register, 0x4008, 2) | ? | — | 813 | 4282 | 3469 |
| UVar13 | (register, 0x4008, 2) | ? | — | 4280 | 4282 | 2 |
| UVar13 | (register, 0x4008, 2) | ? | — | 4281 | 4282 | 1 |
| vTarget | (unique, 0x23700, 8) | ? | — | 2371 | 5357 | 2986 |
| vTarget | (unique, 0x23700, 8) | ? | — | 2371 | 5442 | 3071 |
| vTarget | (register, 0x4010, 8) | ? | — | 750 | 2371 | 1621 |
| StartTimeDelay | (register, 0x4010, 4) | ? | — | 838 | 4263 | 3425 |
| StartTimeDelay | (register, 0x4010, 4) | ? | — | 4263 | 4264 | 1 |
| StartTimeDelay | (register, 0x4010, 4) | ? | — | 4262 | 4263 | 1 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 452 | 5335 | 4883 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 572 | 5348 | 4776 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 867 | 5441 | 4574 |
| uVar14 | (unique, 0x3b200, 1) | ? | — | 187 | 5165 | 4978 |
| uVar14 | (unique, 0x3b200, 1) | ? | — | 5164 | 5165 | 1 |
| uVar14 | (register, 0x4040, 1) | ? | — | 5163 | 5165 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 66 | 1230 | 1164 |
| pCVar17 | (unique, 0x10000713, 8) | ? | — | 1169 | 5813 | 4644 |
| pCVar17 | (unique, 0x10000754, 8) | ? | — | 757 | 5457 | 4700 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1035 | 5457 | 4422 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 752 | 5457 | 4705 |
| pCVar17 | (register, 0x4098, 8) | ? | — | 353 | 5737 | 5384 |
| pCVar17 | (register, 0x40a8, 8) | ? | — | 1094 | 5443 | 4349 |
| pCVar17 | (register, 0x40a8, 8) | ? | — | 982 | 5443 | 4461 |
| pCVar17 | (register, 0x40a8, 8) | ? | — | 954 | 2898 | 1944 |
| pCVar17 | (register, 0x40a8, 8) | ? | — | 1178 | 2898 | 1720 |
| pCVar17 | (register, 0x40b0, 8) | ? | — | 134 | 5744 | 5610 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 436 | 5336 | 4900 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 53 | 5289 | 5236 |
| pPed | (register, 0x4000, 8) | ? | — | 838 | 2259 | 1421 |
| pPed | (register, 0x4000, 8) | ? | — | 823 | 2259 | 1436 |
| pPed | (register, 0x4010, 8) | ? | — | 49 | 5406 | 5357 |
| uVar8 | (unique, 0x79a00, 4) | ? | — | 406 | 1038 | 632 |
| uVar8 | (register, 0x4000, 4) | ? | — | 227 | 242 | 15 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 279 | 280 | 1 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 842 | 843 | 1 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1300 | 5723 | 4423 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 132 | 5739 | 5607 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 351 | 5731 | 5380 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 2897 | 5605 | 2708 |
| this_01 | (register, 0x4000, 8) | ? | — | 1201 | 5590 | 4389 |
| this_00 | (register, 0x4000, 8) | ? | — | 1239 | 5580 | 4341 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 780 | 5407 | 4627 |
| this_02 | (unique, 0x10000724, 8) | ? | — | 5446 | 5459 | 13 |
| this_02 | (unique, 0x1000075d, 8) | ? | — | 312 | 5600 | 5288 |
| this_02 | (register, 0x4000, 8) | ? | — | 1092 | 5759 | 4667 |
| this_02 | (register, 0x4000, 8) | ? | — | 952 | 5792 | 4840 |
| this_02 | (register, 0x4000, 8) | ? | — | 1176 | 5758 | 4582 |
| this_02 | (register, 0x4000, 8) | ? | — | 713 | 2892 | 2179 |
| this_02 | (register, 0x4000, 8) | ? | — | 918 | 2892 | 1974 |
| this_02 | (register, 0x40a0, 8) | ? | — | 2891 | 5707 | 2816 |
| this_02 | (register, 0x40a0, 8) | ? | — | 750 | 5459 | 4709 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1645 | 5339 | 3694 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1643 | 5789 | 4146 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1638 | 5791 | 4153 |
| pCVar3 | (unique, 0x10000d9e, 8) | ? | — | 1638 | 5712 | 4074 |
| pCVar3 | (unique, 0x10000da6, 8) | ? | — | 1638 | 5713 | 4075 |
| pCVar3 | (unique, 0x10000dae, 8) | ? | — | 1643 | 5714 | 4071 |
| pCVar3 | (unique, 0x10000db6, 8) | ? | — | 1643 | 5715 | 4072 |
| pCVar3 | (unique, 0x10000dce, 8) | ? | — | 1645 | 5718 | 4073 |
| pCVar3 | (unique, 0x10000dd6, 8) | ? | — | 1645 | 5719 | 4074 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1644 | 5341 | 3697 |
| pCVar2 | (unique, 0x10000dbe, 8) | ? | — | 1644 | 5716 | 4072 |
| pCVar2 | (unique, 0x10000dc6, 8) | ? | — | 1644 | 5717 | 4073 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1124 | 4249 | 3125 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 986 | 4224 | 3238 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 46 | 53 | 7 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 49 | 53 | 4 |
| uVar5 | (unique, 0x10000d96, 4) | ? | — | 264 | 5710 | 5446 |
| uVar5 | (unique, 0x10000d9a, 4) | ? | — | 310 | 5711 | 5401 |
| IVar7 | (register, 0x4000, 2) | ? | — | 813 | 819 | 6 |
| bVar6 | (register, 0x4000, 1) | ? | — | 113 | 5161 | 5048 |
| bVar6 | (register, 0x4000, 1) | ? | — | 703 | 708 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 908 | 913 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 757 | 762 | 5 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 434 | 5325 | 4891 |
| local_78 | (unique, 0x10000738, 4) | ? | — | 4507 | 5450 | 943 |
| local_78 | (unique, 0x10000771, 4) | ? | — | 4511 | 5463 | 952 |
| local_78 | (register, 0x5020, 4) | ? | — | 629 | 4503 | 3874 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4487 | 4487 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4487 | 4488 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4488 | 4500 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4503 | 4509 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4509 | 4526 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4498 | 4499 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4499 | 4527 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4527 | 5450 | 923 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4507 | 4534 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4534 | 5463 | 929 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4511 | 4513 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4513 | 4514 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4500 | 4501 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4501 | 5450 | 949 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4512 | 4532 | 20 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4504 | 4508 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4508 | 4526 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4510 | 4526 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4510 | 5463 | 953 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4514 | 4532 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4515 | 4532 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4515 | 4515 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4505 | 4506 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4506 | 4527 | 21 |
| this | (register, 0x4000, 8) | ? | — | 113 | 5405 | 5292 |
| local_88 | (unique, 0x1000072c, 4) | ? | — | 4363 | 5447 | 1084 |
| local_88 | (unique, 0x10000765, 4) | ? | — | 4367 | 5460 | 1093 |
| local_88 | (register, 0x5000, 4) | ? | — | 676 | 4359 | 3683 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4343 | 4343 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4343 | 4344 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4344 | 4356 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4359 | 4365 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4365 | 4382 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4354 | 4355 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4355 | 4383 | 28 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4383 | 5447 | 1064 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4363 | 4390 | 27 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4390 | 5460 | 1070 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4367 | 4369 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4369 | 4370 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4356 | 4357 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4357 | 5447 | 1090 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4368 | 4388 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4360 | 4364 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4364 | 4382 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4366 | 4382 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4366 | 5460 | 1094 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4370 | 4388 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4371 | 4388 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4371 | 4371 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4361 | 4362 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4362 | 4383 | 21 |
| local_68 | (unique, 0x10000744, 4) | ? | — | 4651 | 5453 | 802 |
| local_68 | (unique, 0x1000077d, 4) | ? | — | 4655 | 5466 | 811 |
| local_68 | (register, 0x5000, 4) | ? | — | 514 | 4646 | 4132 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4631 | 4631 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4631 | 4632 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4632 | 4644 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4646 | 5784 | 1138 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4647 | 4653 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4653 | 4670 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4642 | 4643 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4643 | 4671 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4671 | 5453 | 782 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4651 | 4678 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4678 | 5466 | 788 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4655 | 4657 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4657 | 4658 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4644 | 4645 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4645 | 5453 | 808 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4656 | 4676 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4648 | 4652 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4652 | 4670 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4654 | 4670 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4654 | 5466 | 812 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4658 | 4676 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4659 | 4676 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4659 | 4659 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4649 | 4650 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4650 | 4671 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| pPed | CPed * | 3 |
| this | CTaskComplexKillPedOnFootArmed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar17 | CPed * | (register, 0x4000, 8) |
| pCVar17 | CPed * | (register, 0x4000, 8) |
| pCVar9 | CWeaponInfo * | (register, 0x4000, 8) |
| pPed | CPed * | (register, 0x4000, 8) |
| pPed | CPed * | (register, 0x4000, 8) |
| pCVar11 | CPedGroup * | (register, 0x4000, 8) |
| pCVar11 | CPedGroup * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| pCVar12 | CWanted * | (register, 0x4000, 8) |
| this_02 | CTaskComplexGoToPointAndStandStill * | (register, 0x4000, 8) |
| this_02 | CTaskComplexGoToPointAndStandStill * | (register, 0x4000, 8) |
| this_02 | CTaskComplexGoToPointAndStandStill * | (register, 0x4000, 8) |
| this_02 | CTaskComplexGoToPointAndStandStill * | (register, 0x4000, 8) |
| this_02 | CTaskComplexGoToPointAndStandStill * | (register, 0x4000, 8) |
| this | CTaskComplexKillPedOnFootArmed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (unique, 0x1000074c, 4) | 0x6e66dc | INDIRECT@0x6e65f0, MULTIEQUAL@0x6e65f4 |
| local_60 | (unique, 0x10000785, 4) | 0x6e65f8 | INDIRECT@0x6e65fc |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6e6590 | MULTIEQUAL@0x6e66dc |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6e65f4 | MULTIEQUAL@0x6e65f8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6e6770 | INDIRECT@0x6e677c |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6e67c0 | INDIRECT@0x6e67cc |
| uVar18 | (register, 0x5000, 8) | 0x6e6590 | SUBPIECE@0x6e65e0, CAST@0x6e65e0 |
| ppAddress | (unique, 0x1000071b, 8) | 0x6e66dc | CAST@0x6e65f0 |
| UVar13 | (register, 0x4008, 2) | 0x6e67c0 | CALL@0x6e67cc |
| UVar13 | (register, 0x4008, 2) | 0x6e6790 | CALL@0x6e67a4 |
| vTarget | (register, 0x4010, 8) | 0x6e6770 | CALL@0x6e677c |
| StartTimeDelay | (register, 0x4010, 4) | 0x6e67c0 | CALL@0x6e67cc |
| uVar14 | (unique, 0x3b200, 1) | 0x6e6218 | STORE@0x6e6274 |
| pCVar17 | (unique, 0x10000713, 8) | 0x6e66dc | INT_NOTEQUAL@0x6e66dc, CAST@0x6e65f0 |
| pCVar17 | (unique, 0x10000754, 8) | 0x6e65f8 | INT_NOTEQUAL@0x6e65f8, CALL@0x6e65fc |
| pCVar17 | (register, 0x40a8, 8) | 0x6e6590 | STORE@0x6e65a4, MULTIEQUAL@0x6e66dc |
| pPed | (register, 0x4000, 8) | 0x6e67c0 | CALL@0x6e67cc |
| pCVar10 | (register, 0x40a0, 8) | 0x6e6550 | COPY@0x6e67d0 |
| this_02 | (unique, 0x10000724, 8) | 0x6e66dc | MULTIEQUAL@0x6e65f8 |
| this_02 | (unique, 0x1000075d, 8) | 0x6e65f8 | COPY@0x6e67d0, COPY@0x6e67d0, COPY@0x6e67d0 |
| this_02 | (register, 0x40a0, 8) | 0x6e6590 | PTRSUB@0x6e65a0, PTRSUB@0x6e65a4, PTRSUB@0x6e65a8, PTRADD@0x6e65ac, PTRADD@0x6e65b8, PT... |
| this_02 | (register, 0x40a0, 8) | 0x6e6770 | CALL@0x6e677c, MULTIEQUAL@0x6e65f8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6e63b0 | PTRSUB@0x6e63c0, PTRSUB@0x6e63d0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6e6410 | PTRSUB@0x6e6414, PTRSUB@0x6e642c, PTRSUB@0x6e6444, PTRSUB@0x6e6458, PTRSUB@0x6e6464, PT... |
| pCVar3 | (unique, 0x3b500, 8) | 0x6e672c | PTRSUB@0x6e673c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e63bc | PTRSUB@0x6e63c4, PTRSUB@0x6e63d4 |
| local_78 | (unique, 0x10000738, 4) | 0x6e66dc | INDIRECT@0x6e65f0, MULTIEQUAL@0x6e65f4 |
| local_78 | (unique, 0x10000771, 4) | 0x6e65f8 | INDIRECT@0x6e65fc |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6e6590 | MULTIEQUAL@0x6e66dc |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6e65f4 | MULTIEQUAL@0x6e65f8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6e6770 | INDIRECT@0x6e677c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6e67c0 | INDIRECT@0x6e67cc |
| local_88 | (unique, 0x1000072c, 4) | 0x6e66dc | INDIRECT@0x6e65f0, MULTIEQUAL@0x6e65f4 |
| local_88 | (unique, 0x10000765, 4) | 0x6e65f8 | INDIRECT@0x6e65fc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6e6590 | MULTIEQUAL@0x6e66dc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6e65f4 | MULTIEQUAL@0x6e65f8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6e6770 | INDIRECT@0x6e677c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6e67c0 | INDIRECT@0x6e67cc |
| local_68 | (unique, 0x10000744, 4) | 0x6e66dc | INDIRECT@0x6e65f0, MULTIEQUAL@0x6e65f4 |
| local_68 | (unique, 0x1000077d, 4) | 0x6e65f8 | INDIRECT@0x6e65fc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6e6590 | MULTIEQUAL@0x6e66dc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6e65f4 | MULTIEQUAL@0x6e65f8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6e6770 | INDIRECT@0x6e677c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6e67c0 | INDIRECT@0x6e67cc |

### SSA Def-Use Graph

Nodes: 195 | Edges: 522

## Decompiler AST

Nodes: 1925 | Edges: 1924

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e618c | — |
| block_1 | BlockNode | B1 | 0x6e6304 | — |
| block_2 | BlockNode | B2 | 0x6e64ac | — |
| block_3 | BlockNode | B3 | 0x6e630c | — |
| block_4 | BlockNode | B4 | 0x6e6314 | — |
| block_5 | BlockNode | B5 | 0x6e67d0 | — |
| block_6 | BlockNode | B6 | 0x6e61e0 | — |
| block_7 | BlockNode | B7 | 0x6e6340 | — |
| block_8 | BlockNode | B8 | 0x6e61e8 | — |
| block_9 | BlockNode | B9 | 0x6e61f0 | — |
| block_10 | BlockNode | B10 | 0x6e61f8 | — |
| block_11 | BlockNode | B11 | 0x6e650c | — |
| block_12 | BlockNode | B12 | 0x6e6548 | — |
| block_13 | BlockNode | B13 | 0x6e6200 | — |
| block_14 | BlockNode | B14 | 0x6e6218 | — |
| block_15 | BlockNode | B15 | 0x6e6218 | — |
| block_16 | BlockNode | B16 | 0x6e6254 | — |
| block_17 | BlockNode | B17 | 0x6e625c | — |
| block_18 | BlockNode | B18 | 0x6e62e0 | — |
| block_19 | BlockNode | B19 | 0x6e6550 | — |
| block_20 | BlockNode | B20 | 0x6e67d0 | — |
| block_21 | BlockNode | B21 | 0x6e6360 | — |
| block_22 | BlockNode | B22 | 0x6e6368 | — |
| block_23 | BlockNode | B23 | 0x6e656c | — |
| block_24 | BlockNode | B24 | 0x6e6384 | — |
| block_25 | BlockNode | B25 | 0x6e6630 | — |
| block_26 | BlockNode | B26 | 0x6e6390 | — |
| block_27 | BlockNode | B27 | 0x6e63b0 | — |
| block_28 | BlockNode | B28 | 0x6e63b0 | — |
| block_29 | BlockNode | B29 | 0x6e63bc | — |
| block_30 | BlockNode | B30 | 0x6e63bc | — |
| block_31 | BlockNode | B31 | 0x6e6410 | — |
| block_32 | BlockNode | B32 | 0x6e6410 | — |
| block_33 | BlockNode | B33 | 0x6e6704 | — |
| block_34 | BlockNode | B34 | 0x6e672c | — |
| block_35 | BlockNode | B35 | 0x6e672c | — |
| block_36 | BlockNode | B36 | 0x6e6744 | — |
| block_37 | BlockNode | B37 | 0x6e67f0 | — |
| block_38 | BlockNode | B38 | 0x6e6590 | — |
| block_39 | BlockNode | B39 | 0x6e66dc | — |
| block_40 | BlockNode | B40 | 0x6e65ec | — |
| block_41 | BlockNode | B41 | 0x6e65f4 | — |
| block_42 | BlockNode | B42 | 0x6e647c | — |
| block_43 | BlockNode | B43 | 0x6e6770 | — |
| block_44 | BlockNode | B44 | 0x6e65f8 | — |
| block_45 | BlockNode | B45 | 0x6e65fc | — |
| block_46 | BlockNode | B46 | 0x6e6604 | — |
| block_47 | BlockNode | B47 | 0x6e66e4 | — |
| block_48 | BlockNode | B48 | 0x6e67d0 | — |
| block_49 | BlockNode | B49 | 0x6e66f0 | — |
| block_50 | BlockNode | B50 | 0x6e6610 | — |
| block_51 | BlockNode | B51 | 0x6e678c | — |
| block_52 | BlockNode | B52 | 0x6e6628 | — |
| block_53 | BlockNode | B53 | 0x6e6790 | — |
| block_54 | BlockNode | B54 | 0x6e67d0 | — |
| block_55 | BlockNode | B55 | 0x6e67b0 | — |
| block_56 | BlockNode | B56 | 0x6e67c0 | — |
| block_57 | BlockNode | B57 | 0x6e67d0 | — |
| stmt_0 | StmtNode | load | 0x6e61ac | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e61ac | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e61ac | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x8dc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6e61c0 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000093e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e61c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000233, 8) (register, 0x4010, 8), (const, 0x730, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e61c0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000233, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x6e61c0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000093e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6e61c4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e61c4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e61c4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e61c4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e61c4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e61c4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e61c4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e61c4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e61c4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e61c4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e61c4 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | call | 0x6e61d0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x6e61d0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e61d0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e61d0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x35, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e61d0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x35, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e61d0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x35, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e61d0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x35, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e61d0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x35, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e61d0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x35, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e61d0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x35, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e61d0 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e61dc | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x19f, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6e61dc | 30 |
| expr_61 | ExprNode | None (ram, 0x6e6304, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e61e0 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x19f, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6e61e4 | 32 |
| expr_65 | ExprNode | None (ram, 0x6e6340, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e61e8 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38b, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6e61ec | 34 |
| expr_69 | ExprNode | None (ram, 0x6e6360, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e61f0 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3fc, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x6e61f4 | 36 |
| expr_73 | ExprNode | None (ram, 0x6e67d0, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6e61f8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000d7a, 4) (const, 0x1b1, 4), (unique, 0x10000243, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e61f8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e61fc | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001cf, 1), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6e61fc | 40 |
| expr_81 | ExprNode | None (ram, 0x6e650c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e61fc | 41 |
| expr_83 | ExprNode | (unique, 0x100001cf, 1) (unique, 0x10000d7a, 4), (const, 0x100, 4) | — | — |
| stmt_84 | StmtNode | call | 0x6e6208 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x6e6208 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e6210 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 1) (const, 0x3, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x6e6218 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (unique, 0x100001d6, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e6218 | 46 |
| expr_93 | ExprNode | (unique, 0x100001d6, 1) (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e6218 | 47 |
| expr_95 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e6218 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 1) (register, 0x4040, 1), (unique, 0x3b200, 1) | — | — |
| stmt_98 | StmtNode | call | 0x6e621c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e621c | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_102 | StmtNode | load | 0x6e6220 | 51 |
| expr_103 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e6220 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6e6228 | 53 |
| expr_107 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000e76, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e6228 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x89, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e6228 | 55 |
| expr_111 | ExprNode | (unique, 0x10000e76, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6e623c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000795, 8), (unique, 0x10000e86, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e623c | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e623c | 58 |
| expr_117 | ExprNode | (unique, 0x1000020b, 8) (const, 0x0, 8), (const, 0x933940, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e623c | 59 |
| expr_119 | ExprNode | (unique, 0x10000e7e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e623c | 60 |
| expr_121 | ExprNode | (unique, 0x10000795, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e623c | 61 |
| expr_123 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000e7e, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e623c | 62 |
| expr_125 | ExprNode | (unique, 0x10000e86, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6e6240 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000e8e, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e6240 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e6240 | 65 |
| expr_131 | ExprNode | (unique, 0x10000abe, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e6240 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (unique, 0x10000abe, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e6240 | 67 |
| expr_135 | ExprNode | (unique, 0x10000e8e, 8) (register, 0x40b0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x6e6244 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e96, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e6244 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e6244 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e6244 | 71 |
| expr_143 | ExprNode | (unique, 0x10000c92, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e6244 | 72 |
| expr_145 | ExprNode | (unique, 0x10000e96, 8) (unique, 0x10000c92, 8) | — | — |
| stmt_146 | StmtNode | store | 0x6e6248 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | store | 0x6e6248 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c9a, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e6248 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e6248 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e6248 | 77 |
| expr_155 | ExprNode | (unique, 0x10000ad6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e6248 | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000ad6, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e6248 | 79 |
| expr_159 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e6248 | 80 |
| expr_161 | ExprNode | (unique, 0x10000c9a, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6e624c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ca2, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e624c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e624c | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e624c | 84 |
| expr_169 | ExprNode | (unique, 0x10000ca2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e6250 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x6e6250 | 86 |
| expr_173 | ExprNode | None (ram, 0x6e625c, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | call | 0x6e6258 | 87 |
| expr_175 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000e9e, 8), (unique, 0x10000ea6, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e6258 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e6258 | 89 |
| expr_179 | ExprNode | (unique, 0x10000e9e, 8) (register, 0x40b0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e6258 | 90 |
| expr_181 | ExprNode | (unique, 0x10000ea6, 8) (register, 0x4008, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e625c | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_184 | StmtNode | store | 0x6e6260 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x5, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e6260 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e6260 | 94 |
| expr_189 | ExprNode | (unique, 0x10000af6, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e6260 | 95 |
| expr_191 | ExprNode | (unique, 0x10000afe, 8) (unique, 0x10000af6, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e6260 | 96 |
| expr_193 | ExprNode | (unique, 0x10000eb6, 8) (unique, 0x10000eae, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e6260 | 97 |
| expr_195 | ExprNode | (unique, 0x10000eae, 8) (unique, 0x10000afe, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e6260 | 98 |
| expr_197 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x10000eb6, 8) | — | — |
| stmt_198 | StmtNode | store | 0x6e626c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ebe, 8), (const, 0xffffffff, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e626c | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6e626c | 101 |
| expr_203 | ExprNode | (unique, 0x10000b0e, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e626c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b0e, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e626c | 103 |
| expr_207 | ExprNode | (unique, 0x10000ebe, 8) (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | store | 0x6e6274 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d3, 8), (unique, 0x3b200, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e6274 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e6274 | 106 |
| expr_213 | ExprNode | (unique, 0x10000b1e, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e6274 | 107 |
| expr_215 | ExprNode | (unique, 0x10000b26, 8) (unique, 0x10000b1e, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e6274 | 108 |
| expr_217 | ExprNode | (unique, 0x10000ece, 8) (unique, 0x10000ec6, 8), (const, 0x6, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e6274 | 109 |
| expr_219 | ExprNode | (unique, 0x10000ec6, 8) (unique, 0x10000b26, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e6274 | 110 |
| expr_221 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x10000ece, 8) | — | — |
| stmt_222 | StmtNode | store | 0x6e6278 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ed6, 8), (const, 0x3f800000, 4) | — | — |
| stmt_224 | StmtNode | store | 0x6e6278 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000303, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e6278 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e6278 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e6278 | 115 |
| expr_231 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e6278 | 116 |
| expr_233 | ExprNode | (unique, 0x10000b3e, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e6278 | 117 |
| expr_235 | ExprNode | (unique, 0x10000ede, 8) (unique, 0x10000b3e, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e6278 | 118 |
| expr_237 | ExprNode | (unique, 0x10000caa, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e6278 | 119 |
| expr_239 | ExprNode | (unique, 0x10000cb2, 8) (unique, 0x10000b46, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e6278 | 120 |
| expr_241 | ExprNode | (unique, 0x10000eee, 8) (unique, 0x10000ee6, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e6278 | 121 |
| expr_243 | ExprNode | (unique, 0x10000ed6, 8) (unique, 0x10000caa, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e6278 | 122 |
| expr_245 | ExprNode | (unique, 0x10000b46, 8) (unique, 0x10000ede, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e6278 | 123 |
| expr_247 | ExprNode | (unique, 0x10000ee6, 8) (unique, 0x10000cb2, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e6278 | 124 |
| expr_249 | ExprNode | (unique, 0x10000303, 8) (unique, 0x10000eee, 8) | — | — |
| stmt_250 | StmtNode | store | 0x6e627c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ef6, 8), (const, 0x1, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e627c | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e627c | 127 |
| expr_255 | ExprNode | (unique, 0x10000b56, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e627c | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000b56, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e627c | 129 |
| expr_259 | ExprNode | (unique, 0x10000ef6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_260 | StmtNode | load | 0x6e6280 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e6280 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x45, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e6284 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | store | 0x6e628c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000333, 8), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e628c | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e628c | 135 |
| expr_271 | ExprNode | (unique, 0x10000b66, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e628c | 136 |
| expr_273 | ExprNode | (unique, 0x10000b6e, 8) (unique, 0x10000b66, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e628c | 137 |
| expr_275 | ExprNode | (unique, 0x10000f06, 8) (unique, 0x10000efe, 8), (const, 0x2, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e628c | 138 |
| expr_277 | ExprNode | (unique, 0x10000efe, 8) (unique, 0x10000b6e, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e628c | 139 |
| expr_279 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000f06, 8) | — | — |
| stmt_280 | StmtNode | store | 0x6e6290 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e6290 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdb, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e6290 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x45, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e6290 | 143 |
| expr_287 | ExprNode | (unique, 0x10000d96, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_288 | StmtNode | call | 0x6e62a0 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e62a0 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e62b4 | 146 |
| expr_293 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e62b8 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e62bc | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e62c0 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x457a0000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e62c4 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e62c8 | 151 |
| expr_303 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000d96, 4), (register, 0x4040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e62cc | 152 |
| expr_305 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xfa0, 4) | — | — |
| stmt_306 | StmtNode | store | 0x6e62d4 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e62d4 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x115, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e62d4 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_312 | StmtNode | call | 0x6e62d8 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4010, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e62d8 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x117, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e62dc | 158 |
| expr_317 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x6e62dc | 159 |
| expr_319 | ExprNode | None (ram, 0x6e6550, 1), (unique, 0x31600, 1) | — | — |
| stmt_320 | StmtNode | call | 0x6e62fc | 160 |
| expr_321 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4010, 8), (const, 0xcf, 2), (const, 0x0... | — | — |
| stmt_322 | StmtNode | assignment | 0x6e62fc | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12a, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x6e6300 | 162 |
| expr_325 | ExprNode | None (ram, 0x6e6550, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e6304 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xca, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x6e6308 | 164 |
| expr_329 | ExprNode | None (ram, 0x6e64ac, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e630c | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x6e6310 | 166 |
| expr_333 | ExprNode | None (ram, 0x6e67d0, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | call | 0x6e6318 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e6318 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d7, 4) | — | — |
| stmt_338 | StmtNode | call | 0x6e6338 | 169 |
| expr_339 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x4e20, 4), (const, 0... | — | — |
| stmt_340 | StmtNode | assignment | 0x6e6338 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e9, 4) | — | — |
| stmt_342 | StmtNode | call | 0x6e6344 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e6344 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b1, 4) | — | — |
| stmt_346 | StmtNode | load | 0x6e6348 | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e6348 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_350 | StmtNode | call | 0x6e6358 | 175 |
| expr_351 | ExprNode | None (ram, 0x327410, 8), (register, 0x4000, 8), (const, 0x0, 1), (register, 0... | — | — |
| stmt_352 | StmtNode | assignment | 0x6e6358 | 176 |
| expr_353 | ExprNode | (register, 0x4010, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e6358 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4bc, 4) | — | — |
| stmt_356 | StmtNode | load | 0x6e6360 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6e6360 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e6364 | 180 |
| expr_361 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x6e6364 | 181 |
| expr_363 | ExprNode | None (ram, 0x6e6568, 1), (unique, 0x31500, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e6370 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e6378 | 183 |
| expr_367 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e6380 | 184 |
| expr_369 | ExprNode | (unique, 0x2000, 1) (unique, 0x79a00, 4), (const, 0xbb8, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x6e6380 | 185 |
| expr_371 | ExprNode | None (ram, 0x6e656c, 1), (unique, 0x2000, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e6388 | 186 |
| expr_373 | ExprNode | (register, 0x105, 1) (const, 0x1f40, 4), (unique, 0x79a00, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x6e638c | 187 |
| expr_375 | ExprNode | None (ram, 0x6e6630, 1), (register, 0x105, 1) | — | — |
| stmt_376 | StmtNode | load | 0x6e6390 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | load | 0x6e6394 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6e6394 | 190 |
| expr_381 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6e6394 | 191 |
| expr_383 | ExprNode | (unique, 0x100007ed, 8) (unique, 0x1000036b, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6e6394 | 192 |
| expr_385 | ExprNode | (unique, 0x10000986, 8) (unique, 0x100007ed, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e6394 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000986, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6e6398 | 194 |
| expr_389 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6e6398 | 195 |
| expr_391 | ExprNode | (unique, 0x100007fd, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6e6398 | 196 |
| expr_393 | ExprNode | (unique, 0x10000996, 8) (unique, 0x100007fd, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e6398 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000996, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6e639c | 198 |
| expr_397 | ExprNode | (unique, 0x10000fae, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6e639c | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000fae, 8) | — | — |
| stmt_400 | StmtNode | load | 0x6e63a0 | 200 |
| expr_401 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6e63a0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000393, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e63a0 | 202 |
| expr_405 | ExprNode | (unique, 0x1000080d, 8) (unique, 0x10000393, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6e63a0 | 203 |
| expr_407 | ExprNode | (unique, 0x100009a6, 8) (unique, 0x1000080d, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6e63a0 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009a6, 8), (const, 0x18, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6e63a4 | 205 |
| expr_411 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6e63a4 | 206 |
| expr_413 | ExprNode | (unique, 0x1000081d, 8) (unique, 0x100003a3, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6e63a4 | 207 |
| expr_415 | ExprNode | (unique, 0x100009b6, 8) (unique, 0x1000081d, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6e63a4 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009b6, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e63a8 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6e63ac | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x6e63b0 | 211 |
| expr_423 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x6e63b0 | 212 |
| expr_425 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000dce, 8), (unique, 0x10000dd6, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6e63b0 | 213 |
| expr_427 | ExprNode | (unique, 0x10000dce, 8) (unique, 0x23700, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6e63b0 | 214 |
| expr_429 | ExprNode | (unique, 0x10000dd6, 8) (unique, 0x10000fb6, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6e63b0 | 215 |
| expr_431 | ExprNode | (unique, 0x10000fb6, 8) (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6e63b4 | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6e63b8 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x6e63bc | 218 |
| expr_437 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x6e63bc | 219 |
| expr_439 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000dbe, 8), (unique, 0x10000dc6, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6e63bc | 220 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e61ac | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6e61ac | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x6e61ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x8dc, 8) | inferred |
| 3 | 0x6e61c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000093e, 8) | exact |
| 4 | 0x6e61c0 | (unique, 0x10000233, 8) = ptrsub((register, 0x4010, 8), (const, 0x730, 8)) | (unique, 0x10000233, 8) | (register, 0x4010, 8), (const, 0x730, 8) | inferred |
| 5 | 0x6e61c0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000233, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000233, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6e61c0 | (unique, 0x1000093e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000093e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e61c4 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4010, 8) | inferred |
| 8 | 0x6e61c4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x31, 4) | inferred |
| 9 | 0x6e61c4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x31, 4) | inferred |
| 10 | 0x6e61c4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x31, 4) | inferred |
| 11 | 0x6e61c4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x31, 4) | inferred |
| 12 | 0x6e61c4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x31, 4) | inferred |
| 13 | 0x6e61c4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x31, 4) | inferred |
| 14 | 0x6e61c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x31, 4) | inferred |
| 15 | 0x6e61c4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x31, 4) | inferred |
| 16 | 0x6e61c4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x31, 4) | inferred |
| 17 | 0x6e61c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 18 | 0x6e61d0 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 19 | 0x6e61d0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x35, 4) | inferred |
| 20 | 0x6e61d0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x35, 4) | inferred |
| 21 | 0x6e61d0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x35, 4) | inferred |
| 22 | 0x6e61d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x35, 4) | inferred |
| 23 | 0x6e61d0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x35, 4) | inferred |
| 24 | 0x6e61d0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x35, 4) | inferred |
| 25 | 0x6e61d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x35, 4) | inferred |
| 26 | 0x6e61d0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x35, 4) | inferred |
| 27 | 0x6e61d0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x35, 4) | inferred |
| 28 | 0x6e61d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 29 | 0x6e61dc | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x19f, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x19f, 4) | inferred |
| 30 | 0x6e61dc | if ((unique, 0x2b00, 1)) goto (ram, 0x6e6304, 1) |  | (ram, 0x6e6304, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x6e61e0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x19f, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x19f, 4) | inferred |
| 32 | 0x6e61e4 | if ((register, 0x108, 1)) goto (ram, 0x6e6340, 1) |  | (ram, 0x6e6340, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6e61e8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38b, 4) | inferred |
| 34 | 0x6e61ec | if ((register, 0x108, 1)) goto (ram, 0x6e6360, 1) |  | (ram, 0x6e6360, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6e61f0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x3fc, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3fc, 4) | inferred |
| 36 | 0x6e61f4 | if ((register, 0x108, 1)) goto (ram, 0x6e67d0, 1) |  | (ram, 0x6e67d0, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6e61f8 | (unique, 0x10000d7a, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000d7a, 4) | (const, 0x1b1, 4), (unique, 0x10000243, 8) | exact |
| 38 | 0x6e61f8 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 39 | 0x6e61fc | (unique, 0x30c00, 1) = int_equal((unique, 0x100001cf, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100001cf, 1), (const, 0x0, 4) | inferred |
| 40 | 0x6e61fc | if ((unique, 0x30c00, 1)) goto (ram, 0x6e650c, 1) |  | (ram, 0x6e650c, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x6e61fc | (unique, 0x100001cf, 1) = int_and((unique, 0x10000d7a, 4), (const, 0x100, 4)) | (unique, 0x100001cf, 1) | (unique, 0x10000d7a, 4), (const, 0x100, 4) | inferred |
| 42 | 0x6e6208 | (register, 0x4000, 1) = (ram, 0x6e5e84, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 43 | 0x6e6208 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 44 | 0x6e6210 | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 45 | 0x6e6218 | if ((unique, 0x100001d6, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100001d6, 1) | inferred |
| 46 | 0x6e6218 | (unique, 0x100001d6, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001d6, 1) | (register, 0x4000, 1) | inferred |
| 47 | 0x6e6218 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x6e6218 | (unique, 0x3b200, 1) = phi((register, 0x4040, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (register, 0x4040, 1), (unique, 0x3b200, 1) | inferred |
| 49 | 0x6e621c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 50 | 0x6e621c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 51 | 0x6e6220 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6e6220 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x6e6228 | (ram, 0x32b7f0, 8)((unique, 0x10000e76, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000e76, 8) | inferred |
| 54 | 0x6e6228 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89, 4) | inferred |
| 55 | 0x6e6228 | (unique, 0x10000e76, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000e76, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x6e623c | *((unique, 0x10000795, 8)) = (unique, 0x10000e86, 8) |  | (const, 0x1b1, 4), (unique, 0x10000795, 8), (unique, 0x10000e86, 8) | exact |
| 57 | 0x6e623c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 58 | 0x6e623c | (unique, 0x1000020b, 8) = ptrsub((const, 0x0, 8), (const, 0x933940, 8)) | (unique, 0x1000020b, 8) | (const, 0x0, 8), (const, 0x933940, 8) | inferred |
| 59 | 0x6e623c | (unique, 0x10000e7e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e7e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6e623c | (unique, 0x10000795, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x10000795, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6e623c | (unique, 0x1000025b, 8) = cast((unique, 0x10000e7e, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000e7e, 8) | inferred |
| 62 | 0x6e623c | (unique, 0x10000e86, 8) = cast((unique, 0x1000020b, 8)) | (unique, 0x10000e86, 8) | (unique, 0x1000020b, 8) | inferred |
| 63 | 0x6e6240 | *((register, 0x4008, 8)) = (unique, 0x10000e8e, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000e8e, 8) | exact |
| 64 | 0x6e6240 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 65 | 0x6e6240 | (unique, 0x10000abe, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000abe, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 66 | 0x6e6240 | (register, 0x4008, 8) = ptrsub((unique, 0x10000abe, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000abe, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6e6240 | (unique, 0x10000e8e, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000e8e, 8) | (register, 0x40b0, 8) | inferred |
| 68 | 0x6e6244 | *((unique, 0x10000e96, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000e96, 8), (const, 0x0, 1) | exact |
| 69 | 0x6e6244 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 70 | 0x6e6244 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 71 | 0x6e6244 | (unique, 0x10000c92, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000c92, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6e6244 | (unique, 0x10000e96, 8) = cast((unique, 0x10000c92, 8)) | (unique, 0x10000e96, 8) | (unique, 0x10000c92, 8) | inferred |
| 73 | 0x6e6248 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 74 | 0x6e6248 | *((unique, 0x10000c9a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000c9a, 8), (const, 0x0, 8) | exact |
| 75 | 0x6e6248 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa3, 4) | inferred |
| 76 | 0x6e6248 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 77 | 0x6e6248 | (unique, 0x10000ad6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000ad6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 78 | 0x6e6248 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000ad6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000ad6, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6e6248 | (unique, 0x10000283, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 80 | 0x6e6248 | (unique, 0x10000c9a, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x10000c9a, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6e624c | *((unique, 0x10000ca2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000ca2, 8), (const, 0x0, 8) | exact |
| 82 | 0x6e624c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa8, 4) | inferred |
| 83 | 0x6e624c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 84 | 0x6e624c | (unique, 0x10000ca2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000ca2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6e6250 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6e6250 | if ((unique, 0x31600, 1)) goto (ram, 0x6e625c, 1) |  | (ram, 0x6e625c, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x6e6258 | (ram, 0x325aa0, 8)((unique, 0x10000e9e, 8), (unique, 0x10000ea6, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000e9e, 8), (unique, 0x10000ea6, 8) | inferred |
| 88 | 0x6e6258 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 89 | 0x6e6258 | (unique, 0x10000e9e, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000e9e, 8) | (register, 0x40b0, 8) | inferred |
| 90 | 0x6e6258 | (unique, 0x10000ea6, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000ea6, 8) | (register, 0x4008, 8) | inferred |
| 91 | 0x6e625c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 92 | 0x6e6260 | *((unique, 0x100002a3, 8)) = (const, 0x5, 2) |  | (const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x5, 2) | exact |
| 93 | 0x6e6260 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 94 | 0x6e6260 | (unique, 0x10000af6, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000af6, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 95 | 0x6e6260 | (unique, 0x10000afe, 8) = ptrsub((unique, 0x10000af6, 8), (const, 0x8, 8)) | (unique, 0x10000afe, 8) | (unique, 0x10000af6, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6e6260 | (unique, 0x10000eb6, 8) = (unique, 0x10000eae, 8) + (const, 0x4, 8) | (unique, 0x10000eb6, 8) | (unique, 0x10000eae, 8), (const, 0x4, 8) | exact |
| 97 | 0x6e6260 | (unique, 0x10000eae, 8) = cast((unique, 0x10000afe, 8)) | (unique, 0x10000eae, 8) | (unique, 0x10000afe, 8) | inferred |
| 98 | 0x6e6260 | (unique, 0x100002a3, 8) = cast((unique, 0x10000eb6, 8)) | (unique, 0x100002a3, 8) | (unique, 0x10000eb6, 8) | inferred |
| 99 | 0x6e626c | *((unique, 0x10000ebe, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ebe, 8), (const, 0xffffffff, 4) | exact |
| 100 | 0x6e626c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 101 | 0x6e626c | (unique, 0x10000b0e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000b0e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 102 | 0x6e626c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b0e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b0e, 8), (const, 0x8, 8) | inferred |
| 103 | 0x6e626c | (unique, 0x10000ebe, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000ebe, 8) | (unique, 0xc000, 8) | inferred |
| 104 | 0x6e6274 | *((unique, 0x100002d3, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d3, 8), (unique, 0x3b200, 1) | exact |
| 105 | 0x6e6274 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 106 | 0x6e6274 | (unique, 0x10000b1e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000b1e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 107 | 0x6e6274 | (unique, 0x10000b26, 8) = ptrsub((unique, 0x10000b1e, 8), (const, 0x8, 8)) | (unique, 0x10000b26, 8) | (unique, 0x10000b1e, 8), (const, 0x8, 8) | inferred |
| 108 | 0x6e6274 | (unique, 0x10000ece, 8) = (unique, 0x10000ec6, 8) + (const, 0x6, 8) | (unique, 0x10000ece, 8) | (unique, 0x10000ec6, 8), (const, 0x6, 8) | exact |
| 109 | 0x6e6274 | (unique, 0x10000ec6, 8) = cast((unique, 0x10000b26, 8)) | (unique, 0x10000ec6, 8) | (unique, 0x10000b26, 8) | inferred |
| 110 | 0x6e6274 | (unique, 0x100002d3, 8) = cast((unique, 0x10000ece, 8)) | (unique, 0x100002d3, 8) | (unique, 0x10000ece, 8) | inferred |
| 111 | 0x6e6278 | *((unique, 0x10000ed6, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ed6, 8), (const, 0x3f800000, 4) | exact |
| 112 | 0x6e6278 | *((unique, 0x10000303, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000303, 8), (const, 0x0, 4) | exact |
| 113 | 0x6e6278 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 114 | 0x6e6278 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 115 | 0x6e6278 | (unique, 0x100002eb, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 116 | 0x6e6278 | (unique, 0x10000b3e, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000b3e, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 117 | 0x6e6278 | (unique, 0x10000ede, 8) = ptrsub((unique, 0x10000b3e, 8), (const, 0x0, 8)) | (unique, 0x10000ede, 8) | (unique, 0x10000b3e, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6e6278 | (unique, 0x10000caa, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x10000caa, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6e6278 | (unique, 0x10000cb2, 8) = ptrsub((unique, 0x10000b46, 8), (const, 0x0, 8)) | (unique, 0x10000cb2, 8) | (unique, 0x10000b46, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6e6278 | (unique, 0x10000eee, 8) = (unique, 0x10000ee6, 8) + (const, 0x4, 8) | (unique, 0x10000eee, 8) | (unique, 0x10000ee6, 8), (const, 0x4, 8) | exact |
| 121 | 0x6e6278 | (unique, 0x10000ed6, 8) = cast((unique, 0x10000caa, 8)) | (unique, 0x10000ed6, 8) | (unique, 0x10000caa, 8) | inferred |
| 122 | 0x6e6278 | (unique, 0x10000b46, 8) = cast((unique, 0x10000ede, 8)) | (unique, 0x10000b46, 8) | (unique, 0x10000ede, 8) | inferred |
| 123 | 0x6e6278 | (unique, 0x10000ee6, 8) = cast((unique, 0x10000cb2, 8)) | (unique, 0x10000ee6, 8) | (unique, 0x10000cb2, 8) | inferred |
| 124 | 0x6e6278 | (unique, 0x10000303, 8) = cast((unique, 0x10000eee, 8)) | (unique, 0x10000303, 8) | (unique, 0x10000eee, 8) | inferred |
| 125 | 0x6e627c | *((unique, 0x10000ef6, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x10000ef6, 8), (const, 0x1, 2) | exact |
| 126 | 0x6e627c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 127 | 0x6e627c | (unique, 0x10000b56, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000b56, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 128 | 0x6e627c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b56, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b56, 8), (const, 0x8, 8) | inferred |
| 129 | 0x6e627c | (unique, 0x10000ef6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000ef6, 8) | (unique, 0xbe00, 8) | inferred |
| 130 | 0x6e6280 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x6e6280 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x45, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x45, 8) | inferred |
| 132 | 0x6e6284 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 133 | 0x6e628c | *((unique, 0x10000333, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0x10000333, 8), (register, 0x108, 1) | exact |
| 134 | 0x6e628c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd7, 4) | inferred |
| 135 | 0x6e628c | (unique, 0x10000b66, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000b66, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 136 | 0x6e628c | (unique, 0x10000b6e, 8) = ptrsub((unique, 0x10000b66, 8), (const, 0x8, 8)) | (unique, 0x10000b6e, 8) | (unique, 0x10000b66, 8), (const, 0x8, 8) | inferred |
| 137 | 0x6e628c | (unique, 0x10000f06, 8) = (unique, 0x10000efe, 8) + (const, 0x2, 8) | (unique, 0x10000f06, 8) | (unique, 0x10000efe, 8), (const, 0x2, 8) | exact |
| 138 | 0x6e628c | (unique, 0x10000efe, 8) = cast((unique, 0x10000b6e, 8)) | (unique, 0x10000efe, 8) | (unique, 0x10000b6e, 8) | inferred |
| 139 | 0x6e628c | (unique, 0x10000333, 8) = cast((unique, 0x10000f06, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000f06, 8) | inferred |
| 140 | 0x6e6290 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 141 | 0x6e6290 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdb, 4) | inferred |
| 142 | 0x6e6290 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x45, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x45, 8) | inferred |
| 143 | 0x6e6290 | (unique, 0x10000d96, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000d96, 4) | (ram, 0xcdc558, 4) | inferred |
| 144 | 0x6e62a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 145 | 0x6e62a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe3, 4) | inferred |
| 146 | 0x6e62b4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 147 | 0x6e62b8 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 148 | 0x6e62bc | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 149 | 0x6e62c0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x457a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x457a0000, 4) | inferred |
| 150 | 0x6e62c4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 151 | 0x6e62c8 | (unique, 0x23d00, 4) = (unique, 0x10000d96, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x10000d96, 4), (register, 0x4040, 4) | exact |
| 152 | 0x6e62cc | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xfa0, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xfa0, 4) | exact |
| 153 | 0x6e62d4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 154 | 0x6e62d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x115, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x115, 4) | inferred |
| 155 | 0x6e62d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 156 | 0x6e62d8 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4010, 8) | inferred |
| 157 | 0x6e62d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 158 | 0x6e62dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6e62dc | if ((unique, 0x31600, 1)) goto (ram, 0x6e6550, 1) |  | (ram, 0x6e6550, 1), (unique, 0x31600, 1) | inferred |
| 160 | 0x6e62fc | (ram, 0x325d10, 8)((register, 0x4010, 8), (const, 0xcf, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4010, 8), (const, 0xcf, 2), (const... | inferred |
| 161 | 0x6e62fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12a, 4) | inferred |
| 162 | 0x6e6300 | branch((ram, 0x6e6550, 1)) |  | (ram, 0x6e6550, 1) | inferred |
| 163 | 0x6e6304 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xca, 4) | inferred |
| 164 | 0x6e6308 | if ((register, 0x108, 1)) goto (ram, 0x6e64ac, 1) |  | (ram, 0x6e64ac, 1), (register, 0x108, 1) | inferred |
| 165 | 0x6e630c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 166 | 0x6e6310 | if ((register, 0x108, 1)) goto (ram, 0x6e67d0, 1) |  | (ram, 0x6e67d0, 1), (register, 0x108, 1) | inferred |
| 167 | 0x6e6318 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 168 | 0x6e6318 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d7, 4) | inferred |
| 169 | 0x6e6338 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x4e20, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x4e20, 4), (con... | inferred |
| 170 | 0x6e6338 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e9, 4) | inferred |
| 171 | 0x6e6344 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 172 | 0x6e6344 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b1, 4) | inferred |
| 173 | 0x6e6348 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x6e6348 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 175 | 0x6e6358 | (ram, 0x327410, 8)((register, 0x4000, 8), (const, 0x0, 1), (register, 0x4010, 2), (const, 0xffff, 2)) |  | (ram, 0x327410, 8), (register, 0x4000, 8), (const, 0x0, 1), (regist... | inferred |
| 176 | 0x6e6358 | (register, 0x4010, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 177 | 0x6e6358 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4bc, 4) | inferred |
| 178 | 0x6e6360 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x6e6360 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 180 | 0x6e6364 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 181 | 0x6e6364 | if ((unique, 0x31500, 1)) goto (ram, 0x6e6568, 1) |  | (ram, 0x6e6568, 1), (unique, 0x31500, 1) | inferred |
| 182 | 0x6e6370 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 183 | 0x6e6378 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 184 | 0x6e6380 | (unique, 0x2000, 1) = int_less((unique, 0x79a00, 4), (const, 0xbb8, 4)) | (unique, 0x2000, 1) | (unique, 0x79a00, 4), (const, 0xbb8, 4) | inferred |
| 185 | 0x6e6380 | if ((unique, 0x2000, 1)) goto (ram, 0x6e656c, 1) |  | (ram, 0x6e656c, 1), (unique, 0x2000, 1) | inferred |
| 186 | 0x6e6388 | (register, 0x105, 1) = int_less((const, 0x1f40, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x1f40, 4), (unique, 0x79a00, 4) | inferred |
| 187 | 0x6e638c | if ((register, 0x105, 1)) goto (ram, 0x6e6630, 1) |  | (ram, 0x6e6630, 1), (register, 0x105, 1) | inferred |
| 188 | 0x6e6390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 189 | 0x6e6394 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x6e6394 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6e6394 | (unique, 0x100007ed, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x100007ed, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6e6394 | (unique, 0x10000986, 8) = ptrsub((unique, 0x100007ed, 8), (const, 0x0, 8)) | (unique, 0x10000986, 8) | (unique, 0x100007ed, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6e6394 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000986, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000986, 8), (const, 0x18, 8) | inferred |
| 194 | 0x6e6398 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6e6398 | (unique, 0x100007fd, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x100007fd, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6e6398 | (unique, 0x10000996, 8) = ptrsub((unique, 0x100007fd, 8), (const, 0x0, 8)) | (unique, 0x10000996, 8) | (unique, 0x100007fd, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6e6398 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000996, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000996, 8), (const, 0x8, 8) | inferred |
| 198 | 0x6e639c | (unique, 0x10000fae, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x10000fae, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 199 | 0x6e639c | (unique, 0x23700, 8) = cast((unique, 0x10000fae, 8)) | (unique, 0x23700, 8) | (unique, 0x10000fae, 8) | inferred |
| 200 | 0x6e63a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x6e63a0 | (unique, 0x10000393, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6e63a0 | (unique, 0x1000080d, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x1000080d, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 203 | 0x6e63a0 | (unique, 0x100009a6, 8) = ptrsub((unique, 0x1000080d, 8), (const, 0x0, 8)) | (unique, 0x100009a6, 8) | (unique, 0x1000080d, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6e63a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009a6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009a6, 8), (const, 0x18, 8) | inferred |
| 205 | 0x6e63a4 | (unique, 0x100003a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6e63a4 | (unique, 0x1000081d, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x1000081d, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6e63a4 | (unique, 0x100009b6, 8) = ptrsub((unique, 0x1000081d, 8), (const, 0x0, 8)) | (unique, 0x100009b6, 8) | (unique, 0x1000081d, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6e63a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100009b6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100009b6, 8), (const, 0x8, 8) | inferred |
| 209 | 0x6e63a8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6e63ac | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 211 | 0x6e63b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 212 | 0x6e63b0 | (unique, 0x3b500, 8) = phi((unique, 0x10000dce, 8), (unique, 0x10000dd6, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000dce, 8), (unique, 0x10000dd6, 8) | inferred |
| 213 | 0x6e63b0 | (unique, 0x10000dce, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000dce, 8) | (unique, 0x23700, 8) | inferred |
| 214 | 0x6e63b0 | (unique, 0x10000dd6, 8) = copy((unique, 0x10000fb6, 8)) | (unique, 0x10000dd6, 8) | (unique, 0x10000fb6, 8) | inferred |
| 215 | 0x6e63b0 | (unique, 0x10000fb6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000fb6, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x6e63b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 217 | 0x6e63b8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6e63bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 219 | 0x6e63bc | (unique, 0x3b500, 8) = phi((unique, 0x10000dbe, 8), (unique, 0x10000dc6, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000dbe, 8), (unique, 0x10000dc6, 8) | inferred |
| 220 | 0x6e63bc | (unique, 0x10000dbe, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000dbe, 8) | (unique, 0x23700, 8) | inferred |
| 221 | 0x6e63bc | (unique, 0x10000dc6, 8) = copy((unique, 0x10000fbe, 8)) | (unique, 0x10000dc6, 8) | (unique, 0x10000fbe, 8) | inferred |
| 222 | 0x6e63bc | (unique, 0x10000fbe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000fbe, 8) | (unique, 0x23700, 8) | inferred |
| 223 | 0x6e63c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100009c6, 8) | exact |
| 224 | 0x6e63c0 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 225 | 0x6e63c0 | (unique, 0x1000082d, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x1000082d, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 226 | 0x6e63c0 | (unique, 0x100009c6, 8) = ptrsub((unique, 0x1000082d, 8), (const, 0x0, 8)) | (unique, 0x100009c6, 8) | (unique, 0x1000082d, 8), (const, 0x0, 8) | inferred |
| 227 | 0x6e63c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100009ce, 8) | exact |
| 228 | 0x6e63c4 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6e63c4 | (unique, 0x10000835, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x10000835, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6e63c4 | (unique, 0x100009ce, 8) = ptrsub((unique, 0x10000835, 8), (const, 0x0, 8)) | (unique, 0x100009ce, 8) | (unique, 0x10000835, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6e63c8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 232 | 0x6e63d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x6e63d0 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 234 | 0x6e63d0 | (unique, 0x1000083d, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x1000083d, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6e63d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000083d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000083d, 8), (const, 0x4, 8) | inferred |
| 236 | 0x6e63d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x6e63d4 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6e63d4 | (unique, 0x1000084d, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x1000084d, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6e63d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000084d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000084d, 8), (const, 0x4, 8) | inferred |
| 240 | 0x6e63d8 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 241 | 0x6e63dc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 242 | 0x6e63e4 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 243 | 0x6e63e4 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x220, 4) | inferred |
| 244 | 0x6e63e4 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5000, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5000, 4), (const, 0x220, 4) | inferred |
| 245 | 0x6e63e4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x220, 4) | inferred |
| 246 | 0x6e63e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x220, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x220, 4) | inferred |
| 247 | 0x6e63e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 248 | 0x6e63f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 249 | 0x6e63f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x6e63f8 | (unique, 0x100003fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 251 | 0x6e63f8 | (unique, 0x1000085d, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x1000085d, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 252 | 0x6e63f8 | (unique, 0x100009e6, 8) = ptrsub((unique, 0x1000085d, 8), (const, 0x0, 8)) | (unique, 0x100009e6, 8) | (unique, 0x1000085d, 8), (const, 0x0, 8) | inferred |
| 253 | 0x6e63f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009e6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009e6, 8), (const, 0x18, 8) | inferred |
| 254 | 0x6e63fc | (unique, 0x1000040b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6e63fc | (unique, 0x1000086d, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x1000086d, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 256 | 0x6e63fc | (unique, 0x100009f6, 8) = ptrsub((unique, 0x1000086d, 8), (const, 0x0, 8)) | (unique, 0x100009f6, 8) | (unique, 0x1000086d, 8), (const, 0x0, 8) | inferred |
| 257 | 0x6e63fc | (unique, 0x23700, 8) = ptrsub((unique, 0x100009f6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100009f6, 8), (const, 0x8, 8) | inferred |
| 258 | 0x6e6400 | (register, 0x5000, 4) = float_mult((unique, 0x10000fc6, 4), (const, 0xbfc00000, 4)) | (register, 0x5000, 4) | (unique, 0x10000fc6, 4), (const, 0xbfc00000, 4) | inferred |
| 259 | 0x6e6400 | (unique, 0x10000fc6, 4) = cast((stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000fc6, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 260 | 0x6e6408 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 261 | 0x6e640c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 262 | 0x6e6410 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 263 | 0x6e6410 | (unique, 0x3b500, 8) = phi((unique, 0x10000dae, 8), (unique, 0x10000db6, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000dae, 8), (unique, 0x10000db6, 8) | inferred |
| 264 | 0x6e6410 | (unique, 0x10000dae, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000dae, 8) | (unique, 0x23700, 8) | inferred |
| 265 | 0x6e6410 | (unique, 0x10000db6, 8) = copy((unique, 0x10000fca, 8)) | (unique, 0x10000db6, 8) | (unique, 0x10000fca, 8) | inferred |
| 266 | 0x6e6410 | (unique, 0x10000fca, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000fca, 8) | (unique, 0x23700, 8) | inferred |
| 267 | 0x6e6414 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000087d, 8) | exact |
| 268 | 0x6e6414 | (unique, 0x10000fd2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000fd2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 269 | 0x6e6414 | (unique, 0x1000087d, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x1000087d, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 270 | 0x6e6414 | (unique, 0x10000423, 8) = ptrsub((unique, 0x10000fd2, 8), (const, 0x0, 4)) | (unique, 0x10000423, 8) | (unique, 0x10000fd2, 8), (const, 0x0, 4) | inferred |
| 271 | 0x6e6418 | (register, 0x5040, 4) = float_mult((unique, 0x10000fda, 4), (const, 0x3fc00000, 4)) | (register, 0x5040, 4) | (unique, 0x10000fda, 4), (const, 0x3fc00000, 4) | inferred |
| 272 | 0x6e6418 | (unique, 0x10000fda, 4) = cast((stack, 0xffffffffffffff98, 4)) | (unique, 0x10000fda, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 273 | 0x6e6424 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 274 | 0x6e642c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 275 | 0x6e642c | (unique, 0x10000fde, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000fde, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 276 | 0x6e642c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042b, 8), (const, 0x4, 8) | inferred |
| 277 | 0x6e642c | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000fde, 8), (const, 0x0, 4)) | (unique, 0x1000042b, 8) | (unique, 0x10000fde, 8), (const, 0x0, 4) | inferred |
| 278 | 0x6e643c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 279 | 0x6e6444 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 280 | 0x6e6444 | (unique, 0x10000fe6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000fe6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 281 | 0x6e6444 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043b, 8), (const, 0x8, 8) | inferred |
| 282 | 0x6e6444 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x10000fe6, 8), (const, 0x0, 4)) | (unique, 0x1000043b, 8) | (unique, 0x10000fe6, 8), (const, 0x0, 4) | inferred |
| 283 | 0x6e6450 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 284 | 0x6e6458 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000895, 8) | exact |
| 285 | 0x6e6458 | (unique, 0x10000fee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000fee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 286 | 0x6e6458 | (unique, 0x10000895, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x10000895, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 287 | 0x6e6458 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x10000fee, 8), (const, 0x0, 4)) | (unique, 0x1000044b, 8) | (unique, 0x10000fee, 8), (const, 0x0, 4) | inferred |
| 288 | 0x6e645c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x6e6464 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x6e6464 | (unique, 0x10000ff6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000ff6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 291 | 0x6e6464 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000453, 8), (const, 0x4, 8) | inferred |
| 292 | 0x6e6464 | (unique, 0x10000453, 8) = ptrsub((unique, 0x10000ff6, 8), (const, 0x0, 4)) | (unique, 0x10000453, 8) | (unique, 0x10000ff6, 8), (const, 0x0, 4) | inferred |
| 293 | 0x6e646c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 294 | 0x6e6474 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10000ffe, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10000ffe, 8), (unique, 0x23700, 8), ... | inferred |
| 295 | 0x6e6474 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x2bf, 4) | inferred |
| 296 | 0x6e6474 | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x5000, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5000, 4), (const, 0x2bf, 4) | inferred |
| 297 | 0x6e6474 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5020, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5020, 4), (const, 0x2bf, 4) | inferred |
| 298 | 0x6e6474 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5020, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5020, 4), (const, 0x2bf, 4) | inferred |
| 299 | 0x6e6474 | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x5020, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5020, 4), (const, 0x2bf, 4) | inferred |
| 300 | 0x6e6474 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5060, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5060, 4), (const, 0x2bf, 4) | inferred |
| 301 | 0x6e6474 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2bf, 4) | inferred |
| 302 | 0x6e6474 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2bf, 4) | inferred |
| 303 | 0x6e6474 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2bf, 4) | inferred |
| 304 | 0x6e6474 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bf, 4) | inferred |
| 305 | 0x6e6474 | (unique, 0x10000ffe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000ffe, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 306 | 0x6e6478 | if ((register, 0x4000, 1)) goto (ram, 0x6e6704, 1) |  | (ram, 0x6e6704, 1), (register, 0x4000, 1) | inferred |
| 307 | 0x6e6480 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 308 | 0x6e6480 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2c9, 4) | inferred |
| 309 | 0x6e6480 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2c9, 4) | inferred |
| 310 | 0x6e6480 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2c9, 4) | inferred |
| 311 | 0x6e6480 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2c9, 4) | inferred |
| 312 | 0x6e6480 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2c9, 4) | inferred |
| 313 | 0x6e6480 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2c9, 4) | inferred |
| 314 | 0x6e6480 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2c9, 4) | inferred |
| 315 | 0x6e6480 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2c9, 4) | inferred |
| 316 | 0x6e6480 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2c9, 4) | inferred |
| 317 | 0x6e6480 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c9, 4) | inferred |
| 318 | 0x6e64a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 319 | 0x6e64a8 | branch((ram, 0x6e6770, 1)) |  | (ram, 0x6e6770, 1) | inferred |
| 320 | 0x6e64b0 | (unique, 0x10000dde, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x10000dde, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 321 | 0x6e64b0 | (unique, 0x23700, 8) = cast((unique, 0x10000dde, 8)) | (unique, 0x23700, 8) | (unique, 0x10000dde, 8) | inferred |
| 322 | 0x6e64c0 | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 323 | 0x6e64c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4fe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4fe, 4) | inferred |
| 324 | 0x6e64c4 | (unique, 0x10000de6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x10000de6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 325 | 0x6e64c4 | (unique, 0x23700, 8) = cast((unique, 0x10000de6, 8)) | (unique, 0x23700, 8) | (unique, 0x10000de6, 8) | inferred |
| 326 | 0x6e64cc | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 327 | 0x6e64cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x508, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x508, 4) | inferred |
| 328 | 0x6e64d0 | (unique, 0x10000dee, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x10000dee, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 329 | 0x6e64d0 | (unique, 0x23700, 8) = cast((unique, 0x10000dee, 8)) | (unique, 0x23700, 8) | (unique, 0x10000dee, 8) | inferred |
| 330 | 0x6e64d4 | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 331 | 0x6e64d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x511, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x511, 4) | inferred |
| 332 | 0x6e64dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 333 | 0x6e64dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x514, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x514, 4) | inferred |
| 334 | 0x6e64e4 | (ram, 0x32b7f0, 8)((unique, 0x10000df6, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000df6, 8) | inferred |
| 335 | 0x6e64e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x517, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x517, 4) | inferred |
| 336 | 0x6e64e4 | (unique, 0x10000df6, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000df6, 8) | (register, 0x4000, 8) | inferred |
| 337 | 0x6e64f4 | *((unique, 0x10000dfe, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000dfe, 8), (const, 0x0, 2) | exact |
| 338 | 0x6e64f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51f, 4) | inferred |
| 339 | 0x6e64f4 | (unique, 0x10000b7e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000b7e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 340 | 0x6e64f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b7e, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b7e, 8), (const, 0x8, 8) | inferred |
| 341 | 0x6e64f4 | (unique, 0x10000dfe, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000dfe, 8) | (unique, 0xbe00, 8) | inferred |
| 342 | 0x6e64f8 | *((unique, 0x10000cc2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000cc2, 8), (const, 0x0, 8) | exact |
| 343 | 0x6e64f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x522, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x522, 4) | inferred |
| 344 | 0x6e64f8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 345 | 0x6e64f8 | (unique, 0x10000cc2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000cc2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 346 | 0x6e6500 | *((unique, 0x100008a5, 8)) = (unique, 0x10000e0e, 8) |  | (const, 0x1b1, 4), (unique, 0x100008a5, 8), (unique, 0x10000e0e, 8) | exact |
| 347 | 0x6e6500 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52b, 4) | inferred |
| 348 | 0x6e6500 | (unique, 0x10000203, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000203, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 349 | 0x6e6500 | (unique, 0x10000e06, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e06, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 350 | 0x6e6500 | (unique, 0x100008a5, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x100008a5, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 351 | 0x6e6500 | (unique, 0x10000493, 8) = cast((unique, 0x10000e06, 8)) | (unique, 0x10000493, 8) | (unique, 0x10000e06, 8) | inferred |
| 352 | 0x6e6500 | (unique, 0x10000e0e, 8) = cast((unique, 0x10000203, 8)) | (unique, 0x10000e0e, 8) | (unique, 0x10000203, 8) | inferred |
| 353 | 0x6e6504 | *((unique, 0x1000049b, 8)) = (const, 0x64, 4) |  | (const, 0x1b1, 4), (unique, 0x1000049b, 8), (const, 0x64, 4) | exact |
| 354 | 0x6e6504 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52d, 4) | inferred |
| 355 | 0x6e6504 | (unique, 0x10000b96, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000b96, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 356 | 0x6e6504 | (unique, 0x10000b9e, 8) = ptrsub((unique, 0x10000b96, 8), (const, 0x8, 8)) | (unique, 0x10000b9e, 8) | (unique, 0x10000b96, 8), (const, 0x8, 8) | inferred |
| 357 | 0x6e6504 | (unique, 0x10000e1e, 8) = (unique, 0x10000e16, 8) + (const, 0x4, 8) | (unique, 0x10000e1e, 8) | (unique, 0x10000e16, 8), (const, 0x4, 8) | exact |
| 358 | 0x6e6504 | (unique, 0x10000e16, 8) = cast((unique, 0x10000b9e, 8)) | (unique, 0x10000e16, 8) | (unique, 0x10000b9e, 8) | inferred |
| 359 | 0x6e6504 | (unique, 0x1000049b, 8) = cast((unique, 0x10000e1e, 8)) | (unique, 0x1000049b, 8) | (unique, 0x10000e1e, 8) | inferred |
| 360 | 0x6e6510 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 361 | 0x6e6510 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15f, 4) | inferred |
| 362 | 0x6e6514 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 363 | 0x6e6514 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 364 | 0x6e651c | (ram, 0x32b7f0, 8)((unique, 0x10000e36, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000e36, 8) | inferred |
| 365 | 0x6e651c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x164, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x164, 4) | inferred |
| 366 | 0x6e651c | (unique, 0x10000e36, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000e36, 8) | (register, 0x4000, 8) | inferred |
| 367 | 0x6e6530 | *((unique, 0x100008ad, 8)) = (unique, 0x10000e46, 8) |  | (const, 0x1b1, 4), (unique, 0x100008ad, 8), (unique, 0x10000e46, 8) | exact |
| 368 | 0x6e6530 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x171, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x171, 4) | inferred |
| 369 | 0x6e6530 | (unique, 0x10000213, 8) = ptrsub((const, 0x0, 8), (const, 0x933a10, 8)) | (unique, 0x10000213, 8) | (const, 0x0, 8), (const, 0x933a10, 8) | inferred |
| 370 | 0x6e6530 | (unique, 0x10000e3e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e3e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x6e6530 | (unique, 0x100008ad, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x100008ad, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 372 | 0x6e6530 | (unique, 0x100004b3, 8) = cast((unique, 0x10000e3e, 8)) | (unique, 0x100004b3, 8) | (unique, 0x10000e3e, 8) | inferred |
| 373 | 0x6e6530 | (unique, 0x10000e46, 8) = cast((unique, 0x10000213, 8)) | (unique, 0x10000e46, 8) | (unique, 0x10000213, 8) | inferred |
| 374 | 0x6e6534 | *((register, 0x4008, 8)) = (unique, 0x10000e4e, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000e4e, 8) | exact |
| 375 | 0x6e6534 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x174, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x174, 4) | inferred |
| 376 | 0x6e6534 | (unique, 0x10000bae, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000bae, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 377 | 0x6e6534 | (register, 0x4008, 8) = ptrsub((unique, 0x10000bae, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000bae, 8), (const, 0x8, 8) | inferred |
| 378 | 0x6e6534 | (unique, 0x10000e4e, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000e4e, 8) | (register, 0x4098, 8) | inferred |
| 379 | 0x6e6538 | *((unique, 0x10000cca, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000cca, 8), (const, 0x0, 8) | exact |
| 380 | 0x6e6538 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 381 | 0x6e6538 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 382 | 0x6e6538 | (unique, 0x10000cca, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000cca, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 383 | 0x6e653c | *((unique, 0x10000e56, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e56, 8), (const, 0x0, 4) | exact |
| 384 | 0x6e653c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17a, 4) | inferred |
| 385 | 0x6e653c | (unique, 0x10000bc6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000bc6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 386 | 0x6e653c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bc6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bc6, 8), (const, 0x8, 8) | inferred |
| 387 | 0x6e653c | (unique, 0x10000e56, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000e56, 8) | (unique, 0xc000, 8) | inferred |
| 388 | 0x6e6540 | *((unique, 0x10000e5e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e5e, 8), (const, 0x0, 2) | exact |
| 389 | 0x6e6540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17e, 4) | inferred |
| 390 | 0x6e6540 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 391 | 0x6e6540 | (unique, 0x10000cd2, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000cd2, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 392 | 0x6e6540 | (unique, 0x10000e5e, 8) = cast((unique, 0x10000cd2, 8)) | (unique, 0x10000e5e, 8) | (unique, 0x10000cd2, 8) | inferred |
| 393 | 0x6e6544 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 394 | 0x6e6544 | if ((unique, 0x31600, 1)) goto (ram, 0x6e6550, 1) |  | (ram, 0x6e6550, 1), (unique, 0x31600, 1) | inferred |
| 395 | 0x6e654c | (ram, 0x325aa0, 8)((unique, 0x10000e66, 8), (unique, 0x10000e6e, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000e66, 8), (unique, 0x10000e6e, 8) | inferred |
| 396 | 0x6e654c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x183, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x183, 4) | inferred |
| 397 | 0x6e654c | (unique, 0x10000e66, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000e66, 8) | (register, 0x4098, 8) | inferred |
| 398 | 0x6e654c | (unique, 0x10000e6e, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000e6e, 8) | (register, 0x4008, 8) | inferred |
| 399 | 0x6e6550 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 400 | 0x6e6550 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 401 | 0x6e6550 | (unique, 0x10000d9a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000d9a, 4) | (ram, 0xcdc558, 4) | inferred |
| 402 | 0x6e655c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 403 | 0x6e655c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x134, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x134, 4) | inferred |
| 404 | 0x6e655c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 405 | 0x6e6560 | *((unique, 0xc000, 8)) = (unique, 0x10000d9a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000d9a, 4) | exact |
| 406 | 0x6e6560 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x136, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x136, 4) | inferred |
| 407 | 0x6e6560 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 408 | 0x6e656c | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 409 | 0x6e6570 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 410 | 0x6e6570 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x498, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x498, 4) | inferred |
| 411 | 0x6e6570 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x498, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x498, 4) | inferred |
| 412 | 0x6e6570 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x498, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x498, 4) | inferred |
| 413 | 0x6e6570 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x498, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x498, 4) | inferred |
| 414 | 0x6e6570 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x498, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x498, 4) | inferred |
| 415 | 0x6e6570 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x498, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x498, 4) | inferred |
| 416 | 0x6e6570 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x498, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x498, 4) | inferred |
| 417 | 0x6e6570 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x498, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x498, 4) | inferred |
| 418 | 0x6e6570 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x498, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x498, 4) | inferred |
| 419 | 0x6e6570 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x498, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x498, 4) | inferred |
| 420 | 0x6e6574 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 421 | 0x6e657c | (ram, 0x329ba0, 8)((unique, 0x10000f0e, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000f0e, 8) | inferred |
| 422 | 0x6e657c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x49d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x49d, 4) | inferred |
| 423 | 0x6e657c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x49d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x49d, 4) | inferred |
| 424 | 0x6e657c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x49d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x49d, 4) | inferred |
| 425 | 0x6e657c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x49d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x49d, 4) | inferred |
| 426 | 0x6e657c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x49d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x49d, 4) | inferred |
| 427 | 0x6e657c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x49d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x49d, 4) | inferred |
| 428 | 0x6e657c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x49d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x49d, 4) | inferred |
| 429 | 0x6e657c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x49d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x49d, 4) | inferred |
| 430 | 0x6e657c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x49d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x49d, 4) | inferred |
| 431 | 0x6e657c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49d, 4) | inferred |
| 432 | 0x6e657c | (unique, 0x10000f0e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000f0e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 433 | 0x6e658c | (register, 0x5000, 8) = copy((const, 0x4000000040c00000, 8)) | (register, 0x5000, 8) | (const, 0x4000000040c00000, 8) | inferred |
| 434 | 0x6e6590 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 435 | 0x6e6590 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 436 | 0x6e6590 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 437 | 0x6e6590 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 438 | 0x6e6590 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 439 | 0x6e6590 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 440 | 0x6e6590 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 441 | 0x6e6590 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 442 | 0x6e6590 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 443 | 0x6e6590 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 444 | 0x6e6590 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 445 | 0x6e6590 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 446 | 0x6e6590 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 447 | 0x6e65a0 | *((unique, 0x10000bde, 8)) = (unique, 0x1000101e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000bde, 8), (unique, 0x1000101e, 8) | exact |
| 448 | 0x6e65a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d3, 4) | inferred |
| 449 | 0x6e65a0 | (unique, 0x100001e3, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x100001e3, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 450 | 0x6e65a0 | (unique, 0x100004fb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 451 | 0x6e65a0 | (unique, 0x100008b5, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x0, 8)) | (unique, 0x100008b5, 8) | (unique, 0x100004fb, 8), (const, 0x0, 8) | inferred |
| 452 | 0x6e65a0 | (unique, 0x10000bde, 8) = ptrsub((unique, 0x100008b5, 8), (const, 0x0, 8)) | (unique, 0x10000bde, 8) | (unique, 0x100008b5, 8), (const, 0x0, 8) | inferred |
| 453 | 0x6e65a0 | (unique, 0x1000101e, 8) = cast((unique, 0x100001e3, 8)) | (unique, 0x1000101e, 8) | (unique, 0x100001e3, 8) | inferred |
| 454 | 0x6e65a4 | *((unique, 0x10001026, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x10001026, 8), (register, 0x40a8, 8) | exact |
| 455 | 0x6e65a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d6, 4) | inferred |
| 456 | 0x6e65a4 | (register, 0x4008, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 457 | 0x6e65a4 | (unique, 0x10001026, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001026, 8) | (register, 0x4008, 8) | inferred |
| 458 | 0x6e65a8 | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 459 | 0x6e65a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d8, 4) | inferred |
| 460 | 0x6e65a8 | (unique, 0x10000be6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x1c, 8)) | (unique, 0x10000be6, 8) | (register, 0x40a0, 8), (const, 0x1c, 8) | inferred |
| 461 | 0x6e65a8 | (unique, 0x10000cda, 8) = ptrsub((unique, 0x10000be6, 8), (const, 0x0, 8)) | (unique, 0x10000cda, 8) | (unique, 0x10000be6, 8), (const, 0x0, 8) | inferred |
| 462 | 0x6e65a8 | (unique, 0x10001036, 8) = (unique, 0x1000102e, 8) + (const, 0x4, 8) | (unique, 0x10001036, 8) | (unique, 0x1000102e, 8), (const, 0x4, 8) | exact |
| 463 | 0x6e65a8 | (unique, 0x1000102e, 8) = cast((unique, 0x10000cda, 8)) | (unique, 0x1000102e, 8) | (unique, 0x10000cda, 8) | inferred |
| 464 | 0x6e65a8 | (unique, 0xc200, 8) = cast((unique, 0x10001036, 8)) | (unique, 0xc200, 8) | (unique, 0x10001036, 8) | inferred |
| 465 | 0x6e65ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000051b, 8) | exact |
| 466 | 0x6e65ac | (unique, 0x10000513, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000513, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 467 | 0x6e65ac | (unique, 0x10000bf6, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x1c, 8)) | (unique, 0x10000bf6, 8) | (unique, 0x10000513, 8), (const, 0x1c, 8) | inferred |
| 468 | 0x6e65ac | (unique, 0x10000cea, 8) = ptrsub((unique, 0x10000bf6, 8), (const, 0x0, 8)) | (unique, 0x10000cea, 8) | (unique, 0x10000bf6, 8), (const, 0x0, 8) | inferred |
| 469 | 0x6e65ac | (unique, 0x10001046, 8) = (unique, 0x1000103e, 8) + (const, 0x8, 8) | (unique, 0x10001046, 8) | (unique, 0x1000103e, 8), (const, 0x8, 8) | exact |
| 470 | 0x6e65ac | (unique, 0x1000103e, 8) = cast((unique, 0x10000cea, 8)) | (unique, 0x1000103e, 8) | (unique, 0x10000cea, 8) | inferred |
| 471 | 0x6e65ac | (unique, 0x1000051b, 8) = cast((unique, 0x10001046, 8)) | (unique, 0x1000051b, 8) | (unique, 0x10001046, 8) | inferred |
| 472 | 0x6e65b8 | *((unique, 0x1000104e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000104e, 8), (const, 0x0, 2) | exact |
| 473 | 0x6e65b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e2, 4) | inferred |
| 474 | 0x6e65b8 | (unique, 0x1000052b, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000052b, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 475 | 0x6e65b8 | (unique, 0x10000533, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x1000052b, 8), (const, 0x0, 8) | inferred |
| 476 | 0x6e65b8 | (unique, 0x100008bd, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x0, 8)) | (unique, 0x100008bd, 8) | (unique, 0x10000533, 8), (const, 0x0, 8) | inferred |
| 477 | 0x6e65b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008bd, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008bd, 8), (const, 0x8, 8) | inferred |
| 478 | 0x6e65b8 | (unique, 0x1000104e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000104e, 8) | (unique, 0xbe00, 8) | inferred |
| 479 | 0x6e65bc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 480 | 0x6e65c0 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 481 | 0x6e65c8 | *((unique, 0x10001056, 8)) = (unique, 0x100001f3, 8) |  | (const, 0x1b1, 4), (unique, 0x10001056, 8), (unique, 0x100001f3, 8) | exact |
| 482 | 0x6e65c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3ef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3ef, 4) | inferred |
| 483 | 0x6e65c8 | (unique, 0x100001f3, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x100001f3, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 484 | 0x6e65c8 | (unique, 0x10000543, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000543, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 485 | 0x6e65c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000543, 8), (const, 0x18, 8) | inferred |
| 486 | 0x6e65c8 | (unique, 0x10001056, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10001056, 8) | (unique, 0xc200, 8) | inferred |
| 487 | 0x6e65cc | *((unique, 0x10000563, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000563, 8), (unique, 0x59b00, 1) | exact |
| 488 | 0x6e65cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f2, 4) | inferred |
| 489 | 0x6e65cc | (unique, 0x1000055b, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000055b, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 490 | 0x6e65cc | (unique, 0x10000c06, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x1c, 8)) | (unique, 0x10000c06, 8) | (unique, 0x1000055b, 8), (const, 0x1c, 8) | inferred |
| 491 | 0x6e65cc | (unique, 0x10000cfa, 8) = ptrsub((unique, 0x10000c06, 8), (const, 0x0, 8)) | (unique, 0x10000cfa, 8) | (unique, 0x10000c06, 8), (const, 0x0, 8) | inferred |
| 492 | 0x6e65cc | (unique, 0x10001066, 8) = (unique, 0x1000105e, 8) + (const, 0x8, 8) | (unique, 0x10001066, 8) | (unique, 0x1000105e, 8), (const, 0x8, 8) | exact |
| 493 | 0x6e65cc | (unique, 0x1000105e, 8) = cast((unique, 0x10000cfa, 8)) | (unique, 0x1000105e, 8) | (unique, 0x10000cfa, 8) | inferred |
| 494 | 0x6e65cc | (unique, 0x10000563, 8) = cast((unique, 0x10001066, 8)) | (unique, 0x10000563, 8) | (unique, 0x10001066, 8) | inferred |
| 495 | 0x6e65d4 | *((unique, 0x10000a1e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a1e, 8), (const, 0x0, 8) | exact |
| 496 | 0x6e65d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f8, 4) | inferred |
| 497 | 0x6e65d4 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 498 | 0x6e65d4 | (unique, 0x1000057b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000057b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 499 | 0x6e65d4 | (unique, 0x100008cd, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x0, 8)) | (unique, 0x100008cd, 8) | (unique, 0x1000057b, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x6e618c\n0x6e61dc"]
    BB1["Block 1\n0x6e6304\n0x6e6308"]
    BB2["Block 2\n0x6e64ac\n0x6e67ec"]
    BB3["Block 3\n0x6e630c\n0x6e6310"]
    BB4["Block 4\n0x6e6314\n0x6e67ec"]
    BB5["Block 5\n0x6e67d0\n0x6e67ec"]
    BB6["Block 6\n0x6e61e0\n0x6e61e4"]
    BB7["Block 7\n0x6e6340\n0x6e67ec"]
    BB8["Block 8\n0x6e61e8\n0x6e61ec"]
    BB9["Block 9\n0x6e61f0\n0x6e61f4"]
    BB10["Block 10\n0x6e61f8\n0x6e61fc"]
    BB11["Block 11\n0x6e650c\n0x6e6544"]
    BB12["Block 12\n0x6e6548\n0x6e654c"]
    BB13["Block 13\n0x6e6200\n0x6e6218"]
    BB14["Block 14\n0x6e6218\n0x6e6218"]
    BB15["Block 15\n0x6e6218\n0x6e6250"]
    BB16["Block 16\n0x6e6254\n0x6e6258"]
    BB17["Block 17\n0x6e625c\n0x6e62dc"]
    BB18["Block 18\n0x6e62e0\n0x6e6300"]
    BB19["Block 19\n0x6e6550\n0x6e67ec"]
    BB20["Block 20\n0x6e67d0\n0x6e67ec"]
    BB21["Block 21\n0x6e6360\n0x6e6364"]
    BB22["Block 22\n0x6e6368\n0x6e6380"]
    BB23["Block 23\n0x6e656c\n0x6e658c"]
    BB24["Block 24\n0x6e6384\n0x6e638c"]
    BB25["Block 25\n0x6e6630\n0x6e66dc"]
    BB26["Block 26\n0x6e6390\n0x6e63b0"]
    BB27["Block 27\n0x6e63b0\n0x6e63b0"]
    BB28["Block 28\n0x6e63b0\n0x6e63bc"]
    BB29["Block 29\n0x6e63bc\n0x6e63bc"]
    BB30["Block 30\n0x6e63bc\n0x6e6410"]
    BB31["Block 31\n0x6e6410\n0x6e6410"]
    BB32["Block 32\n0x6e6410\n0x6e6478"]
    BB33["Block 33\n0x6e6704\n0x6e672c"]
    BB34["Block 34\n0x6e672c\n0x6e672c"]
    BB35["Block 35\n0x6e672c\n0x6e6740"]
    BB36["Block 36\n0x6e6744\n0x6e676c"]
    BB37["Block 37\n0x6e67f0\n0x6e6814"]
    BB38["Block 38\n0x6e6590\n0x6e65e8"]
    BB39["Block 39\n0x6e66dc\n0x6e66dc"]
    BB40["Block 40\n0x6e65ec\n0x6e65f0"]
    BB41["Block 41\n0x6e65f4\n0x6e65f8"]
    BB42["Block 42\n0x6e647c\n0x6e64a8"]
    BB43["Block 43\n0x6e6770\n0x6e6784"]
    BB44["Block 44\n0x6e65f8\n0x6e65f8"]
    BB45["Block 45\n0x6e65fc\n0x6e6600"]
    BB46["Block 46\n0x6e6604\n0x6e660c"]
    BB47["Block 47\n0x6e66e4\n0x6e66ec"]
    BB48["Block 48\n0x6e67d0\n0x6e67ec"]
    BB49["Block 49\n0x6e66f0\n0x6e6700"]
    BB50["Block 50\n0x6e6610\n0x6e6624"]
    BB51["Block 51\n0x6e678c\n0x6e678c"]
    BB52["Block 52\n0x6e6628\n0x6e662c"]
    BB53["Block 53\n0x6e6790\n0x6e67ac"]
    BB54["Block 54\n0x6e67d0\n0x6e67ec"]
    BB55["Block 55\n0x6e67b0\n0x6e67bc"]
    BB56["Block 56\n0x6e67c0\n0x6e67cc"]
    BB57["Block 57\n0x6e67d0\n0x6e67ec"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB57
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB57
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB38
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB39
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB42
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB43
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB57
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB57
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB50
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB57
    BB49 -->|"fallthrough"| BB56
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB57
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e618c | 0x6e61dc | 0 | 2 |
| 1 | 0x6e6304 | 0x6e6308 | 1 | 2 |
| 2 | 0x6e64ac | 0x6e67ec | 1 | 0 |
| 3 | 0x6e630c | 0x6e6310 | 1 | 2 |
| 4 | 0x6e6314 | 0x6e67ec | 1 | 0 |
| 5 | 0x6e67d0 | 0x6e67ec | 1 | 0 |
| 6 | 0x6e61e0 | 0x6e61e4 | 1 | 2 |
| 7 | 0x6e6340 | 0x6e67ec | 1 | 0 |
| 8 | 0x6e61e8 | 0x6e61ec | 1 | 2 |
| 9 | 0x6e61f0 | 0x6e61f4 | 1 | 2 |
| 10 | 0x6e61f8 | 0x6e61fc | 1 | 2 |
| 11 | 0x6e650c | 0x6e6544 | 1 | 2 |
| 12 | 0x6e6548 | 0x6e654c | 1 | 1 |
| 13 | 0x6e6200 | 0x6e6218 | 1 | 2 |
| 14 | 0x6e6218 | 0x6e6218 | 1 | 1 |
| 15 | 0x6e6218 | 0x6e6250 | 2 | 2 |
| 16 | 0x6e6254 | 0x6e6258 | 1 | 1 |
| 17 | 0x6e625c | 0x6e62dc | 2 | 2 |
| 18 | 0x6e62e0 | 0x6e6300 | 1 | 1 |
| 19 | 0x6e6550 | 0x6e67ec | 4 | 0 |
| 20 | 0x6e67d0 | 0x6e67ec | 1 | 0 |
| 21 | 0x6e6360 | 0x6e6364 | 1 | 2 |
| 22 | 0x6e6368 | 0x6e6380 | 1 | 2 |
| 23 | 0x6e656c | 0x6e658c | 2 | 1 |
| 24 | 0x6e6384 | 0x6e638c | 1 | 2 |
| 25 | 0x6e6630 | 0x6e66dc | 1 | 1 |
| 26 | 0x6e6390 | 0x6e63b0 | 1 | 2 |
| 27 | 0x6e63b0 | 0x6e63b0 | 1 | 1 |
| 28 | 0x6e63b0 | 0x6e63bc | 2 | 2 |
| 29 | 0x6e63bc | 0x6e63bc | 1 | 1 |
| 30 | 0x6e63bc | 0x6e6410 | 2 | 2 |
| 31 | 0x6e6410 | 0x6e6410 | 1 | 1 |
| 32 | 0x6e6410 | 0x6e6478 | 2 | 2 |
| 33 | 0x6e6704 | 0x6e672c | 1 | 2 |
| 34 | 0x6e672c | 0x6e672c | 1 | 1 |
| 35 | 0x6e672c | 0x6e6740 | 2 | 2 |
| 36 | 0x6e6744 | 0x6e676c | 1 | 1 |
| 37 | 0x6e67f0 | 0x6e6814 | 1 | 1 |
| 38 | 0x6e6590 | 0x6e65e8 | 2 | 1 |
| 39 | 0x6e66dc | 0x6e66dc | 2 | 2 |
| 40 | 0x6e65ec | 0x6e65f0 | 1 | 1 |
| 41 | 0x6e65f4 | 0x6e65f8 | 2 | 1 |
| 42 | 0x6e647c | 0x6e64a8 | 1 | 1 |
| 43 | 0x6e6770 | 0x6e6784 | 2 | 1 |
| 44 | 0x6e65f8 | 0x6e65f8 | 2 | 2 |
| 45 | 0x6e65fc | 0x6e6600 | 1 | 2 |
| 46 | 0x6e6604 | 0x6e660c | 1 | 2 |
| 47 | 0x6e66e4 | 0x6e66ec | 1 | 2 |
| 48 | 0x6e67d0 | 0x6e67ec | 1 | 0 |
| 49 | 0x6e66f0 | 0x6e6700 | 1 | 1 |
| 50 | 0x6e6610 | 0x6e6624 | 1 | 2 |
| 51 | 0x6e678c | 0x6e678c | 1 | 1 |
| 52 | 0x6e6628 | 0x6e662c | 1 | 1 |
| 53 | 0x6e6790 | 0x6e67ac | 2 | 2 |
| 54 | 0x6e67d0 | 0x6e67ec | 1 | 0 |
| 55 | 0x6e67b0 | 0x6e67bc | 1 | 1 |
| 56 | 0x6e67c0 | 0x6e67cc | 2 | 1 |
| 57 | 0x6e67d0 | 0x6e67ec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x6e618c\n0x6e61df"]
    BB1["Block 1\n0x6e61e0\n0x6e61e7"]
    BB2["Block 2\n0x6e61e8\n0x6e61ef"]
    BB3["Block 3\n0x6e61f0\n0x6e61f7"]
    BB4["Block 4\n0x6e61f8\n0x6e61ff"]
    BB5["Block 5\n0x6e6200\n0x6e6253"]
    BB6["Block 6\n0x6e6254\n0x6e625b"]
    BB7["Block 7\n0x6e625c\n0x6e62df"]
    BB8["Block 8\n0x6e62e0\n0x6e6303"]
    BB9["Block 9\n0x6e6304\n0x6e630b"]
    BB10["Block 10\n0x6e630c\n0x6e6313"]
    BB11["Block 11\n0x6e6314\n0x6e633f"]
    BB12["Block 12\n0x6e6340\n0x6e635f"]
    BB13["Block 13\n0x6e6360\n0x6e6367"]
    BB14["Block 14\n0x6e6368\n0x6e6383"]
    BB15["Block 15\n0x6e6384\n0x6e638f"]
    BB16["Block 16\n0x6e6390\n0x6e647b"]
    BB17["Block 17\n0x6e647c\n0x6e64ab"]
    BB18["Block 18\n0x6e64ac\n0x6e650b"]
    BB19["Block 19\n0x6e650c\n0x6e6547"]
    BB20["Block 20\n0x6e6548\n0x6e654f"]
    BB21["Block 21\n0x6e6550\n0x6e6567"]
    BB22["Block 22\n0x6e6568\n0x6e656b"]
    BB23["Block 23\n0x6e656c\n0x6e658f"]
    BB24["Block 24\n0x6e6590\n0x6e65eb"]
    BB25["Block 25\n0x6e65ec\n0x6e65f3"]
    BB26["Block 26\n0x6e65f4\n0x6e65fb"]
    BB27["Block 27\n0x6e65fc\n0x6e6603"]
    BB28["Block 28\n0x6e6604\n0x6e660f"]
    BB29["Block 29\n0x6e6610\n0x6e6627"]
    BB30["Block 30\n0x6e6628\n0x6e662f"]
    BB31["Block 31\n0x6e6630\n0x6e66df"]
    BB32["Block 32\n0x6e66e0\n0x6e66e3"]
    BB33["Block 33\n0x6e66e4\n0x6e66ef"]
    BB34["Block 34\n0x6e66f0\n0x6e6703"]
    BB35["Block 35\n0x6e6704\n0x6e6743"]
    BB36["Block 36\n0x6e6744\n0x6e676f"]
    BB37["Block 37\n0x6e6770\n0x6e6787"]
    BB38["Block 38\n0x6e6788\n0x6e678b"]
    BB39["Block 39\n0x6e678c\n0x6e678f"]
    BB40["Block 40\n0x6e6790\n0x6e67af"]
    BB41["Block 41\n0x6e67b0\n0x6e67bf"]
    BB42["Block 42\n0x6e67c0\n0x6e67cf"]
    BB43["Block 43\n0x6e67d0\n0x6e67ef"]
    BB44["Block 44\n0x6e67f0\n0x6e6817"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB43
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB21
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB43
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB43
    BB12 -->|"UNCONDITIONAL JUMP"| BB43
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB35
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB37
    BB18 -->|"UNCONDITIONAL JUMP"| BB43
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB43
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB43
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB43
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB39
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB40
    BB31 -->|"CONDITIONAL JUMP"| BB25
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB26
    BB33 -->|"CONDITIONAL JUMP"| BB43
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB42
    BB35 -->|"CONDITIONAL JUMP"| BB44
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB27
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB44 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e618c | 0x6e61df | 21 |
| 1 | 0x6e61e0 | 0x6e61e7 | 2 |
| 2 | 0x6e61e8 | 0x6e61ef | 2 |
| 3 | 0x6e61f0 | 0x6e61f7 | 2 |
| 4 | 0x6e61f8 | 0x6e61ff | 2 |
| 5 | 0x6e6200 | 0x6e6253 | 21 |
| 6 | 0x6e6254 | 0x6e625b | 2 |
| 7 | 0x6e625c | 0x6e62df | 33 |
| 8 | 0x6e62e0 | 0x6e6303 | 9 |
| 9 | 0x6e6304 | 0x6e630b | 2 |
| 10 | 0x6e630c | 0x6e6313 | 2 |
| 11 | 0x6e6314 | 0x6e633f | 11 |
| 12 | 0x6e6340 | 0x6e635f | 8 |
| 13 | 0x6e6360 | 0x6e6367 | 2 |
| 14 | 0x6e6368 | 0x6e6383 | 7 |
| 15 | 0x6e6384 | 0x6e638f | 3 |
| 16 | 0x6e6390 | 0x6e647b | 59 |
| 17 | 0x6e647c | 0x6e64ab | 12 |
| 18 | 0x6e64ac | 0x6e650b | 24 |
| 19 | 0x6e650c | 0x6e6547 | 15 |
| 20 | 0x6e6548 | 0x6e654f | 2 |
| 21 | 0x6e6550 | 0x6e6567 | 6 |
| 22 | 0x6e6568 | 0x6e656b | 1 |
| 23 | 0x6e656c | 0x6e658f | 9 |
| 24 | 0x6e6590 | 0x6e65eb | 23 |
| 25 | 0x6e65ec | 0x6e65f3 | 2 |
| 26 | 0x6e65f4 | 0x6e65fb | 2 |
| 27 | 0x6e65fc | 0x6e6603 | 2 |
| 28 | 0x6e6604 | 0x6e660f | 3 |
| 29 | 0x6e6610 | 0x6e6627 | 6 |
| 30 | 0x6e6628 | 0x6e662f | 2 |
| 31 | 0x6e6630 | 0x6e66df | 44 |
| 32 | 0x6e66e0 | 0x6e66e3 | 1 |
| 33 | 0x6e66e4 | 0x6e66ef | 3 |
| 34 | 0x6e66f0 | 0x6e6703 | 5 |
| 35 | 0x6e6704 | 0x6e6743 | 16 |
| 36 | 0x6e6744 | 0x6e676f | 11 |
| 37 | 0x6e6770 | 0x6e6787 | 6 |
| 38 | 0x6e6788 | 0x6e678b | 1 |
| 39 | 0x6e678c | 0x6e678f | 1 |
| 40 | 0x6e6790 | 0x6e67af | 8 |
| 41 | 0x6e67b0 | 0x6e67bf | 4 |
| 42 | 0x6e67c0 | 0x6e67cf | 4 |
| 43 | 0x6e67d0 | 0x6e67ef | 8 |
| 44 | 0x6e67f0 | 0x6e6817 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 8 | 21 |
| 21 | 22 |
| 21 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 32 | 33 |
| 35 | 36 |
| 35 | 37 |
| 39 | 40 |
| 39 | 41 |
| 32 | 42 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 49 |
| 46 | 50 |
| 50 | 51 |
| 50 | 52 |
| 50 | 53 |
| 53 | 55 |
| 46 | 56 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexKillPedOnFootArmed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x6e5e84, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000795, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000e96, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000c9a, 8) |
| global_write | addr: (unique, 0x10000ca2, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100002a3, 8) |
| global_write | addr: (unique, 0x10000ebe, 8) |
| global_write | addr: (unique, 0x100002d3, 8) |
| global_write | addr: (unique, 0x10000ed6, 8) |
| global_write | addr: (unique, 0x10000303, 8) |
| global_write | addr: (unique, 0x10000ef6, 8) |
| global_write | addr: (unique, 0x10000333, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327410, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateSubTask
    GetWeaponSkill_callee["GetWeaponSkill"]
    CreateSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateSubTask -->|"call"| GetWeaponInfo_callee
    LineOfSightClearForAttack_callee["LineOfSightClearForAttack"]
    CreateSubTask -->|"call"| LineOfSightClearForAttack_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    GetPedsGroup_callee["GetPedsGroup"]
    CreateSubTask -->|"call"| GetPedsGroup_callee
    Say_callee["Say"]
    CreateSubTask -->|"call"| Say_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleDuck_callee["CTaskSimpleDuck"]
    CreateSubTask -->|"call"| CTaskSimpleDuck_callee
    Normalise_callee["Normalise"]
    CreateSubTask -->|"call"| Normalise_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    CreateSubTask -->|"call"| GetIsLineOfSightClear_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    ProcessPed_callee["ProcessPed"]
    CreateSubTask -->|"call"| ProcessPed_callee
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| _CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    CreateSubTask -->|"call"| IsPlayer_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    CreateSubTask -->|"call"| FindPlayerWanted_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    GetPedsGroup_callee["GetPedsGroup"]
    CreateSubTask -->|"call"| GetPedsGroup_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    CreateSubTask -->|"call"| GetIsLineOfSightClear_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
    Say_callee["Say"]
    CreateSubTask -->|"call"| Say_callee
    Say_callee["Say"]
    CreateSubTask -->|"call"| Say_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e5c0c` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e769c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6e61c4` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6e61d0` | No | Yes | GetWeaponInfo |
| `LineOfSightClearForAttack` | `CTaskComplexKillPedOnFootArmed` | `0x6e5e84` | `0x6e6208` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6e621c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e6228` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e6258` | No | Yes | RegisterReference |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e62a0` | No | Yes | rand |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6e62d8` | No | Yes | GetPedsGroup |
| `Say` | `CPed` | `0x325d10` | `0x6e62fc` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x6e6318` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6e6338` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6e6344` | No | Yes | operator_new |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x327410` | `0x6e6358` | No | Yes | CTaskSimpleDuck |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6e63e4` | No | Yes | Normalise |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6e6474` | No | Yes | GetIsLineOfSightClear |
| `operator_new` | `CTask` | `0x32c460` | `0x6e6480` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6e64c0` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x6e64cc` | No | Yes | ProcessPed |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x6e64d4` | No | Yes | ~CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6e64dc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e64e4` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x6e6510` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e651c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e654c` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6e6570` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e657c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e65f0` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e65fc` | No | Yes | IsPlayer |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x6e6614` | No | Yes | FindPlayerWanted |
| `operator_new` | `CTask` | `0x32c460` | `0x6e6660` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e666c` | No | Yes | CTaskComplex |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6e66e8` | No | Yes | GetPedsGroup |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6e673c` | No | Yes | GetIsLineOfSightClear |
| `operator_new` | `CTask` | `0x32c460` | `0x6e6748` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x6e677c` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `Say` | `CPed` | `0x325d10` | `0x6e67a4` | No | Yes | Say |
| `Say` | `CPed` | `0x325d10` | `0x6e67cc` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x6e67f4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e6800` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f048` | — | — | INDIRECTION | No | Yes |
| `0x8ebc00` | — | — | DATA | No | Yes |
| `0x6e5e5c` | CTaskComplexKillPedOnFootArmed::CreateFirstSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6ab0` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6aec` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6b24` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6b5c` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7b8c` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootArmed`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootArmed {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_nShootTimer
        uint32 m_nLastAttackTime
        uint32 m_nTimeOfLastRoll
        CTaskComplexKillPedOnFootArmed()
        virtual ~CTaskComplexKillPedOnFootArmed()
        virtual ~CTaskComplexKillPedOnFootArmed()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933de8`
